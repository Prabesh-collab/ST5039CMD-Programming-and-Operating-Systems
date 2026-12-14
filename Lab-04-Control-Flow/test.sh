#!/bin/sh
set -eu
make
printf '%s\n' '5' | ./app
