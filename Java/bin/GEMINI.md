# Project Overview

A collection of standalone Java source files for development, testing, and experimentation. This repository serves as a playground for small Java utilities and learning exercises.

## Technologies Used
- **Language**: Java
- **Standard Library**: Java Standard Library (java.util, java.time, etc.)

## Directory Structure
- `hello.java`: A main entry point file demonstrating basic string operations and package imports.
- `MyClass.java`: A sample class within the `com.harshit.myPackage` package.
- `temp.java`: A temporary scratchpad file for experimenting with variable declarations.
- `com/`: Directory structure for package-organized classes.

## Building and Running

### Compilation
To compile a single file, use the standard `javac` command:
```bash
javac hello.java
```

For files with package declarations (e.g., `MyClass.java`), ensure the source file is in the correct directory structure or use the `-d` flag:
```bash
javac -d . MyClass.java
```

### Execution
To run the `hello` class:
```bash
java hello <arguments>
```

To run classes within a package:
```bash
java com.harshit.myPackage.MyClass
```

## Development Conventions
- **Package Management**: Most experiments use the default package, but some files are organized into packages like `com.harshit.myPackage`.
- **Main Methods**: `hello.java` contains a `main` method and is the primary entry point for testing basic logic.
- **Experimental Code**: `temp.java` is used for brief experiments and should not be considered a production-ready component.
- **Dependencies**: The project currently only uses the standard Java API and does not have external dependencies or a build automation tool (like Maven or Gradle).
