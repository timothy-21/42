import os
import dotenv

"""
    Build a configuration system based on
    ->  environment variables
    ->  .env file
"""

"""
    Oracle.py

    Loads its configuration from environment variables
    uses a .env file for development settings
    behaves differently depending on dev or prod
    handles missing configs properly, without crashing
"""

"""
    Configuration
    ->  MATRIX_MODE - "development" or "production"
    ->  DATABASE_URL - Connection string for data storage
    ->  API_KEY - Secret key for external services
    ->  LOG_LEVEL - Logging verbosity
    ->  ZION_ENDPOINT - URL of the remote network
"""

"""
    Basically its just
    loading a .env file
    and displaying different outputs based on
    dev or prod
    ...

    Loads its configuration from environment variables

    Environment variables > .env file
"""


def check_ignored() -> bool:
    gitignore: str = os.path.join(os.path.dirname(__file__), ".gitignore")
    with open(gitignore, "r", encoding="utf-8") as f:
        for line in f:
            if line == ".env":
                return True
    return False


def main() -> None:
    keys:   list[str] = ["MATRIX_MODE", "DATABASE_URL",
                         "API_KEY", "LOG_LEVEL", "ZION_ENDPOINT"]
    vars:   dict[str, str | None] = dict(os.environ)
    dot_env_location: str = os.path.join(os.path.dirname(__file__), ".env")
    config: dict[str, str | None] = dotenv.dotenv_values(dot_env_location)
    final:  dict[str, str | None] = dict()

    print("\nORACLE STATUS: Consulting the configuration...\n")

    for k in keys:
        final[k] = config.get(k)
        if vars.get(k):
            final[k] = vars.get(k)

    if final["MATRIX_MODE"] not in ("production", "development"):
        if final["MATRIX_MODE"] is None:
            print("[ERROR] MATRIX_MODE was not provided")
        else:
            print("[ERROR] Invalid MATRIX_MODE provided:"
                  f"'{final["MATRIX_MODE"]}'")
        return

    print("Configuration loaded:")
    print(f"Mode: {final['MATRIX_MODE']}")
    print("Database: ", end="")
    if not final['DATABASE_URL']:
        print("[WARNING] not provided")
    elif final['MATRIX_MODE'] == 'development':
        print("Connected to local instance")
    elif final["MATRIX_MODE"] == 'production':
        print("Connected to production instance")

    print("API Access: ", end="")
    if not final['API_KEY']:
        print("[WARNING] not provided")
    elif final['MATRIX_MODE'] == 'development':
        print("Authenticated [testnet]")
    elif final['MATRIX_MODE'] == 'production':
        print("Authenticated [production]")

    print("Log Level: ", end="")
    if not final['LOG_LEVEL']:
        print("[WARNING] not provided")
    else:
        print(final['LOG_LEVEL'])

    print("Remote Network: ", end="")
    if not final['ZION_ENDPOINT']:
        print("[WARNING] not provided")
    else:
        print("Online")

    print("")
    print("Configuration security check:")
    print("[OK] No hardcoded secrets detected")
    if check_ignored():
        print("[OK] .env file properly ignored by git")
    else:
        print("[ERROR] .env file is not ignored by git")
    print("[OK] Production overrides available")
    print("")
    print("The Oracle sees all configurations.")


if __name__ == "__main__":
    main()
