#!/bin/bash

DIR="./build"

if [ -d "$DIR" ]; then
  echo "Directory $DIR exists. Removing now..."
  rm -rf "$DIR"
fi
