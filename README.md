# Lab Result Cleaner — DEMO

Author: Emmanuel Kwame Samoah — Medical Laboratory Scientist from Ghana.
I am proficient in C++ and now learning Python for health data science.

This is a DEMO project for MSc applications. It cleans CBC data and flags anemia from hemoglobin thresholds.

## Files
* `clean_cbc.cpp` — C++ version (my primary language)
* `clean_cbc.py` — Python translation (learning)
* `sample_cbc.csv` — FAKE sample data for testing only. No real patient data.
* `LICENSE` — All Rights Reserved. View for evaluation only.

## Background
Co-author of paper accepted in _BMC Infectious Diseases_ (In Press, DOI pending):
"Viral Co-Infections Among Tuberculosis Patients in the Cape Coast Metropolis: An Analytical Cross-Sectional Study"
My contribution was sample collection, laboratory analysis, and drafting of the manuscript.

## What This Demo Does
* Loads CBC data
* Cleans missing hemoglobin values
* Flags: Female Hb < 12.0 = ANEMIA, Male Hb < 13.0 = ANEMIA, Hb > 17.0 = HIGH, else Normal. Missing Hb = MISSING.

## What This Demo Does NOT Contain
This demo uses synthetic sample data only and does not contain restricted clinical datasets or 
unpublished manuscript data from my *BMC Infectious Diseases* study.

## How To Run

*Python:*
python3 clean_cbc.py
*C++:*
g++ clean_cbc.cpp -o clean_cbc
./clean_cbc
## Next Steps
* Add SQL storage
* Extend to ferritin, iron, B12 biomarkers
* Build validated model in MSc Thesis

## Goal
Advance computational health data science during my MSc Thesis by developing validated, 
multi-biomarker predictive models for clinical laboratory diagnostics and infectious disease risk.

## License
Copyright © 2026 Emmanuel Kwame Samoah. All Rights Reserved. See LICENSE file.
