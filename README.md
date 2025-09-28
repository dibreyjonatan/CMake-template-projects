# CMake-template-projects
This repository provides ready-to-use CMake project templates and example CMakeLists.txt configurations. It is designed to help developers quickly set up and organize C projects (and C++) with a clear folder structure

## supported Templates 
1.
```
├── CMakeLists.txt
└── hello.c
```
2.
```

├── CMakeLists.txt
├── header.c
├── include.h
└── program.c

```
3.
```

├── CMakeLists.txt
├── include
│   ├── CMakeLists.txt
│   ├── my_math.h
│   └── utils.h
├── src
│   ├── CMakeLists.txt
│   └── program.c
└── utils
    ├── CMakeLists.txt
    ├── my_math.c
    └── utils.c

```
4.
```
.
├── CMakeLists.txt
├── include
│   ├── CMakeLists.txt
│   ├── my_math.h
│   └── utils.h
└── src
    ├── CMakeLists.txt
    ├── program.c
    └── utils
        ├── CMakeLists.txt
        ├── my_math.c
        └── utils.c

```
### Instructions to execute CMake
1.
```
mkdir build
```
2.
```
cd build 
```
3.
```
cmake ..
```
4.
```
make
```
Now you can execute your binary created