#!/bin/bash

# ANSI escape codes for styles and colors
BOLD="\e[1m"
BLINK="\e[5m"
RESET="\e[0m"

# Colors
RED="\e[31m"
GREEN="\e[32m"
YELLOW="\e[33m"    # Looks like brown on some terminals
BLUE="\e[34m"
MAGENTA="\e[35m"
CYAN="\e[36m"

echo -e "${BOLD}${RED}Hello World (Bold + Red)${RESET}"
echo -e "${BOLD}${GREEN}Hello World (Bold + Green)${RESET}"
echo -e "${BOLD}${YELLOW}Hello World (Bold + Brown/Yellow)${RESET}"
echo -e "${BOLD}${BLUE}Hello World (Bold + Blue)${RESET}"
echo -e "${BOLD}${MAGENTA}Hello World (Bold + Magenta)${RESET}"
echo -e "${BOLD}${CYAN}Hello World (Bold + Cyan)${RESET}"

echo -e "${BLINK}${RED}Hello World (Blinking Red)${RESET}"
echo -e "${BLINK}${YELLOW}Hello World (Blinking Brown/Yellow)${RESET}"


