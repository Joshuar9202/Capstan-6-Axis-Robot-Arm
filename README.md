# Capstan 6 Axis Robot Arm

I wanted to make a 6 axis robot arm, but making the standard one is boring. Thus after scouring the internet for unique designs, I found this: https://www.youtube.com/watch?v=cjIVU-O5PHo
Their design uses string for every joint and manages to compact the arm to allow the motors for the wrist to be placed within the first link. Thus, there are zero motors that are on the end effector. This keeps the weight low and makes it more agile. 
I used their concept to make design my own custom version of a entirely string actuated robot arm. The arm uses 3 stepper motors for the base, elbow, and turret joints, and uses 3 simpleFOC minis with small brushless gimbal motors for the wrist's roll, pitch, and yaw.

Unique features:
- No motors past the first joint of the arm
- Rolling contact elbow joint so it can stow perfectly flat and extend perfectly flat as well.
- Every joint is ultimately driven by string
- Differential wrist

See it in action: [![Demo Video](https://www.youtube.com/watch?v=L4Hjxcei7TY)](https://www.youtube.com/watch?v=L4Hjxcei7TY)

<img width="1333" height="1000" alt="image" src="https://github.com/user-attachments/assets/e3383929-a20a-4cb6-8ba0-be06d0130555" />

# Build

Naming Conventions for the joints (this is the same in the code):

<img width="2547" height="3296" alt="Assembly 1(2)" src="https://github.com/user-attachments/assets/06b5b43e-4145-4468-919f-20a44de07012" />


## 3D Prints
Everything 3D printed comes together exactly as it is in the CAD with M3 and M2 screws. I printed everything with the standard preset on orca slicer, nothing too fancy here. Most parts should also be able to print without supports. I used PLA for everything.
<img width="2547" height="3296" alt="Assembly 1" src="https://github.com/user-attachments/assets/73a2e4c9-e159-4c39-935b-44c97411ac01" />

Note on this part right here:
<img width="2547" height="3296" alt="Assembly 1(1)" src="https://github.com/user-attachments/assets/f0a3dbc2-8345-4597-8aa6-36582bfb819e" />
The screws will come loose and its honestly a pain to assemble (should've designed it better, note for a potential v2), so I ended up just super-gluing the top washer to the holders to allow it to slide. On the topic of sliding as well, a little bit of scotch tape can be used to reduce the friction between the washer and the top plate.

## String
This is by far the worst part of this entire build.
### Wrist
Wrist rigging follows this diagram:

<img width="466" height="375" alt="Screenshot 2026-11-30 at 9 11 40 PM" src="https://github.com/user-attachments/assets/9e7a2d8d-8413-4e81-82f2-e870f5df3b80" />

Photo credit: IRIM LAB KOREATECH

<img width="3560" height="4744" alt="20261202_200644" src="https://github.com/user-attachments/assets/d770d0ea-79eb-4403-a786-c3022faae65e" />

<img width="3000" height="4000" alt="20261202_201128" src="https://github.com/user-attachments/assets/e111b3da-ce85-4d7e-bddf-5f4360b09cde" />

Notes:
- The blue and red is technically the same string and so is the green and purple
- In the image where the string wraps around the differential gear, I used 2 loops to add friction
- **The two side motors need a few loops of extra string** so that the mechanism can actually move.
- It makes it much easier to move the string around if you use paperclips bent into hooks

### Rolling Contact Joint (RCJ)

<img width="1083" height="1444" alt="image" src="https://github.com/user-attachments/assets/97638da3-8738-4eea-a70a-883f5be4cf44" />

This is the only string joint that hasn't broken yet surprisingly.Its pretty easy to rig this part. Weave the thread up and down through the two discs. Similar to the rolling contact joints in this video: https://www.youtube.com/watch?v=TQiLLcumqDw

### Base

<img width="4000" height="3000" alt="20261202_200812" src="https://github.com/user-attachments/assets/bb7ea6d8-ef1f-42a8-80c9-2b9b02b30b38" />

Rigging follows this picture. Stick one side of the string to the first link, then wrap it around the red base driving axle twice for added friction. Then stick the other side of the string to the other side of the first link. Use superglue for connections. 

### Elbow

<img width="3296" height="2547" alt="Assembly 1" src="https://github.com/user-attachments/assets/ff14a7e1-3cf0-48cc-b827-53f3f6e6360b" />

<img width="3296" height="2547" alt="Assembly 1 (1)" src="https://github.com/user-attachments/assets/a15e2ad3-b6bf-4788-a9a6-c2f88395318c" />

<img width="3000" height="4000" alt="20261202_201201" src="https://github.com/user-attachments/assets/0c013ce5-5035-46be-b896-8e5dd083d090" />

Rigging follows this diagram. The string wraps around the knobs pictured below

### Turret

<img width="3000" height="4000" alt="20261202_200931" src="https://github.com/user-attachments/assets/f7bcef11-361a-4bb9-ae7d-916099122616" />

This one is a bit tricky but again not too bad. Start with the motor unattached to the base and then wrap the string twice around the pulley. Then, with tension on the string so it doesn't come off the pulley, place the motor on top of the base mount and superglue one side of the string to the turret. Then while making sure the other side is taught, pull the string as tight as possible and superglue the rest. Finally put the screws in for the motor through the bottom. Test to make sure that the motor rotates with the turret.

# Wiring
Wiring is pretty straightforward according to the diagrams. I used a breadboard for the 3.3 volt and ground lines for the encoders and simpleFOCs. All electronics attach to the electronics mount that is in the CAD.

<img width="1848" height="1064" alt="image" src="https://github.com/user-attachments/assets/7dc1bb84-ae54-4cad-80fc-2aeb6f79a9b2" />

<img width="1848" height="1064" alt="image" src="https://github.com/user-attachments/assets/eb4258da-0b6c-47d1-9e52-b2478260a371" />

Note on the stepper motors: selecting different step resolutions will change the numerical value for the range of the steppers in the code.

# Code

The code has comments to help you along, but the only notable thing about it is the fact that I'm using version 2.3.4 of the simpleFOC library because when I tried the latest version (2.4.0) my motors didn't run at all, but they work fine on this version.

# Credits

Everything was custom made by me (Joshuar9202) alone. Inspired by https://www.youtube.com/watch?v=cjIVU-O5PHo

## AI Usage Declaration

AI was used minimally for debugging and determining pins for the hardware timers for the simpleFOCs.



