# Ghidra Digital Forensics Lab

## Project Overview
This project demonstrates a basic digital forensics and reverse engineering investigation using Ghidra.

A self-created, harmless Windows executable was analyzed to understand its internal structure, strings, functions, and program logic.

## Objectives
- Analyze a Windows executable using Ghidra.
- Identify important program strings.
- Examine functions using the Decompiler.
- Document digital evidence and findings.

## Tools Used
- Windows 11
- Ghidra 12.2
- GCC 16.2.0 (MSYS2 UCRT64)
- Visual Studio Code

## Project Structure
```text
Ghidra-Digital-Forensics-Lab/
├── README.md
├── Documentation/
│   └── Investigation_Report.md
├── Evidence/
│   └── Screenshots/
│       ├── defined-strings.png
│       ├── check-password-decompiler.png
│       ├── calculate-score-decompiler.png
│       └── main-decompiler.png
├── Sample_Files/
│   ├── Sample_Program.c
│   └── Sample_Program.exe
└── Presentation/
    └── Ghidra_Digital_Forensics_Lab_Presentation.pptx
```

## Presentation

[View the PowerPoint Presentation](Presentation/Ghidra_Digital_Forensics_Lab_Presentation.pptx)

## How to Run the Sample

1. Download `Sample_Program.exe`.
2. Run it on a Windows system.

Alternatively, compile the source code using GCC:

```bash
gcc -O0 -g0 -o Sample_Program.exe Sample_Program.c
```

Then run:

```bash
./Sample_Program.exe
```

## Expected Output

```text
Digital Forensics Lab
Sample Program Started
Access Granted
Calculation Result: 30
```

## Important Note
The executable is a self-created educational sample. It is not real malware and is intended only for learning basic reverse engineering techniques.

## Author
Digital Forensics Lab Project
