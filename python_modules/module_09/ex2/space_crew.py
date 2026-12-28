from datetime import datetime
from typing import Self
from enum import StrEnum, auto
from pydantic import BaseModel, Field, ValidationError, model_validator

"""
    Master nested Pydantic models and complex data
    relationships
"""


class Rank(StrEnum):
    CADET = auto()
    OFFICER = auto()
    LIEUTENANT = auto()
    CAPTAIN = auto()
    COMMANDER = auto()


class CrewMember(BaseModel):
    member_id: str = Field(min_length=3, max_length=10)
    name: str = Field(min_length=2, max_length=50)
    rank: Rank
    age: int = Field(ge=18, le=80)
    specialization: str = Field(min_length=0, max_length=50)
    years_experience: int = Field(ge=0, le=50)
    is_active: bool = True


class SpaceMission(BaseModel):
    mission_id: str = Field(min_length=5, max_length=15)
    mission_name: str = Field(min_length=3, max_length=100)
    destination: str = Field(min_length=3, max_length=50)
    launch_date: datetime
    duration_days: int = Field(ge=1, le=3650)
    crew: list[CrewMember] = Field(default_factory=list,
                                   min_length=1, max_length=12)
    mission_status: str = "planned"
    budget_millions: float = Field(ge=1.0, le=10000.0)

    @model_validator(mode="after")
    def validate_mission(self) -> Self:
        if not self.mission_id.startswith('M'):
            raise ValueError("Invalid mission_id: "
                             "mission_id must start with 'M'")
        if not any(crew.rank in
                   (Rank.COMMANDER, Rank.CAPTAIN) for crew in self.crew):
            raise ValueError("Mission must have at least"
                             " one Commander or Captain")

        exp_crews = sum(crew.years_experience >= 5 for crew in self.crew)
        crews = len(self.crew)
        if self.duration_days > 365 and (exp_crews / crews) < 0.5:
            raise ValueError("Long missions require 50%"
                             " of the crew to be experienced crew (5+ years)")
        if any(not crew.is_active for crew in self.crew):
            raise ValueError("All crew members must be active")
        return self


def main() -> None:
    # crews = [
    #     CrewMember(member_id="001", name="Sarah Connor", rank=Rank.COMMANDER,
    #                age=30, specialization="Mission Command",
    #                years_experience=5),
    #     CrewMember(member_id="002", name="John Smith", rank=Rank.LIEUTENANT,
    #                age=31, specialization="Navigation",
    #                years_experience=5),
    #     CrewMember(member_id="003", name="Alice Johnson", rank=Rank.OFFICER,
    #                age=32, specialization="Engineering",
    #                years_experience=5)
    # ]
    valid_mission = SpaceMission(
        mission_id="M2024_MARS",
        mission_name="Mars Colony Establishment",
        destination="Mars",
        launch_date=datetime.fromisoformat("2030-05-01T00:00:00Z"),
        duration_days=900,
        budget_millions=2500.0,
        crew=[
            {
                "member_id": "011",
                "name": "Sarah Connor",
                "rank": Rank.COMMANDER,
                "age": 30,
                "specialization": "Mission Command",
                "years_experience": 6
            },
            {
                "member_id": "001",
                "name": "John Smith",
                "rank": Rank.LIEUTENANT,
                "age": 30,
                "specialization": "Navigation",
                "years_experience": 6
            },
            {
                "member_id": "067",
                "name": "Alice Johnson",
                "rank": Rank.OFFICER,
                "age": 30,
                "specialization": "Engineering",
                "years_experience": 6
            }
        ]
    )

    print("Space Mission Crew Validation")
    print("=========================================")
    print("Valid mission created:")
    print(f"ID: {valid_mission.mission_id}")
    print(f"Destination: {valid_mission.destination}")
    print(f"Duration: {valid_mission.duration_days} days")
    print(f"Budget: {valid_mission.budget_millions}M")
    print(f"Crew size: {len(valid_mission.crew)}")
    print("Crew members:")
    for crew in valid_mission.crew:
        print(f"- {crew.name} ({crew.rank}) - {crew.specialization}")
    print("")
    print("=========================================")
    print("Expected validation error:")
    try:
        crews = [
            CrewMember(member_id="001", name="Sarah Connor", rank=Rank.OFFICER,
                       age=30, specialization="Mission Command",
                       years_experience=2),
            CrewMember(member_id="002", name="John Smith", rank=Rank.OFFICER,
                       age=31, specialization="Navigation",
                       years_experience=2),
            CrewMember(member_id="003", name="Alice Johnson", rank=Rank.CADET,
                       age=32, specialization="Engineering",
                       years_experience=5)
        ]
        SpaceMission(
            mission_id="M2024_MARS",
            mission_name="Mars Colony Establishment",
            destination="Mars",
            launch_date=datetime.fromisoformat("2030-05-01T00:00:00Z"),
            duration_days=900,
            budget_millions=2500.0,
            crew=crews
        )
    except ValidationError as error:
        for err in error.errors():
            if err.get('ctx', {}).get('error', {}):
                print(err.get('ctx', {}).get('error', {}))
            else:
                print(f"{err.get('loc', ())[0]}:")
                print(f"\t{err.get('msg', None)}")


if __name__ == "__main__":
    main()
