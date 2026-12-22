import os
import sys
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
"""

def main() -> None:
    config = dotenv.dotenv_values(".env")
    print(config)
    pass

if __name__ == "__main__":
    main()
