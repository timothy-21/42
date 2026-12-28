from datetime import datetime
from typing import Self
from enum import StrEnum, auto
from pydantic import BaseModel, Field, ValidationError, model_validator

"""
    Master custom validation using
    @model_validator for complex business rules
"""


class ContactType(StrEnum):
    RADIO = auto()
    VISUAL = auto()
    PHYSICAL = auto()
    TELEPATHIC = auto()


class AlienContact(BaseModel):
    contact_id: str = Field(min_length=5, max_length=15)
    timestamp: datetime
    location: str = Field(min_length=3, max_length=100)
    contact_type: ContactType
    signal_strength: float = Field(ge=0.0, le=10.0)
    duration_minutes: int = Field(ge=1, le=1440)
    witness_count: int = Field(ge=1, le=100)
    message_received: str | None = Field(default=None, max_length=500)
    is_verified: bool = False

    @model_validator(mode="after")
    def validate_contact(self) -> Self:
        if not self.contact_id.startswith("AC"):
            raise ValueError("Invalid contact_id: must start with 'AC'")
        if self.contact_type == "physical" and not self.is_verified:
            raise ValueError("Physical contacts must be verified!")
        if self.contact_type == "telepathic" and self.witness_count < 3:
            raise ValueError("Telephatic contact requires "
                             "at least 3 witnesses")
        if self.signal_strength > 7.0 and self.message_received is None:
            raise ValueError("Strong signals (> 7.0) must include messages")
        return self


def main() -> None:
    first_contact = AlienContact(
        contact_id="AC_2024_001",
        timestamp=datetime.fromisoformat("2009-07-01T00:01:01Z"),
        location="Area 51, Nevada",
        contact_type=ContactType.RADIO,
        signal_strength=8.5,
        duration_minutes=45,
        witness_count=5,
        message_received="Greetings from Zeta Reticuli",
    )
    print("Alien Contact Log Validation")
    print("======================================")
    print("Valid contact report:")
    print(f"ID: {first_contact.contact_id}")
    print(f"Type: {first_contact.contact_type}")
    print(f"Location: {first_contact.location}")
    print(f"Signal: {first_contact.signal_strength}/10")
    print(f"Duration: {first_contact.duration_minutes} minutes")
    print(f"Witnesses: {first_contact.witness_count}")
    print(f"Message: {first_contact.message_received}")
    print("")
    print("======================================")
    print("Expected validation error:")
    try:
        AlienContact(
            contact_id="AC_2024_001",
            timestamp=datetime.fromisoformat("2009-07-01T00:01:01Z"),
            location="Area 51, Nevada",
            contact_type=ContactType.TELEPATHIC,
            signal_strength=8.5,
            duration_minutes=45,
            witness_count=2,
            message_received="Greetings from Zeta Reticuli",
        )
    except ValidationError as error:
        for err in error.errors():
            if err.get('ctx', {}).get('error', {}):
                print(err.get('ctx', {}).get('error', {}))
            else:
                print(f"{err.get('loc')[0]}:")
                print(f"\t{err.get('msg', None)}")


if __name__ == "__main__":
    main()
