# Echo TCP Server

A simple TCP Echo Server written in C++ using Linux socket programming.

The server listens on port `8080`, accepts client connections, receives messages from the client, and echoes the same message back.

---

# Features

- TCP socket communication
- Client-server architecture
- Echoes client messages
- Works on Linux systems
- Beginner-friendly networking project

---

# Technologies Used

- C++
- Linux Socket API
- TCP/IP Networking

---

# Project Structure

```bash
echo-tcp-server/
│── server.cpp
│── README.md
```

---

# How It Works

1. The server creates a TCP socket.
2. It binds the socket to port `8080`.
3. The server starts listening for incoming connections.
4. A client connects using Telnet.
5. The server receives the message.
6. The same message is sent back to the client.

---

# Requirements

- Linux OS
- g++
- telnet

---

# Installation & Running

## 1. Clone the repository

```bash
git clone https://github.com/khudabox144/echo-tcp-server.git
```

---

## 2. Move into the project directory

```bash
cd echo-tcp-server
```

---

## 3. Compile the server

```bash
g++ server.cpp -o server
```

---

## 4. Run the server

```bash
./server
```

You should see something like:

```bash
Server listening on port 8080...
```

---

## 5. Open another terminal and connect using Telnet

```bash
telnet localhost 8080
```

---

# Example

## Client

```bash
Hello Server
```

## Server Response

```bash
Hello Server
```

---

# Installing Telnet (if not installed)

Ubuntu/Debian:

```bash
sudo apt update
sudo apt install telnet
```

---

# Concepts Covered

- Sockets
- TCP communication
- Binding
- Listening
- Accepting connections
- Sending and receiving data
- Client-server networking

---

# Future Improvements

- Multiple client handling
- Threading
- Chat system
- Logging
- Better error handling

---

# Author

Mohammad Sakib Biswas

GitHub: :contentReference[oaicite:0]{index=0}