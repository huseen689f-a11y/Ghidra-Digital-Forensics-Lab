# Ghidra Digital Forensics Lab
## Digital Forensics Investigation Using Ghidra

### 1. Introduction
This project demonstrates the use of Ghidra as a digital forensics and reverse engineering tool. The investigation focuses on analyzing a self-created, harmless Windows executable to understand its internal structure, functions, and program behavior.

### 2. Project Objectives
- Understand the basic use of Ghidra.
- Import and analyze a Windows executable.
- Identify important strings and functions.
- Examine program logic using the Decompiler.
- Document findings and preserve digital evidence.

### 3. Tools and Environment
- Operating System: Windows 11.
- Reverse Engineering Tool: Ghidra 12.2.
- Programming Language: C.
- Compiler: GCC 16.2.0 (MSYS2 UCRT64).
- Code Editor: Visual Studio Code.

### 4. Sample Description
The analyzed file is a self-created educational program.

- File Name: `Sample_Program.exe`
- File Extension: `.exe`
- File Size: 36,783 bytes.
- File Format: Windows PE executable.
- Architecture: AMD64 (64-bit).
- DOS Signature: MZ.
- PE Machine: 0x8664.
- SHA-256: `C1303594E25B2EDFDA3EB1820DB6956F8E9EE0885B5DE31437275D8151C70941`

The sample was created specifically for this educational investigation. It is not real malware.

### 5. Investigation Methodology

**Step 1: Sample Creation**

A C program was created and compiled using GCC to generate `Sample_Program.exe`.

**Step 2: File Identification**

The file properties and SHA-256 hash were collected using Windows PowerShell.

**Step 3: Importing into Ghidra**

The executable was imported into a new Ghidra project, and automatic analysis was performed.

**Step 4: String Analysis**

The Defined Strings window was examined to identify relevant text, including:
- Digital Forensics Lab
- Sample Program Started
- Access Granted
- Access Denied
- Calculation Result

**Step 5: Function Analysis**

The Decompiler was used to examine the following functions:

- `check_password`: Compares the supplied password with the hardcoded educational value `LAB123`.
- `calculate_score`: Adds two integer values and returns the result.
- `main`: Controls program execution, calls the other functions, and displays the results.

### 6. Findings and Analysis

**6.1 Password Verification**

The `check_password` function uses `strcmp()` to compare the supplied password with `LAB123`. If the strings match, the function returns true; otherwise, it returns false.

This demonstrates that the sample contains a hardcoded educational password.

**6.2 Calculation Function**

The `calculate_score` function adds two integer parameters and returns their sum.

**6.3 Main Function**

The `main` function:
- Displays the program title.
- Starts the sample program.
- Calls the password verification function.
- Displays the access result.
- Calls the calculation function with values 10 and 20.
- Displays the calculation result, which is 30.

### 7. Evidence Collected

The investigation includes screenshots documenting:
- Defined Strings.
- `check_password` function in the Decompiler.
- `calculate_score` function in the Decompiler.
- `main` function in the Decompiler.

The screenshots are stored in the `Evidence/Screenshots` directory.

### 8. Conclusion

This project demonstrated how Ghidra can be used to inspect a Windows executable, identify strings, examine functions, and understand program logic through decompilation.

The investigation successfully identified the sample's password comparison logic and calculation function.

### 9. Limitations

The analyzed executable is a self-created educational sample, not a real malicious program. Therefore, the findings demonstrate basic reverse engineering techniques and should not be considered a complete malware investigation.
