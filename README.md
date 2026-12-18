# TugasImpal2

Software engineering (IMPAL) coursework in C.

| File | Description |
| --- | --- |
| `TugasKela.c` | Triangle classifier: validates three side lengths with the triangle inequality and reports whether the triangle is equilateral, right, isosceles, or scalene. |
| `soal2.c` | Computer service cost calculator with a base fee by number of computers, a per-peripheral fee, an after-hours surcharge, and a self drop-off discount. |
| `Soal3_TugasWeek3` | Computer service invoice program that looks up an account number and covers three branch conditions (valid, invalid status, not found). C source without a file extension. |
| `TUGASMINGGUINI` | Weekly employee pay calculator with overtime (40 normal hours, 1.5x overtime rate), implemented from PSPEC-01. C source without a file extension. |

Build and run, for example:

```bash
gcc soal2.c -o soal2 && ./soal2
gcc -x c TUGASMINGGUINI -o pay && ./pay
```
