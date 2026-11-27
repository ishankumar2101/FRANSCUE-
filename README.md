# FRANSCUE
**St. Francis School, Deoghar | IIT Bombay E-Cell i-Hack | Disaster Management (Robotics + AI)**

FRANSCUE is a proposed BLE SOS beacon and signal-guided search rover. Synthetic Bluetooth signal readings update a Bayesian location estimate; A* plans movement in a known obstacle map. GPS/GSM communication is a separate draft module.

## Interactive simulation
[Open V4 browser simulation](https://ishankumar2101.github.io/FRANSCUE-/) — also runs locally by opening `index.html`. It recomputes the 12 matched development scenarios using the recorded noise samples and the saved optimized fixed route. The route optimizer itself is in Python.

## V4 results (synthetic simulation only)
| Method | Successful trials | Mean capped moves |
|---|---:|---:|
| Bayesian + A* | 12/12 (100%) | 41.58 |
| Optimized fixed coverage V4 | 11/12 (91.67%) | 60.25 |

The AI mean is 30.98% lower. Budget: 90 moves; success: within 0.8 m of the beacon; arena 12 m × 8 m, 0.5 m cells, three mapped obstacles. The V4 route was optimized for geometric map coverage (273/309 free cells). These are development cases, not independent holdout trials. Historical row-by-row results remain visible in the CSV for provenance, not as the V4 result.

## Project resources

- [Official Stage 1 concept note (PDF download)](https://github.com/ishankumar2101/FRANSCUE-/releases/download/v1.0/5Track_Disaster.Management.FRANSCUE.pdf)
- [Project demonstration video (MP4 download)](https://github.com/ishankumar2101/FRANSCUE-/releases/download/v1.0/FRASCUE.FINAL.ALL.mp4)
- [Official release — PDF and video](https://github.com/ishankumar2101/FRANSCUE-/releases/tag/v1.0)
- [Live interactive V4 simulation](https://ishankumar2101.github.io/FRANSCUE-/)
- [Simulation methodology](simulation/README.md) and [raw trials](evidence/trials.csv)
- [Hardware draft notes](docs/HARDWARE.md) and [firmware](firmware/)
- [Presentation status and corrections](media/README.md)

**Benchmark clarification:** The submitted concept note reports earlier movement figures (76.3 and 41.6 steps, approximately 45.48% reduction). That combination with the 11/12 fixed-coverage score has not been reproduced. The separate V4 experiment above records 60.25 and 41.58 mean capped moves, with a 30.98% reduction. Use the V4 trial data for reproducible V4 results.


## Reproduce offline
From the `simulation` folder, install requirements with `python -m pip install -r requirements.txt`, then run `python coverage_v4.py`. Generated CSVs appear in the simulation folder; compare them with the copies in `evidence`.

## Limitations
Known map, synthetic RSSI, ideal grid motion, proximity-based offline scoring. The firmware is draft code; compilation, integrated operation and physical rescue performance are not verified. The demonstration video must be updated before representing it as a V4 result.
