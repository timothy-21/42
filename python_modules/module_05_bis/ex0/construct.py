import os
import sys
import site

"""
os,
sys,
site,
importlib,
pandas,
numpy
"""


"""
    Virtual environments place a pyvenv.cfg file in their prefix,
    which causes sys.prefix and sys.exec_prefix to point to them,
    instead of the base installation

    The prefix and exec_prefix values of the base installation are available
    at sys.base_prefix and sys.base_exec_prefix

    prefix = what we're using / in now
    base_prefix = the base one
"""


if __name__ == "__main__":
    in_venv: bool = sys.base_prefix != sys.prefix
    print("")
    print("LABORATORY STATUS:",
          "The laboratory is sealed" if in_venv else
          "You are working in the open")
    print("")
    print("Current Python:", sys.executable)
    print("Virtual Environment:",
          os.path.basename(sys.prefix) if in_venv else "None detected")
    print("")
    if in_venv:
        print("Environment Path:", sys.prefix)
        print("")
        print("SUCCESS: You are working in an isolated environment!")
        print("Safe to install reagents without affecting")
        print("the global system.")
        print("")
        print("Reagent installation path:")
        print(site.getusersitepackages())
    else:
        print("WARNING: You are in the global environment!")
        print("Every reagent you install here leaks into the whole system.")
        print("")
        print("To seal the laboratory, run:")
        print("python3 -m venv lab_env")
        print("source lab_env/bin/activate # On Unix")
        print("lab_env\\Scripts\\activate # On Windows")
        print("")
        print("Then run this program again.")
