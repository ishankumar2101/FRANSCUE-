# FRANSCUE
**St. Francis School, Deoghar | IIT Bombay E-Cell i-Hack | Disaster Management (Robotics + AI)**

FRANSCUE is a proposed BLE SOS beacon and signal-guided search rover. Synthetic Bluetooth signal readings update a Bayesian location estimate; A* plans movement in a known obstacle map. GPS/GSM communication is a separate draft module.

## Interactive simulation
[Open V4 browser simulation](https://ishankumar2101.github.io/FRANSCUE/) — also runs locally by opening `index.html`. It recomputes the 12 matched development scenarios using the recorded noise samples and the saved optimized fixed route. The route optimizer itself is in Python.

## V4 results (synthetic simulation only)
| Method | Successful trials | Mean capped moves |
|---|---:|---:|
| Bayesian + A* | 12/12 (100%) | 41.58 |
| Optimized fixed coverage V4 | 11/12 (91.67%) | 60.25 |

The AI mean is 30.98% lower. Budget: 90 moves; success: within 0.8 m of the beacon; arena 12 m × 8 m, 0.5 m cells, three mapped obstacles. The V4 route was optimized for geometric map coverage (273/309 free cells). These are development cases, not independent holdout trials. Historical row-by-row results remain visible in the CSV for provenance, not as the V4 result.

## Project resources
- [V4-aligned concept note](docs/FRANSCUE_V4_Concept_Note.pdf)
- [Simulation methodology](simulation/README.md) and [raw trials](evidence/trials.csv)
- [Hardware draft notes](docs/HARDWARE.md) and [firmware](firmware/)
- [Presentation status and corrections](media/README.md)

## Reproduce offline
From the `simulation` folder, install requirements with `python -m pip install -r requirements.txt`, then run `python coverage_v4.py`. Generated CSVs appear in the simulation folder; compare them with the copies in `evidence`.

## Limitations
Known map, synthetic RSSI, ideal grid motion, proximity-based offline scoring. The firmware is draft code; compilation, integrated operation and physical rescue performance are not verified. The demonstration video must be updated before representing it as a V4 result.
- [Open Final Concept Note PDF](https://ishankumar2101.github.io/FRANSCUE-/docs/FRANSCUE_V4_Concept_Note.pdf)
- [Download PDF - Alternative Link](https://raw.githubusercontent.com/ishankumar2101/FRANSCUE-/main/docs/FRANSCUE_V4_Concept_Note.pdf)
- [Project Demonstration Video](https://github.com/ishankumar2101/FRANSCUE-/releases/tag/v1.0)
- [Live Interactive Simulation](https://ishankumar2101.github.io/FRANSCUE-/)
- [Simulation Evidence](evidence/)
- [Hardware Source Code](firmware/)
