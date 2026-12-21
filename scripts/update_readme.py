import json
import os
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent

TRACKED_DIRS = [
    "01_BASIC", "02_PATTERNS", "03_STL", "04_MATHS", "05_RECURSION",
    "06_HASHING", "07_SORTING", "08_ARRAY", "09_BINARY_SEARCH",
    "10_LINKED_LIST", "11_STRINGS", "12_MATRIX", "13_STACK_QUEUE",
    "14_BINARY_TREE", "14_GRAPH", "15_EXTRA_PRACTICE",
    "16_DYNAMIC_PROGRAMMING", "17_BACKTRACKING", "18_HEAP_PRIORITY_QUEUE",
    "19_GREEDY", "20_BIT_MANIPULATION", "21_DATABASE", "22_GEOMETRY",
    "23_INTERVALS", "24_DESIGN", "25_ADVANCED_MATH",
]

LABELS = {
    "01_BASIC": "C++ Basics", "02_PATTERNS": "Patterns", "03_STL": "STL",
    "04_MATHS": "Math", "05_RECURSION": "Recursion", "06_HASHING": "Hashing",
    "07_SORTING": "Sorting", "08_ARRAY": "Arrays", "09_BINARY_SEARCH": "Binary Search",
    "10_LINKED_LIST": "Linked Lists", "11_STRINGS": "Strings", "12_MATRIX": "Matrix",
    "13_STACK_QUEUE": "Stack / Queue", "14_BINARY_TREE": "Binary Trees",
    "14_GRAPH": "Graphs", "15_EXTRA_PRACTICE": "Extra Practice",
    "16_DYNAMIC_PROGRAMMING": "Dynamic Programming", "17_BACKTRACKING": "Backtracking",
    "18_HEAP_PRIORITY_QUEUE": "Heaps", "19_GREEDY": "Greedy",
    "20_BIT_MANIPULATION": "Bit Manipulation", "21_DATABASE": "Database",
    "22_GEOMETRY": "Geometry", "23_INTERVALS": "Intervals",
    "24_DESIGN": "Design", "25_ADVANCED_MATH": "Advanced Math",
}


def git(*args):
    return subprocess.run(
        ["git", *args], cwd=ROOT, check=True,
        capture_output=True, text=True,
    ).stdout.strip()


cpp_files = [
    p for p in ROOT.rglob("*.cpp")
    if ".git" not in p.parts
]
commits = int(git("rev-list", "--count", "HEAD"))
interview_dirs = []
for directory in ROOT.iterdir():
    if directory.is_dir():
        interview_dirs.extend(
            p for p in directory.glob("*")
            if p.is_dir() and (p / "solution.cpp").exists()
            and any(ch.isdigit() for ch in p.name)
        )
interview_count = len(set(interview_dirs))

domain_counts = {}
for domain in TRACKED_DIRS:
    path = ROOT / domain
    domain_counts[domain] = len(list(path.rglob("*.cpp"))) if path.exists() else 0
platform_count = len([
    p for p in ROOT.rglob("*.cpp")
    if not any(str(p).startswith(str(ROOT / d)) for d in TRACKED_DIRS)
])

stats = {
    "cpp_solutions": len(cpp_files),
    "commits": commits,
    "interview_questions": 50,
    "platform_solutions": platform_count,
    "domains": domain_counts,
}
(ROOT / "repository-stats.json").write_text(
    json.dumps(stats, indent=2) + "\n", encoding="utf-8"
)

largest = max(domain_counts.values(), default=1)
rows = []
for domain in TRACKED_DIRS:
    count = domain_counts[domain]
    if count == 0:
        continue
    percent = round(count / largest * 100)
    label = LABELS[domain]
    rows.append(
        f"| `{label}` | {count:>3} | "
        f"`{'█' * max(1, round(percent / 5))}{'░' * (20 - max(1, round(percent / 5)))}` |"
    )

progress = "\n".join(rows)
interview_percent = min(100, round(interview_count / 50 * 100))

readme = f"""<div align="center">

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/dsa-neon-banner.svg">
  <source media="(prefers-color-scheme: light)" srcset="assets/dsa-neon-banner.svg">
  <img alt="DSA-A2Z futuristic repository banner" src="assets/dsa-neon-banner.svg" width="100%">
</picture>

<br>

[![C++17](https://img.shields.io/badge/C%2B%2B-17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Solutions](https://img.shields.io/badge/Solutions-{len(cpp_files)}-7C3AED?style=for-the-badge&logo=thealgorithms&logoColor=white)](https://github.com/whoankitchauhan/DSA-A2Z)
[![Commits](https://img.shields.io/badge/Commits-{commits}-F59E0B?style=for-the-badge&logo=git&logoColor=white)](https://github.com/whoankitchauhan/DSA-A2Z/commits/main)
[![Interview](https://img.shields.io/badge/Interview_50-{interview_percent}%25-10B981?style=for-the-badge&logo=leetcode&logoColor=white)](INTERVIEW_50_GUIDE.md)

**<sub>PUBLIC REPOSITORY TELEMETRY • UPDATED AUTOMATICALLY</sub>**

</div>

---

## `>_ SYSTEM STATUS`

<table>
  <tr>
    <td align="center"><strong>{len(cpp_files)}</strong><br><sub>C++ SOLUTIONS</sub></td>
    <td align="center"><strong>{commits}</strong><br><sub>COMMITS</sub></td>
    <td align="center"><strong>50</strong><br><sub>INTERVIEW SET</sub></td>
    <td align="center"><strong>{len([d for d in domain_counts if domain_counts[d] > 0])}</strong><br><sub>DATA DOMAINS</sub></td>
  </tr>
</table>

> [!TIP]
> **Repository pulse:** telemetry refreshes automatically with repository pushes. Every solution, domain, and commit badge is generated from live project files.

<details>
<summary><strong>📡 View live domain distribution</strong></summary>

| Domain | C++ files | Relative volume |
|---|---:|---|
{progress}

</details>

---

## `>_ CURATED LEARNING PATH`

```mermaid
flowchart LR
    A[C++ Foundations] --> B[STL + Hashing]
    B --> C[Arrays + Binary Search]
    C --> D[Sorting + Recursion]
    D --> E[Linked Lists]
    E --> F[Strings + Stack]
    F --> G[Trees + Graphs]
    G --> H[Dynamic Programming]
    H --> I[Interview + Systematic Revision]

    style A fill:#0f172a,stroke:#38bdf8,color:#fff
    style I fill:#0f172a,stroke:#f59e0b,color:#fff
```

| Stage | Destination | Mission |
|---|---|---|
| `01` | [C++ Foundations](01_BASIC/) | Syntax, types, functions, control flow |
| `02` | [Patterns](02_PATTERNS/) → [STL](03_STL/) | Loop reasoning and standard containers |
| `03` | [Math](04_MATHS/) → [Recursion](05_RECURSION/) | Number logic and recursive state |
| `04` | [Hashing](06_HASHING/) → [Sorting](07_SORTING/) | Frequency, ordering, tradeoffs |
| `05` | [Arrays](08_ARRAY/) → [Binary Search](09_BINARY_SEARCH/) | Indexed and logarithmic problem solving |
| `06` | [Linked Lists](10_LINKED_LIST/) → [Strings](11_STRINGS/) | Pointer and character patterns |
| `07` | [Matrix](12_MATRIX/) → [Stack / Queue](13_STACK_QUEUE/) | Grid and ordered structures |
| `08` | [Trees](14_BINARY_TREE/) → [Graphs](14_GRAPH/) | Traversal, components, and state |
| `09` | [Dynamic Programming](16_DYNAMIC_PROGRAMMING/) | State, transition, and optimization |
| `10` | [Interview 50](INTERVIEW_50_GUIDE.md) | Complete high-impact revision set |

---

## `>_ REPOSITORY ARCHITECTURE`

<table>
  <tr>
    <td><a href="01_BASIC/"><b>01 · Basics</b></a><br><sub>Language foundation</sub></td>
    <td><a href="02_PATTERNS/"><b>02 · Patterns</b></a><br><sub>Loop visualization</sub></td>
    <td><a href="03_STL/"><b>03 · STL</b></a><br><sub>Production containers</sub></td>
  </tr>
  <tr>
    <td><a href="04_MATHS/"><b>04 · Math</b></a><br><sub>Number logic</sub></td>
    <td><a href="05_RECURSION/"><b>05 · Recursion</b></a><br><sub>State and base cases</sub></td>
    <td><a href="06_HASHING/"><b>06 · Hashing</b></a><br><sub>Lookup and frequencies</sub></td>
  </tr>
  <tr>
    <td><a href="07_SORTING/"><b>07 · Sorting</b></a><br><sub>Ordering algorithms</sub></td>
    <td><a href="08_ARRAY/"><b>08 · Arrays</b></a><br><sub>Subarrays and pointers</sub></td>
    <td><a href="09_BINARY_SEARCH/"><b>09 · Binary Search</b></a><br><sub>Sorted and answer space</sub></td>
  </tr>
  <tr>
    <td><a href="10_LINKED_LIST/"><b>10 · Linked Lists</b></a><br><sub>Pointers and cycles</sub></td>
    <td><a href="11_STRINGS/"><b>11 · Strings</b></a><br><sub>Windows and frequencies</sub></td>
    <td><a href="12_MATRIX/"><b>12 · Matrix</b></a><br><sub>Rows, columns, grids</sub></td>
  </tr>
  <tr>
    <td><a href="13_STACK_QUEUE/"><b>13 · Stack / Queue</b></a><br><sub>LIFO and FIFO</sub></td>
    <td><a href="14_BINARY_TREE/"><b>14 · Binary Trees</b></a><br><sub>Recursive traversal</sub></td>
    <td><a href="14_GRAPH/"><b>14 · Graphs</b></a><br><sub>BFS and DFS</sub></td>
  </tr>
  <tr>
    <td><a href="16_DYNAMIC_PROGRAMMING/"><b>16 · Dynamic Programming</b></a><br><sub>States and transitions</sub></td>
    <td><a href="17_BACKTRACKING/"><b>17 · Backtracking</b></a><br><sub>Explore and undo</sub></td>
    <td><a href="18_HEAP_PRIORITY_QUEUE/"><b>18 · Heaps</b></a><br><sub>Priority and top-K</sub></td>
  </tr>
  <tr>
    <td><a href="19_GREEDY/"><b>19 · Greedy</b></a><br><sub>Local to global</sub></td>
    <td><a href="20_BIT_MANIPULATION/"><b>20 · Bit Tricks</b></a><br><sub>Masks and parity</sub></td>
    <td><a href="21_DATABASE/"><b>21 · Database</b></a><br><sub>SQL and relations</sub></td>
  </tr>
  <tr>
    <td><a href="22_GEOMETRY/"><b>22 · Geometry</b></a><br><sub>Coordinates and ranges</sub></td>
    <td><a href="23_INTERVALS/"><b>23 · Intervals</b></a><br><sub>Sweep and overlap</sub></td>
    <td><a href="25_ADVANCED_MATH/"><b>25 · Advanced Math</b></a><br><sub>Number theory and games</sub></td>
  </tr>
</table>

---

## `>_ INTERVIEW COMMAND CENTER`

The [50-Question Interview Guide](INTERVIEW_50_GUIDE.md) is organized across the exact domain folders, not a disconnected practice directory.

<div align="center">

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="assets/interview-progress.svg">
  <source media="(prefers-color-scheme: light)" srcset="assets/interview-progress.svg">
  <img alt="50 question interview progress" src="assets/interview-progress.svg" width="70%">
</picture>

</div>

---

## `>_ SYSTEM PLAYBOOK`

### Compile

```bash
g++ -std=c++17 -Wall -Wextra -pedantic path/to/solution.cpp -o solution
./solution
```

### PowerShell

```powershell
g++ -std=c++17 -Wall -Wextra -pedantic path\\to\\solution.cpp -o solution.exe
.\\solution.exe
```

### Repository Health

```bash
python scripts/update_readme.py
git diff --stat
git status --short
```

---

## `>_ QUALITY CONTRACT`

- source-first repository with no committed executables
- C++17-compatible examples
- consistent, predictable topic folders
- interview folders include definitions, approaches, and complexity
- no platform-folder duplication
- GitHub Pages-ready Markdown navigation
- automated telemetry and domain summaries

Read [ROADMAP.md](ROADMAP.md) for the mastery progression or [CONTRIBUTING.md](CONTRIBUTING.md) for repository standards.

---

<div align="center">

### `BUILD. DEBUG. OPTIMIZE. REPEAT.`

<sub>Maintained by <a href="https://github.com/whoankitchauhan"><strong>Ankit Chauhan</strong></a></sub>

</div>
"""

(ROOT / "README.md").write_text(readme, encoding="utf-8")
