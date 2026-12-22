# import pandas
# import numpy
import importlib.metadata


"""
    Declares a couple of external reagents
    (libraries such as pandas and numpy)
    in 
    ->  ex0/requirements.txt (for pip)
    ->  ex0/pyproject.toml (for Poetry)

    import each declared reagent and reports its installed version

    shows, in its output, the difference between pip and Poetry
    dependency management

    Your program must detect which reagents are available and,
    if one is missing, print a helpful message with the install command
    for both pip and Poetry. It must not crash
        
"""

if __name__ == "__main__":
    print("\nREAGENT STATUS: Loading reagents...\n")
    valid: bool = True

    print("Checking dependencies:")
    for p in ["pandas", "numpy"]:
        try:
            dist: importlib.metadata.Distribution = \
                importlib.metadata.distribution(p)
            print(f"[OK] {dist.metadata.get("Name")} ({dist.version})"
                  " - Data manipulation ready")
        except Exception as error:
            valid = False
            print(f"[ERROR] Package {p} was not found, to install:")
            print(f"\tpip:\tpython3 -m pip install {p}")
            print(f"\tPoetry:\tpoetry add {p}")
    
    if valid:
        print("")
        print("pip vs Poetry:")
        print("\trequirements.txt declares what to install; "
            "pip resolves it at install time.")
        print("\tpyproject.toml declares the same constraints, "
            "and Poetry pins the resolved")
        print("\tversions in poetry.lock so every install is identical.")
        print("")
        print("All reagents present and accounted for.")