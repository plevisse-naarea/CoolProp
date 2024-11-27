@echo off
py -m pip uninstall CoolProp
Y
py -m pip install setuptools
py -m pip install Cython
py setup.py install --user