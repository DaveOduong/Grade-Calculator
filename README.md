# Grade Calculator

A C program that calculates individual subject grades and determines the overall average and grade.

### Grading Scale
- **A:** 90–100
- **B:** 80–89
- **C:** 70–79
- **D:** 60–69
- **F:** Below 60

### Uses
- Calculating academic grades.
- Tracking performance across multiple subjects.
- Determining overall averages and grades.

### Sample Output
```text
How many subjects/scores (0-100)? 3
Enter score 1 (0-100): 85
  Score 1: 85.00 -> Grade B
Enter score 2 (0-100): 92
  Score 2: 92.00 -> Grade A
Enter score 3 (0-100): 73
  Score 3: 73.00 -> Grade C

Average (0-100): 83.33 | Overall Grade: B
```

### Technical Details
- **Language:** C
- **Input:** Uses `scanf()` to read scores.
- **Validation:** Rejects invalid counts and scores outside 0–100.
- **Logic:** Uses conditional statements to assign grades.
- **Function:** `get_grade()` determines the grade for each score.
- **Calculation:** Computes the average using the total score divided by the number of subjects.

### Compile & Run
```bash
gcc grade_calculator.c -o grade_calculator
./grade_calculator
```
