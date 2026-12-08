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

## Naming Conventions for the joints (this is the same in the code):

<img width="2547" height="3296" alt="Assembly 1(2)" src="https://github.com/user-attachments/assets/06b5b43e-4145-4468-919f-20a44de07012" />

## BOM
		
| Item Name | Qty | Price (total) (USD) | Item link | Notes |
| :--- | :--- | :--- | :--- | :--- |
| SimpleFOC Mini Driver | 3 | $7.99 | https://www.amazon.com/dp/B0CMD2316W?ref=ppx_yo2ov_dt_b_fed_asin_title | SimpleFOC v1.0 driver for the driving the brushless gimbal motors. |
| Brushless Gimbal Motor | 3 | $13.79 | https://www.amazon.com/sspa/click?ie=UTF8&spc=MToxMjY2ODQzOTA3MTk5MjA6MTc4MzA0MDQ1ODpzcF9tdGY6MzAxMDE3MzU1MjY0OTAyOjowOjo&url=%2FHapivida-Outdoor-Brushless-Drones-Accessory%2Fdp%2FB0DZBGGXVV%2Fref%3Dsr_1_12_sspa%3Fdib%3DeyJ2IjoiMSJ9.oTbdqpniBCXI6WxJwUnAulQYLghqrnfY4o4qDcR19znvsWRlMuYjQ_bEd-evWVkRG--gtdhQpHWvQ55nkKX3PEZVjzzXuGnlI0-MJTbIYQsjXga6U1Kxf8f8A8xI9wRW6XxoVDoY7mUvwEhX7k_okHuVQE5QECUUrU9SqXG5VjEhLAifhqvTBFTy5_dHsaaaqslQRu8qqF6TYCmOlcE11t-pkdniI8yUBEdoBnL4ZrUTYdGjFzgzC72qdWrXL5brgmO7pm9Sb6L9bl3Lz5TQ3f-hqG3OFpEb5MfVyqgvS9g.ApHMP3Fmhvl_c6C5LDDBRB85TU9UPsRKvemXRrHZnRk%26dib_tag%3Dse%26keywords%3Dbrushless%2Bgimbal%2Bmotor%26qid%3D1783040458%26sr%3D8-12-spons%26sp_csd%3Dd2lkZ2V0TmFtZT1zcF9tdGY%26psc%3D1 |  |
| Stepper Motor Shield (with A4988 drivers) | 1 | $9.99 | https://www.amazon.com/Organizer-Expansion-Stepper-Heatsink-Arduino/dp/B07TT3C3HB/ref=sr_1_4?crid=3E9LSXCRX7OZF&dib=eyJ2IjoiMSJ9.WBYj4O25SxgZWSPiHGLFTN1IH9MAXRhfYVmaGXs1kX_ti8UZv-HxsZAVXzvOxVK_q-Y4am5KuPaqvOY8qlSHONCLupdKS2CnX93Z7l8qFZnbFhelwQrMbujuKvJvZO8aOQoyFA_eMwthiWfIekYgDw98ghrDcN6myDgBBCr0RtSIdC-jfzz_OBXtTuDKqbk7Wm-f8E3r8GZN9dgfXc_xUoU0W7Gu5QRD8lJ0NrOUpnM.4aU2Gzqw9ymFTLROsCx5XjMOZnJGNgjBfyMgKJSch2w&dib_tag=se&keywords=stepper+motor+shield+arduino&qid=1795624235&sprefix=stepper+mtoor+shield%2Caps%2C225&sr=8-4 | Includes 4 A4988 drivers, we only need 3 though |
| Stepper Motors | 1 | $25.99 | https://www.amazon.com/STEPPERONLINE-Stepper-Bipolar-42x42x38mm-Connector/dp/B0B38GHRH8/ref=sr_1_4?crid=1GHX9VZLO36A&dib=eyJ2IjoiMSJ9.-_z8ev-g5GRQvWouWunBG51beHCjbW0sVhGOsdmrCYvPSSkM50Jq4gS_GfDwtA5g_YCy4SLQYsDs203T9g3vrNuPVQvs9hXNzi4yEafmJJOY6t0oy5n7_bmKyRo5VxEfmozkI0jdhLqlkOpXIXrmKNzYpl4TC0XnJJmsTTp-8LigVn6zrTkahwV_C72NI4-mdhA_Vgyg9FemjRsntsJ6mi-FfY54LG0QeVjcDIMX6PI.SLbkLWq-d9P-nWJEYPbJBTb2ArYpI_nqsvNB-uIMvQo&dib_tag=se&keywords=Stepper%2Bmotors&qid=1795624310&sprefix=stepper%2Bmotors%2B%2Caps%2C172&sr=8-4&th=1 | Pack of 3 motors |
| AS5600 Encoders | 1 | $8.99 | https://www.amazon.com/dp/B09SD7RHXS?ref=ppx_yo2ov_dt_b_fed_asin_title | 4 pcs in 1 |
| STM32 Nucelo 64 F411RE | 1 | $28.88 | https://www.amazon.com/dp/B07JYF8RRB?ref=ppx_yo2ov_dt_b_fed_asin_title |  |
| XT30 Connectors | 1 | $8.99 | https://www.amazon.com/dp/B09LYHHS9J?ref_=ppx_hzsearch_conn_dt_b_fed_asin_title_1 | Contains 5x pairs |
| String | 1 | $8.95 | https://www.amazon.com/emma-kites-220lbs-Braided-Polyethylene/dp/B0829KT3FV/ref=sr_1_1?crid=37BATJY4GSA2F&dib=eyJ2IjoiMSJ9.1cMb9n9rqvF1lFtPEQX28PJ9SEYntV4L2tlcZqy2W5Exk0FxtrYJ3LjrsfLhPud4hjbHnCr9xeDLkxe6uEG3a-_KUKaaEfSFc23Vu5_0PkwqrPDcJMKHME1jTJ-Xi0dwV-EAOZGmzPaHZ_YF9HnG_9q89y1xgMcSIh7kM9KHg6ZVR5LQtprANqOjJdASgGp7IAMR8RNPKNUoO6cw2vh304PdiuOB3IMbqFc_jDmmbjjmshUdrIi2cDXTUOj5yHndZ9cnt4eGw923fFl_sYdPTyuzm3kyJ1GHE07zUDMpzUE.fTXBbdnC56AA2eBHJpoitfI14kWxyrK0u-jNnHVHNEE&dib_tag=se&keywords=dyneema+cord+1mm&qid=1795624678&sprefix=dyneema+cord%2Caps%2C191&sr=8-1 | Technically you should be using this string, but I used crocheting thread. The thread I used just makes it have way more backlash since its slightly elastic. |
| 3D printer filament (PLA) | 1 | $11.99 | https://www.amazon.com/Printer-Filament-SUNLU-Dimensional-Accuracy/dp/B07XG3RM58/ref=sr_1_9?crid=30MMU80N7UQR4&dib=eyJ2IjoiMSJ9.yplyGOlZhX2PcL6VY5-1AudYQLCEF-JpnY-Na-a0LUgw2ajKUoknNSsemiqdhx068rVQfQD4-jDEiem2eq5zWWHeXeuoFtTzG89WQngItrqy8iFss3UCbQvzEaxBKjNlKXC-06MqB4CM59lufY5ClN3rDPj9v7Sj4THBctAL8I9NnvZx5jjjuH5Y5s31f4r8AFkZ0GijnZn_rw-rDTmL2Msn7-Awrtznp0Uo9m5WK6c.xpP0dmi_il5Bj-n6uFJl5SXNyAZTRBxMt6plMP6GLQg&dib_tag=se&keywords=3d%2Bprinter%2Bfilament&qid=1795624814&sprefix=3d%2Bprinter%2Bfilament%2B%2Caps%2C184&sr=8-9&th=1 | PLA is fine for this, theres not that much load |
| 5 port wagos | 1 | $10.47 | https://www.homedepot.com/p/WAGO-221-415K006-000-5-Wire-Lever-Nuts-Conductor-Compact-Splicing-Connectors-12-24-AWG-10-Pack-221-415K006-000/334555610 | 10 pack, only 2 are needed |
| M3 Screws | 1 | $7.98 | https://www.amazon.com/dp/B0DDXYX6KN?ref=ppx_yo2ov_dt_b_fed_asin_title | assorted, obviously not all are used |
| M2 Screws | 1 | $6.99 | https://www.amazon.com/dp/B0DDY2L533?ref=ppx_yo2ov_dt_b_fed_asin_title | assorted, obviously not all are used |
| mini breadboard | 1 | $1.50 | https://www.amazon.com/dp/B07TBMNTPQ?ref_=ppx_hzsearch_conn_dt_b_fed_asin_title_5 |  |
| jumper wires | 1 | $6.98 | amazon.com/Elegoo-EL-CP-004-Multicolored-Breadboard-arduino/dp/B01EV70C78/ref=sr_1_1_sspa?crid=4REY28GS1PNB&dib=eyJ2IjoiMSJ9.QGbaFF62mgZ1Tf0J7CajkKK_QnohU3vh2tgdUjfAZdbU3v2uZan5B4FNNpdxZ_1oxubdt_Oxiymd2TTly5drie147GLYtS-m-0FtWGzBVSY82BxA0FTnwZYdFxf6KCX89OF2LiurxqcDtFwg-ay6Nu4UVPmcwph3xOWo7KEbU-EbI4rjs5jGc-GA9vQ6xhn91WxKfpmP4igXUZ-l_jwK3qw0kuNmCWRiMj4HEGCc_bNLKVtyBpBDkyofYcvez5Zz9oqAPxm8MA3hQVeiYUFtEZbU3lNpPMllVFX0i5G0_fU.CDWYUhLF3CP9yzOWB9F4uKJTVUKlf8sJ97FZCG-lgSs&dib_tag=se&keywords=jumper+wires&qid=1783044086&s=industrial&sprefix=jumper+wires%2Cindustrial%2C256&sr=1-1-spons&sp_csd=d2lkZ2V0TmFtZT1zcF9hdGY&psc=1 |  |
| superglue | 1 | $2.98 | https://www.amazon.com/Loctite-Super-Liquid-2-Gram-1399963/dp/B003YHEJ3K/ref=sr_1_4?crid=94FSW4OJRIPR&dib=eyJ2IjoiMSJ9.3veU7htTl_l1dHpolCEhz0kQwizQk9AJ5_wk4sBJLdY3kaVaFXnv9_irrl4It-YsWz_pdtcZvIudTEziMxqA6Bgd33zrW4j39gdExs_aUr3zjgufFPjxXbPLABN0er53bDAoLK8TC4jJTvJmXt4wSaiTHsIpfVvrjj94ulbixXebRli73BwuqmvMWfvtU7TgYS0wsjgHBuqxqA87iaBdQqSi9ophz8qPSaq5hm6LFqc.GsWsgo6UowToFXaPUWVHHzpixHXERiWTUoTs7kH7KAA&dib_tag=se&keywords=superglue&qid=1796678905&sprefix=superglu%2Caps%2C163&sr=8-4&th=1 | Absolute lifesaver for bonding the string to the parts |
| Total Price (USD): | $206.02 |  |  |  |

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



