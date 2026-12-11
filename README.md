<div align="center">
  <img src="assets/header.svg" alt="College Programming Sheets — COMP 205 Object-Oriented Programming solutions across the 2022, 2024, 2025, and 2026 cohorts" width="100%" />
</div>

![CI](https://github.com/david-tarek/college-programming-sheets/actions/workflows/ci.yml/badge.svg)

A structured collection of C++ solutions, explanations, and study resources for **COMP 205 — Object-Oriented Programming** at the Faculty of Science, Ain Shams University. The repository is organized by academic cohort, sheet, and question so the material is easier to navigate, practice, and revise.

## Contents

- [Course information](#course-information)
- [Cohort inventory](#cohort-inventory)
- [Repository structure](#repository-structure)
- [What each sheet contains](#what-each-sheet-contains)
- [Quick start](#quick-start)
- [Progress model](#progress-model)
- [Resource integrity](#resource-integrity)
- [Academic integrity](#academic-integrity)
- [Ownership and licensing](#ownership-and-licensing)

## Course information

| Field | Details |
| --- | --- |
| Course | COMP 205 — Object-Oriented Programming |
| Language | C++17 |
| Program | Department of Computer Science (Single Major) |
| Faculty | Faculty of Science, Ain Shams University |
| Cohorts available | 2022, 2024, 2025, and 2026 |

The 2023 cohort is not available in this repository.

## Cohort inventory

_Counts verified as of December 2026._

| Cohort | Sheets | C++ solutions | Markdown files |
| --- | ---: | ---: | ---: |
| [2026](./2026/) | 5 | 16 | 13 |
| [2025](./2025/) | 3 | 13 | 7 |
| [2024](./2024/) | 2 | 10 | 5 |
| [2022](./2022/) | 1 | 4 | 3 |
| **Total** | **11** | **43** | **29** |

These counts describe the current inventory. They do not guarantee that every solution is correct or that every sheet is complete. Each cohort README lists the sheets that are available and any sheets that have not been uploaded yet.

## Repository structure

```text
college-programming-sheets/
├── 2026/
│   ├── README.md
│   ├── Sheet 1/
│   │   ├── README.md
│   │   ├── question1.cpp
│   │   ├── question2.cpp
│   │   ├── question3.cpp
│   │   └── videos.md
│   ├── Sheet 2/
│   │   ├── 2.1-Homework/
│   │   └── 2.2-Lab/
│   ├── Sheet 3/
│   ├── Sheet 4/
│   └── Sheet 5/
├── 2025/
│   ├── README.md
│   ├── Sheet 1/
│   ├── Sheet 2/
│   └── Sheet 3/
├── 2024/
│   ├── README.md
│   ├── Sheet 1/
│   └── Sheet 2/
├── 2022/
│   ├── README.md
│   └── Sheet 1/
├── assets/header.svg
├── THIRD_PARTY_NOTICES.md
└── README.md
```

Every sheet folder follows the same pattern:

- `README.md` — overview, problem descriptions, and explanations.
- `question*.cpp` — one standalone solution per question.
- `videos.md` — curated video and reading resources for the sheet.

Sheet 2 of the 2026 cohort is split into `2.1-Homework` and `2.2-Lab`. The 2026 cohort also includes Sheet 5, which covers operator overloading and combinations.

## What each sheet contains

Each sheet README explains the concepts and walks through the solution approach. The `.cpp` files are independent programs, so a single question can be compiled and tested without building the rest of the repository.

The `videos.md` files collect external tutorials and references. They are study aids, not part of the solutions themselves. Links are selected to match the topics covered by the sheet.

## Quick start

Compile one solution from the repository root:

```bash
g++ -std=c++17 "2026/Sheet 1/question1.cpp" -o question1
./question1
```

On Windows:

```powershell
g++ -std=c++17 "2026/Sheet 1/question1.cpp" -o question1.exe
.\question1.exe
```

Browse the cohort indexes for the available sheets:

- [2026 cohort](./2026/)
- [2025 cohort](./2025/)
- [2024 cohort](./2024/)
- [2022 cohort](./2022/)

## Progress model

Sheets are tracked in three stages:

- **Inventoried** — the sheet has been identified and recorded.
- **In progress** — solutions, testing, or documentation are underway.
- **Completed** — all questions have been solved, tested, and documented.

A sheet is marked completed only after its solutions and documentation have been reviewed.

## Resource integrity

External resources are maintained by third parties and can change or disappear. In December 2026, the YouTube links in this repository were checked against YouTube oEmbed metadata, and clearly unavailable or mislabeled entries were corrected. Timeouts and rate-limited responses were treated as inconclusive rather than as proof that a resource no longer exists.

The repository keeps the original educational intent of each sheet. Resources are not replaced with guesses.

## Academic integrity

This is an independent, student-maintained repository created for educational purposes, programming practice, and exam revision.

It is not affiliated with or endorsed by Ain Shams University or the course staff. It is not an official university publication. All solutions and explanations are intended to support independent learning.

## Ownership and licensing

The C++ solutions and original explanations in this repository are Copyright (c) 2026 David Tarek.

No repository-wide open-source license is applied because the repository also contains course-derived problem statements and links to third-party educational material. See [THIRD_PARTY_NOTICES.md](./THIRD_PARTY_NOTICES.md) for the ownership boundary.

## Related work

- [C++ Problem Solving](https://github.com/david-tarek/cpp-problem-solving) — standalone fundamentals and Codeforces practice.
- [C++ Mini Projects](https://github.com/david-tarek/cpp-mini-projects) — two small console applications.
