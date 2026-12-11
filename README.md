# Grade Calculator

A C program that calculates individual subject grades and determines the overall average and grade using a plus/minus grading scale.

### Grading Scale
- **A+:** 93–100
- **A:** 87–92
- **A-:** 82–86
- **B+:** 77–81
- **B:** 72–76
- **B-:** 67–71
- **C+:** 62–66
- **C:** 57–61
- **C-:** 52–56
- **D+:** 48–51
- **D:** 44–47
- **D-:** 40–43
- **F:** Below 40

### Uses
- Calculating academic grades.
- Tracking performance across multiple subjects.
- Determining overall averages and grades.

### Sample Output
```text
How many subjects/scores (0-100)? 3
Enter score 1 (0-100): 95
  Score 1: 95.00 -> Grade A+
Enter score 2 (0-100): 88
  Score 2: 88.00 -> Grade A
Enter score 3 (0-100): 75
  Score 3: 75.00 -> Grade B

Average (0-100): 86.00 | Overall Grade: A-
```

### Technical Details
- **Language:** C
- **Input:** Uses `scanf()` to read scores.
- **Validation:** Rejects invalid counts and scores outside 0–100.
- **Logic:** Uses conditional statements to assign plus/minus grades.
- **Function:** `get_grade()` determines individual and overall grades.
- **Calculation:** Computes the average across all subjects.

### Compile & Run
```bash
gcc grade_calculator.c -o grade_calculator
./grade_calculator
```
