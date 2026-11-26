# Port Scanner

A simple TCP port scanner in C. Scans a single port on a given IP.

## Build
gcc portscan.c -o portscan

## Run
./portscan <IP> <PORT>
./portscan 127.0.0.1 8080

## What I learned
- socket(), connect(), close()
- sockaddr_in and the sockaddr cast
- argc/argv for command-line input
- htons() and inet_pton() for address conversion

## Legal
Only scan IPs you own or have explicit permission to scan.
Scanning networks you don't own is illegal in most countries.