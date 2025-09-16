#!/bin/bash

# This script builds the DMDController project.

# 1. Install dependencies
sudo apt-get update
sudo apt-get install -y qtbase5-dev qt5-qmake

# 2. Generate Makefile
qmake

# 3. Compile the project
make
