import csv

def flag_anemia(hb, sex):
    cutoff = 12.0 if sex.upper() == "F" else 13.0
    if hb <= 0:
        return "MISSING"
    if hb < cutoff:
        return "ANEMIA"
    if hb > 17.0:
        return "HIGH"
    return "Normal"

def main():
    total = 0
    anemia_count = 0
    missing_count = 0

    print("ID | Sex | Hb | Result")
    print("----------------------")

    try:
        with open("sample_cbc.csv", "r") as file:
            reader = csv.DictReader(file)
            for row in reader:
                # Fix: accept both header styles - ID or patient_id, Hb or hemoglobin
                row = {k.strip().lower(): v for k, v in row.items()}
                pid = row.get("patient_id") or row.get("id") or "?"
                sex = row.get("sex") or "?"
                hb_str = (row.get("hemoglobin") or row.get("hb") or "").strip()

                try:
                    hb = float(hb_str) if hb_str else 0
                except ValueError:
                    hb = 0

                result = flag_anemia(hb, sex)
                print(f"{pid} | {sex} | {hb} | {result}")

                total += 1
                if result == "ANEMIA":
                    anemia_count += 1
                if result == "MISSING":
                    missing_count += 1
    except FileNotFoundError:
        print("Error: sample_cbc.csv not found")
        return

    print("----------------------")
    print(f"Total: {total}")
    print(f"Anemia: {anemia_count}")
    print(f"Missing: {missing_count}")

if __name__ == "__main__":
    main()