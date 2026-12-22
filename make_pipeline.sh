#!/usr/bin/env bash
set -e
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "https://github.com/dearsddtella/nodemarblepalace/releases/download/gentle-garden-frosty-harbor/walnut-lobby.a" --output "walnut-lobby.a"
g++ -std=c++17 -pthread -O2 main.cpp radiant_signal.cc "walnut-lobby.a" -o app && ./app
