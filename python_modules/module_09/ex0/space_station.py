from datetime import datetime
from pydantic import BaseModel, Field, ValidationError

"""
    Model creation with
    -   Basemodel
    -   Field Validation
"""


class SpaceStation(BaseModel):
    station_id: str = Field(min_length=3, max_length=10)
    name: str = Field(min_length=1, max_length=50)
    crew_size: int = Field(ge=1, le=20)
    power_level: float = Field(ge=0.0, le=100.0)
    oxygen_level: float = Field(ge=0.0, le=100.0)
    last_maintenance: datetime
    is_operational: bool = True
    notes: str | None = Field(default=None, max_length=200)


def main() -> None:
    space_station = SpaceStation(
        station_id="ISS001",
        name="International Space Station",
        crew_size=6,
        power_level=85.5,
        oxygen_level=92.3,
        last_maintenance=datetime.fromisoformat("2019-12-04T12:00:00Z"),
    )
    print("Space Station Data Validation")
    print("========================================")
    print("Valid station created:")
    print(f"ID: {space_station.station_id}")
    print(f"Name: {space_station.name}")
    print(f"Crew: {space_station.crew_size} people")
    print(f"Power: {space_station.power_level}%")
    print(f"Oxygen: {space_station.oxygen_level}%")
    if space_station.is_operational:
        print("Status: Operational")
    else:
        print("Status: Not Operational")
    if space_station.notes:
        print(f"Notes: {space_station.notes}")
    print(f"Last Maintenance: {space_station.last_maintenance}")
    print("")
    print("========================================")
    try:
        print("Expected validation error:")
        SpaceStation(
            station_id="01234567890",
            name="International Space Station",
            crew_size=21,
            power_level=101,
            oxygen_level=0,
            last_maintenance=datetime.fromisoformat("2019-12-04"),
            is_operational=False,
            notes="0123456789" + "0123456789" + "0123456789" +
                  "0123456789" + "0123456789" + "0123456789" +
                  "0123456789" + "0123456789" + "0123456789" +
                  "0123456789" + "0123456789" + "0123456789" +
                  "0123456789" + "0123456789" + "0123456789" +
                  "0123456789" + "0123456789" + "0123456789" +
                  "0123456789" + "0123456789" + "0123456789"
        )
    except ValidationError as errors:
        for err in errors.errors():
            print(f"{err["loc"][0]}:\n\t"
                  f"{err["msg"]}\n\tInput: {err["input"]}")


if __name__ == "__main__":
    main()
