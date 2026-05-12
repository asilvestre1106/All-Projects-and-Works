The Grim Reaper is assigned to assess whether the souls qualify for reincarnation. He can immediately change the status of the soul with his words. The status of the soul is dependent on the soul's karma points.

If the soul's karma points are at least 0 and at most 20, the soul will become a rock.
If the soul's karma points are at least 21 and at most 40, the soul will become a plant.
If the soul's karma points are at least 41 and at most 60, the soul will become a beast.
if the soul's karma points are at least 61 and at most 80, the soul will become a human.
If the soul's karma points are at least 81 and at most 100, the soul will become a demi-human.

This is solidified when the Grim Reaper chants:
"<SOUL_NAME>, you are a <SOUL_TYPE> in your next life!"

However, if the Goblin (soul type is 'goblin') dies, he is reincarnated as a goblin.
"Goblin, my friend, we have a long life to live. Reincarnate as a goblin again in your next life!"

Note: All reincarnated individuals will start with 0 Karma Points.

## Input Format:
Soul Name Soul Type Soul Karma Points

## Output Format:
Soul Name: Soul Type (Soul Karma Points)
Grim Repear's Custom Message
Soul Name: Soul Type (Soul Karma Points)

## Sample Inputs
Aang demi-human 95
Sokka human 20

## Sample Outputs
Aang: demi-human (95)
Aang, you are a demi-human in your next life!
Aang: demi-human (0)
Sokka: human (20)
Sokka, you are a rock in your next life!
Sokka: rock (0)

## Requested Compiled Input and Output
Aang demi-human 95
Aang: demi-human (95)
Aang, you are a demi-human in your next life!
Aang: demi-human (0)
Sokka human 20
Sokka: human (20)
Sokka, you are a rock in your next life!
Sokka: rock (0)

## Constraints
1. Use C++
2. soulAssessment should contain all of Grim Reaper's functionalities.
3. Use pass-by-reference when changing the soul's type and karma points.
4. If the soul type and the soul karma points do not meet the established constraints:
The Grim Reaper will condemn the soul as a demon with -1 karma point.

He will chant:
"<SOUL_NAME>, repent and rot in the underworld!"