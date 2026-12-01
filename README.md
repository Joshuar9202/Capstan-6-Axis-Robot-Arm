# Capstan 6 Axis Robot Arm

I wanted to make a 6 axis robot arm, but making the standard one is boring. Thus after scouring the internet for unique designs, I found this: https://www.youtube.com/watch?v=cjIVU-O5PHo
Their design uses string for every joint and manages to compact the arm to allow the motors for the wrist to be placed within the first link. Thus, there are zero motors that are on the end effector. This keeps the weight low and makes it more agile. 
I used their concept to make design my own custom version of a entirely string actuated robot arm. The arm uses 3 stepper motors for the base, elbow, and turret joints, and uses 3 simpleFOC minis with small brushless gimbal motors for the wrist's roll, pitch, and yaw.

Unique features:
- No motors past the first joint of the arm
- Rolling contact elbow joint so it can stow perfectly flat and extend perfectly flat as well.
- Every joint is ultimately driven by string
- Differential wrist

Demo Video: to be added


# Build
## 3D Prints
Everything 3D printed comes together exactly as it is in the CAD with M3 and M2 screws. I printed everything with the standard preset on orca slicer, nothing too fancy here. Most parts should also be able to print without supports.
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


Notes:
- The blue and red is technically the same string and so is the green and purple
- In the image where the string wraps around the differential gear, I used another loop to add friction
- **The two side motors need a few loops of extra string** so that the mechanism can actually move.

### Rolling Contact Joint (RCJ)
This is the only string joint that hasn't broken yet surprisingly.



### Base

### Elbow

### Turret

# Code





