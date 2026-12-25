# Prototype Validation Report

## Think-Aloud Instructions
"Please use this prototype to complete three tasks. Speak your thoughts out loud as you click around—tell me what you expect to happen, what confuses you, and what you are looking for. We are testing the design, not you."

## User Tasks
1. **Task 1 (Register):** Find the "Arduino 101" workshop and register for it.
2. **Task 2 (Full Event):** Try to sign up for the "Hackathon kickoff" event.
3. **Task 3 (Cancel):** Go to your registrations and cancel your spot in "Arduino 101".

## Observer Metrics & Session Notes
* **User 1 (U1):**
  * Task 1 (25s): Clicked Arduino 101 easily, hesitated before clicking Register and asked *"Until when can I cancel?"*
  * Task 2 (15s): Saw FULL, joined waitlist smoothly.
  * Task 3 (70s): Hesitated on the home screen looking for where past signups live.
* **User 2 (U2):**
  * Task 1 (30s): Also asked about cancellation rules before registering.
  * Task 2 (40s): Clicked Hackathon kickoff expecting to register; didn't realize it had a waitlist until opening the detail page.
  * Task 3 (20s): Found My Registrations quickly.

## Findings Table

| # | Finding | User | Severity | Affects | Action |
|---|---|---|---|---|---|
| F1 | Both users asked "until when can I cancel?" before registering | U1, U2 | Major | FR-06, US-02 | CR-001: show the cancellation deadline on the event page |
| F2 | U2 did not notice the event was full until after clicking | U2 | Minor | US-09 | CR-002: show "FULL · join waiting list" in the list |
| F3 | Task "cancel" took 70 s: "my registrations" was hard to find | U1 | Minor | US-04 | No requirement change; design note for Lab-06 |
