# Real-Time Market Engine

A small C++ project that simulates an engine for real-time market data processing.  
The goal is to demonstrate concepts of **low-latency systems**, **multithreading**, and **distributed architecture**, similar to what is used in financial trading platforms.

---

## 🚀 Features
- Real-time message processing with **multithreading**.
- Basic **TCP/UDP networking** for simulating exchange connectivity.
- Binary serialization using **Protobuf**.
- Authentication and configuration management.
- Logging and performance metrics.

---

## 🛠 Tech Stack
- **Language:** C++17
- **Build System:** CMake
- **Testing:** Unity Test Framework
- **CI/CD:** Jenkins
- **Containerization:** Docker
- **Static Analysis:** cppcheck / clang-tidy

---

## 📂 Project Structure
```
src/
  core/        # Engine logic
  network/     # TCP/UDP communication
  auth/        # Authentication and permissions
tests/
  unit/        # Unit tests with Unity
  integration/ # Integration tests
CMakeLists.txt
Jenkinsfile
Dockerfile
```

---

## ✅ How to Build
```bash
mkdir build && cd build
cmake ..
make
```

---

## ✅ How to Run Tests
```bash
make test
```

---

## 🔍 Next Steps
- Implement order book simulation.
- Add performance benchmarks.
- Integrate Jenkins pipeline for automated builds and tests.
