# Network Scanner 🔍
A simple single-threaded TCP port scanner written in C by Kijana “Veno” Thomas. This tool scans a specified range of ports on a target IP address and reports which ones are open. It’s lightweight, fast, and perfect for learning the basics of socket programming in C.




## 🚀 Features
- Scans a range of TCP ports on a target IP address
- Reports which ports are open or closed
- Simple and efficient single-threaded design
- Uses standard POSIX sockets (no external libraries required)
- Easy to compile and run on any Linux or Unix-based system




## ⚙️ Requirements
- Linux or macOS (or any POSIX-compatible system)
- GCC or Clang compiler
- Basic command-line knowledge




## 🛠️ Build / Compile
Use the following command to compile the program (replace `network_scanner.c` with your actual filename if needed):

gcc -std=c11 -Wall -Wextra -o scanner network_scanner.c

This creates an executable named `scanner`.





## 🧠 Usage
Run the scanner by providing:
1. Target IP address
2. Starting port number
3. Ending port number
Example:

./scanner 192.168.1.1 1 1024

This will scan all ports from 1 through 1024 on the IP `192.168.1.1`.




## 💻 Output Example
When you run the program, you’ll see output similar to the following:

=====================================
VenoScanner v1.0
Network Scanner by K.Thomas

Port 22: OPEN
Port 23: CLOSED
Port 80: OPEN
...
Scan complete.




## ⚡ How It Works
The program works by looping through each port number in the specified range. For each port:  
1. It creates a TCP socket using the `socket()` function.  
2. It fills in a `sockaddr_in` structure with the target IP and port.  
3. It attempts to connect using `connect()`.  
4. If the connection succeeds, that port is reported as **OPEN**.  
5. If it fails, it’s reported as **CLOSED**.  
6. The socket is closed, and the loop continues until the range is complete.  
This is a connect-based scan, meaning it performs full TCP connections to determine if a port is open — making it simple, accurate, but not as stealthy as SYN scans.






## ⚠️ Limitations & Notes
- Scans ports sequentially (no multithreading)
- Can be slow for very large port ranges
- Uses standard TCP connections — easily logged by firewalls
- Always scan only networks you own or have permission to test






## 🧩 Future Improvements
- Add multithreading to speed up scanning
- Implement timeout control for faster responses
- Add the ability to save results to a file
- Include command-line flags for advanced control





## ✍️ Author
Kijana “Veno” Thomas  
Developer & cybersecurity learner  
Project created as part of a programming and networking portfolio.





## 📄 License
MIT License  
© 2025 Kijana Thomas  

Permission is hereby granted, free of charge, to any person obtaining a copy of this software and associated documentation files (the “Software”), to deal in the Software without restriction, including without limitation the rights to use, copy, modify, merge, publish, distribute, sublicense, and/or sell copies of the Software, and to permit persons to whom the Software is furnished to do so, subject to the following conditions:  

The above copyright notice and this permission notice shall be included in all copies or substantial portions of the Software.  

THE SOFTWARE IS PROVIDED “AS IS”, WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.

