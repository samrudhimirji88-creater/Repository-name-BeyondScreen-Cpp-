# 🌱 BeyondScreen — From Screen Time to Real Time

BeyondScreen is a C++ digital-wellbeing prototype. Instead of simply blocking a child after excessive screen time, it suggests a personalized offline activity based on mood choices and saved feedback.

> “Don't just stop the screen. Start something better.”

## Features

- Checks whether screen time exceeds a 90-minute daily limit
- Lets the child select their current mood
- Recommends an offline activity
- Explains why an activity was recommended
- Saves activity ratings in `preferences.txt`
- Learns category preferences from previous ratings
- Saves BeyondPoints in `points.txt`
- Unlocks achievements: Rising Star and Balance Champion
- Calculates a non-judgmental Digital Habit Score
- Displays a weekly balance report using demo data

## Recommendation Flow

```text
Screen Time → Mood Choice → Offline Recommendation
→ Completion → Rating → Saved Preference → Better Future Suggestions