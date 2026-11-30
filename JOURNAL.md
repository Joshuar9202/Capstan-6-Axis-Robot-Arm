---
title: "Capstan 6 Axis Robot Arm"
author: "Joshua Rambiya"
description: "Robot arm that uses 3 stepper motors for the base joints and 3 BLDCs with FOC for the wrist joints."
created_at: "2026-10-10"
---

# October 11: Wrist Complete

I'm working from the end effector down, so starting with the wrist. I finished the differential mechanism on the wrist and the pulleys for channeling the string into the differential mechanism
Tomorrow I'm going to try to finish at least the first arm link. I'll also print out the initial versions of the wrist mechanism.

<img width="1160" height="760" alt="image" src="https://github.com/user-attachments/assets/a5a5beb4-c2a2-4ef6-a270-5db7dc4dc6f0" />

**Total time spent: 2 hours 40 minutes**


# October 12: First link done & wrist built

Built the wrist. Had a few issues with tolerances but not an extraordinary amount. While designing the wrist, I originally planned to have the first arm link attach on the inside of the wrist assembly,
but after printing it I realized that the holes were too close to the top of the assembly, so it would limit the mechanisms rotation. I want each DOF to have at least 180 degrees of rotation 
so I just designed the first link to be on the outside instead.

<img width="1216" height="804" alt="image" src="https://github.com/user-attachments/assets/ac566e7d-dc4a-486f-b13d-f85c10c6c2f1" />


**Total time spent: 1 hour 59 minutes**

# October 13: First and Second links completely CADed

Figured out how the rigging works for the wrist actuation. For the rolling contact joint that I'm using for the elbow, I'm having a bit of trouble mating it correctly in the CAD so its a little bit off, but its okay. I'm going to start printing the parts soon, but I still need to design a spot for the encoders. Also I still need to CAD the base of the entire thing. The base will house all of the stepper motors for the elbow and base joints. Also I did the calculations for the elbow and base torques and I will need approximately 1.7Nm for the base and 0.9Nm for the elbow. This is a high end estimate since the CAD I'm assuming is lighter than the real thing (also I may have gotten the math wrong who knows, so better safe than sorry) Since the stepper motors I'm using have 42Ncm (0.42Nm) of torque I'm going to have a 4:1 ratio on the base and a 2:1 ratio on the elbow joint.

<img width="1216" height="804" alt="image" src="https://github.com/user-attachments/assets/c1d3ac3e-1216-40a9-b753-ec6528b5ea6d" />
<img width="1920" height="1574" alt="image" src="https://github.com/user-attachments/assets/0670b0aa-80cf-454f-9db4-30263ef488f2" />

I also added the channels for the capstan mechanism for the base joint.

<img width="1312" height="942" alt="image" src="https://github.com/user-attachments/assets/23a7c9c1-8137-46e3-93a0-063a01d26e0f" />


**Total time spent: 3 hours 43 minutes**


# October 16: Built first and second link

I forgot to devlog for the past 2 days, but I still worked on the project, I finished the entire CAD and tested to make sure the encoder geometry worked because I have had issues with the magnet not sensing in the past. It works great though. I printed out all the parts and am about halfway done with assembly. I think its possible to get this wrapped up in the next 2 days assuming I have little to know issues. The two sliders on the first link are binding a bit though so I might need to redesign that. I also have to do the rigging and I am not looking forward to that.

<img width="1920" height="1440" alt="image" src="https://github.com/user-attachments/assets/12fd5f37-781a-4d36-b8f3-92c417e051b5" />
<img width="1842" height="870" alt="image" src="https://github.com/user-attachments/assets/0e3afcb9-1e0c-4843-87c6-eefb5f20cf74" />

**Total time spent: 7 hours 11 minutes**


# October 17: Rigging

This thing is genuine ragebait. I spend the past hour trying to flip a pulley around and then two of the wrist degrees of freedom don't work because I didn't spool in enough string. I know what I need to do tomorrow though, I basically will have to redo the entire rigging. Its going to be a long day.

<img width="1500" height="2000" alt="image" src="https://github.com/user-attachments/assets/797b353b-3b3a-46b0-93a2-4eacf36271c0" />

**Total time spent: 5 hours 12 minutes**

# October 18: Hardware Done

I have become too familiar with the smell of superglue. I had to redo basically all of the rigging I did yesterday, making sure this time to add string onto the spools. That took way too long already but that was only half the battle. Then I had to attach it to the base, a process that included 4 more strings to rig. That process was a lot smoother though, and everything actually looks really good.
The bevel gears on the wrist and the rolling contact joint rigging sometimes slip, so I might have to put a dab of superglue on those. The rigging on the turret slips to the point of the turret not working, so I'm going to have to redo that entire rigging, but its only one string so it shouldn't be too bad. 
I tested the stepper motors and the wires that came with them for some reason have the phases out of order which is weird, maybe it was meant for something else non Arduino related. I'm going to have to cut those and solder them though. I tested with some other wires that I knew did work. However, my calculations used the stall torque of the motors which was really dumb on my end I don't know how I missed that but oh well. Surprisingly, the joints still mostly work, its only that it stalls out when its fully extended and the base tries to go up, but that's easily solvable in code, and I'm almost never going to have to fully extend anyway. 

<img width="1440" height="1920" alt="image" src="https://github.com/user-attachments/assets/26e2bdc8-e927-43ab-8e9b-47c3af25376b" />

https://github.com/user-attachments/assets/15947638-a03b-4767-99b3-7de28c2206a6


https://github.com/user-attachments/assets/0a5a708e-31b8-432d-a171-21a7236f6422



**Total time spent: 5 hours 30 minutes**

# October 29: Stepper Motors Working Well

I added acceleration and half stepping to the motors to make everything look a little bit smoother. It sounds really nice now though. I don't have as much time because of school (the past days were all during fall break), but hopefully I'll still be able to finish this in the next 2 weeks or so. Only thing that's left is FOC though.



https://github.com/user-attachments/assets/f1d51fd2-da44-4a17-a536-5e1a9c431e59


<img width="2560" height="1326" alt="image" src="https://github.com/user-attachments/assets/89f24a50-7a65-47c5-9c8c-bba6645584bf" />



**Total time spent: 2 hours 8 minutes**

# November 1: Finished wiring completely

I finished the simpleFOC wiring which took a lot longer than I thought because of the number of wires needed. I really need to make a simpleFOC shield for multiple simpleFOC minis in the future. I also designed a mount for the simpleFOCs, wagos, and the stm32 nucleo. I got to testing the sensors and confirmed they work but didn't test the motors themselves.

<img width="2000" height="1500" alt="image" src="https://github.com/user-attachments/assets/55796918-1560-48a3-aa4c-7b7364479346" />

**Total time spent: 4 hours 42 minutes**

# November 4: More FOC

Got one of the motors kinda sorta working. It works with the simpleFOC example code at least so thats something but I still need to implement it correctly in my own code. But at least it verifies the hardware is working. The other two motors, im not sure whats wrong with them. Also while testing the one motor that does work, I think I did too many rotations or something, so the string came loose. I got it back on tight but now the top motor acts kinda weird, when rotating by hand it has different resistances throughout the rotation. Also somehow the base joint rigging snapped.

<img width="1500" height="2000" alt="image" src="https://github.com/user-attachments/assets/1d911e22-94b1-416b-a30a-ea45bfb50fa2" />

**Total time spent: 2 hours 45 minutes**


# November 8: FOC working

Finally got FOC working on all 3 motors. Turns out the problem was the pin assignments, so I was using PA2 originally for one of the IN pins on the simpleFOC, but I guess that messes with serial communication on the nucleo, because when I changed that pin to PA15, it worked fine. When using PA2 it just printed gibberish. The string also tends to come loose because of the acceleration of the motor on startup, so I have to fix the rigging again. That's why in the video of the top motor the left side tensioner pulley doesn't move backward. I'll probably just set the rope on the pulleys and then add some quick fix tensioner. I should have used a string that had less elasticity than the one I'm using right now, so probably something like dyneema or kevlar, but it works fine if I just limit the speed. I'm pretty close to being able to ship, now that everything is working I just have to finalize the code and make the wiring diagram. Also the rigging on the base joint snapped...(I really should've used better string)
The photo is the sensors actually sensing the motors on initialization and being able to start FOC successfully.

<img width="588" height="1217" alt="image" src="https://github.com/user-attachments/assets/5fd57df0-5b6e-49fa-a408-b75de886eadb" />



https://github.com/user-attachments/assets/1abbcc5f-d382-410a-86f1-7e8e93272c82



https://github.com/user-attachments/assets/166a7aaf-343e-45d8-bc5e-37f805528850



**Total time spent: 1 hour 59 minutes**

# November 24: 2/3 Wrist Joints working!

Finally got the motors to be coordinated enough to hold their FOC for more than 30 seconds. The bottom wrist motor still doesn't work on startup so I think I'll just have to find a way to bypass startup on the motor entirely. The other two motors though work great for once. They can control the pivoting of the entire wrist mechanism (pitch), and the output (roll). It also seems that under the hood of simpleFOC, it does not handle multiple rotations. I got it to work when the encoder was greater than 6.28 (its in radians) but after about 15 seconds, it would randomly hallucinate multiple rotations and jump to something like 24 on the encoder value for some reason. I got past this by just avoiding the issue entirely, I'm just going to keep the rotations of the motor from 3-6, I didn't need that many rotations anyways. Thats the hard part though, I think I can get it done this week since I have a break from school again. 


<img width="900" height="914" alt="image" src="https://github.com/user-attachments/assets/8d04b72f-be44-418c-94d3-db9d054053db" />



https://github.com/user-attachments/assets/f76d259e-cca8-4439-b38d-a29c8356defa


https://github.com/user-attachments/assets/d1159be4-3279-4785-ac05-504f4a913dcc



**Total time spent: 5 hours 16 minutes**

# November 29: Done.

I'm going to try and ship once I get the documentation together. I'm not sure why anyone would try and recreate this, but here's some things that I would suggest to anyone that does want to try.
- Use inelastic string. My string was way too stretchy so it has a backlash of about +- 15 degrees or something its bad.
- Use paperclips bent into hooks to do the rigging. The rigging is the worst part of it all and the paperclips will make your life ten times easier.
- Use superglue to stick the string. It works surprisingly well and it helps that it dries fast.
- Expect to have to redo the rigging multiple times
It was quite the project, one of the most ambitious projects I've done to date.

<img width="532" height="1225" alt="image" src="https://github.com/user-attachments/assets/a43494fc-25fe-490b-bb59-779e41778b0b" />


**Total time spent: 7 hours 39 minutes**



