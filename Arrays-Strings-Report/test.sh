#!/bin/sh
set -eu
make
printf 'hello\n' | ./app
