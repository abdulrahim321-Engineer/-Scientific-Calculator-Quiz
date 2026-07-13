# 🧮 Scientific Calculator Pipeline Walkthrough

This walkthrough visualizes the internal architecture and user flow of the Scientific Calculator & Quiz application. 

## Application Flowchart

The Calculator project is built around an infinite loop (until exited) displaying a menu, taking user input, routing to mathematical modules, and outputting results.

```mermaid
flowchart TD
    A[Start Program] --> B[Display Main Menu]
    B --> C{User Choice}
    C -->|Option 1| D[Display Calculator Menu]
    C -->|Option 2| E[Display Quiz Menu]
    C -->|Option 3| F[Exit Program]
    
    D --> G{Calc Choice}
    G --> H[Basic Math / Fact / Permutations]
    G --> I[Matrix Determinants & Solvers]
    G --> J[Algebraic Solvers]
    G --> K[Trigonometry & Inverse]
    
    H --> L[Calculate & Output]
    I --> L
    J --> L
    K --> L
    L --> M[Wait for Key Press]
    M --> B
    
    E --> N{Select Difficulty}
    N --> O[Start Timed Quiz]
    O --> P[Generate Random Question]
    P --> Q{Check Answer}
    Q -->|Correct| R[Increment Score + Praise]
    Q -->|Incorrect| S[Encouragement Message]
    R --> T{Time Up / Total Q Reached?}
    S --> T
    T -->|No| P
    T -->|Yes| U[Generate Final Report Card]
    U --> M
```
