SD Specifications

Part 1

Physical Layer

Simplified Specification

Version 6.00

April 10, 2017

Technical Committee SD Card Association

Draft Only Page

Draft Revision History for Simplified Version 6.00

<table><tr><td>Date</td><td>Draft Version</td><td>Changes compared to previous issue</td></tr><tr><td>March 21, 2017</td><td>Draft 0.50</td><td>Apply Ver.5.00 blank area to Ver.6.00 <br> Modified Simplified DS Bus Timing (6.6.6) <br> Modified Simplified HS Bus Timing (6.6.7) <br> Blanked Chapter 8 <br> Blanked Appendix A.1 <br> Added mechanical drawings to Appendix H</td></tr><tr><td>April 3, 2017</td><td>Draft 1.00</td><td>Draft for TC Check</td></tr><tr><td>April 10, 2017</td><td>Draft 1.01</td><td>Fixed Figures 4-46, 4-55 to 4-63 of VSC (4.13) <br> Fxied Figures 4-53 location (4.13.2.8)</td></tr></table>

## Revision History

<table><tr><td>Date</td><td>Version</td><td>Changes compared to previous issue</td></tr><tr><td>April 3, 2006</td><td>1.10</td><td>Physical Layer Simplified Specification Version 1.10 initial release. (Supplementary Notes Ver1.00 is applied.)</td></tr><tr><td>September 25, 2006</td><td>2.00</td><td>Physical Layer Simplified Specification Version 2.00 <br> (1) High Capacity Memory Card (SDHC) <br> (2) Speed Class 2/4/6</td></tr><tr><td>May 18, 2010</td><td>3.01</td><td>Physical Layer Simplified Specification Version 3.01 <br> (1) Extended Capacity Memory Card (SDXC) <br> (2) Ultra High Speed I (UHS-I) <br> (3) Speed Class 10 <br> (4) UHS Speed Grade 1 <br> (5) Current Limit</td></tr><tr><td>January 22, 2013</td><td>4.10</td><td>Physical Layer Simplified Specification Version 4.10 <br> (1) UHS-II Interface <br> (2) UHS Speed Grade 3 <br> (3) Power Limit <br> (4) Function Extension Specification</td></tr><tr><td>August 10, 2016</td><td>5.00</td><td>Physical Layer Simplified Specification Version 5.00 <br> (1) Video Speed Class VSC4/6/10/30/60/90</td></tr><tr><td>April 10, 2017</td><td>6.00</td><td>Physical Layer Simplified Specification Version 6.00 <br> (1) Discard and FULE to Erase <br> (2) Card Ownership Protection (COP) for Card Lock/Unlock <br> (3) Application Performance Class for A1/A2 <br> (4) Cache <br> (5) Self-Maintenance <br> (6) Command Queuing <br> (7) Simplifed Mechanical Drawings <br> (8) Simplifed Bus Timings</td></tr></table>

To the extent this proposed specification, which is being submitted for review under the IP Policy, implements, incorporates by reference or refers to any portion of versions 1.0 or 1.01 of the SD Specifications (including Parts 1 through 4), adoption of the proposed specification shall require Members utilizing the adopted specification to obtain the appropriate licenses from the SD-3C, LLC, as required for the utilization of those portion(s) of versions 1.0 or 1.01 of the SD Specifications.

For example, implementation of the SD Specifications in a host device under versions 1.0 or 1.01 and under the adopted specification requires the execution of a SD Host Ancillary License Agreement with the SD-3C, LLC; and implementation of the SD Specifications under versions 1.0 or 1.01 and under the proposed specification in a SD Card containing any memory storage capability (other than for storage of executable code for a controller or microprocessor within the SD Card) requires the execution of a SD Memory Card License Agreement with the SD-3C, LLC.

## Release of SD Simplified Specification/Addendum

The following conditions apply to the release of the SD Simplified Specification/Addendum by the SD Card Association. The Simplified Specification/Addendum is a subset of the complete version of SD Specification/Addendum that is owned by the SD Card Association.

## Conditions for publication

Publisher and Copyright Holder:

SD Card Association

2400 Camino Ramon, Suite 375

San Ramon, CA 94583 USA

Telephone: +1 (925) 275-6615,

Fax: +1 (925) 886-4870

E-mail: office@sdcard.org

Notes:

This Simplified Specification/Addendum is provided on a non-confidential basis subject to the disclaimers below. Any implementation of the Simplified Specification/Addendum may require a license from the SD Card Association or other third parties.

Disclaimers:

The information contained in the Simplified Specification/Addendum is presented only as a standard Specification/Addendum for SD Cards and SD Host/Ancillary products and is provided "AS-IS" without any representations or warranties of any kind. No responsibility is assumed by the SD Card Association for any damages, any infringements of patents or other right of the SD Card Association or any third parties, which may result from its use. No license is granted by implication, estoppel or otherwise under any patent or other rights of the SD Card Association or any third party. Nothing herein shall be construed as an obligation by the SD Card Association to disclose or distribute any technical information, know-how or other confidential information to any third party.

## Conventions Used in This Document

## Naming Conventions

- Some terms are capitalized to distinguish their definition from their common English meaning. Words not capitalized have their common English meaning.

## Numbers and Number Bases

- Hexadecimal numbers are written with a lower case "h" suffix, e.g., FFFFh and 80h.

- Binary numbers are written with a lower case "b" suffix (e.g., 10b).

- Binary numbers larger than four digits are written with a space dividing each group of four digits, as in 1000 0101 0010b.

- All other numbers are decimal.

## Key Words

- May: Indicates flexibility of choice with no implied recommendation or requirement.

nall: Indicates a mandatory requirement. Designers shall implement such mandatory requirements to ensure interchangeability and to claim conformance with the specification.

- Should: Indicates a strong recommendation but not a mandatory requirement. Designers should give strong consideration to such recommendations, but there is still a choice in implementation.

- Reserved: Indicates a bit, byte, field, and value that are set aside for future standardization or other usage. A reserved bit, byte, or field shall be set to zero unless specified differently in this specification, or in accordance with a future extension to this or other standards. Hosts and Cards are not required to check reserved bits, bytes, or fields for zero values. Values that are reserved for future standardization shall not be specified by hosts and cards.

## Application Notes

Some sections of this document provide guidance to the host implementers as follows:

Application Note:

This is an example of an application note.

## Table of Contents

1. General Description .1

2. System Features .3

3. SD Memory Card System Concept .5

3.1 Read-Write Property 5

3.2 Supply Voltage. 5

3.3 Card Capacity. 5

3.3.1 User Area and Protected Area 5

3.3.2 Card Capacity Classification 5

3.4 Speed Class 5

3.5 Bus Topology 6

3.6 Bus Protocol 7

3.6.1 SD Bus Protocol 7

3.6.2 SPI Bus Protocol 10

3.6.3 UHS-II Bus Protocol 10

3.7 SD Memory Card-Pins and Registers 11

3.7.1 SD Bus Pin Assignment 11

3.7.2 UHS-II Pin Assignment. 13

3.8 ROM Card 14

3.8.1 Register Setting Requirements 14

3.8.2 Unsupported Commands. 14

3.8.3 Optional Commands 14

3.8.4 WP Switch 14

3.9 Ultra High Speed Phase I (UHS-I) Card. 15

3.9.1 UHS-I Card Operation Modes. 15

3.9.2 UHS-I Card Types 15

3.9.3 UHS-I Host and Card Combination. 16

3.9.4 UHS-I Bus Speed Modes Selection Sequence 17

3.9.5 UHS-I System Block Diagram.. 18

3.9.6 Summary of Bus Speed Mode for UHS-I Card 18

3.10 Ultra High Speed Phase II (UHS-II) Card 19

3.10.1 UHS-II Card Operation Modes 19

3.10.2 UHS-II Card Type 19

3.10.3 UHS-II Host and Card Combination 20

3.10.4 UHS-II Interface Selection Sequence 20

3.10.5 Summary of Bus Speed Mode for UHS-II Card. 22

3.11 Application Performance Class 23

3.12 Cache 24

3.13 Self Maintenance 24

3.14 Command Queue 24

3.15 LV Interface 25

3.16 Higher Bus Speed of UHS-II (UHS-III) 25

4. SD Memory Card Functional Description 26

4.1 General. 26

4.2 Card Identification Mode 27

4.2.1 Card Reset 27

---

	4.2.2 Operating Condition Validation 																																													27

	4.2.3 Card Initialization and Identification Process 																																													29

		4.2.3.1 Initialization Command (ACMD41). 																																													31

	4.2.4 Bus Signal Voltage Switch Sequence 																																													32

		4.2.4.1 Initialization Sequence for UHS-I 																																													32

		4.2.4.2 Timing to Switch Signal Voltage 																																													33

		4.2.4.3 Timing of Voltage Switch Error Detection 																																													33

		4.2.4.4 Voltage Switch Command 																																													33

		4.2.4.5 Tuning Command 																																													33

		4.2.4.6 An Example of UHS-I System Block Diagram 																																													34

4.3 Data Transfer Mode 																																													35

	4.3.1 Wide Bus Selection/Deselection 																																													37

	4.3.2 2 GByte Card 																																													37

	4.3.3 Data Read 																																													37

	4.3.4 Data Write 																																													38

	4.3.5 Erase/Discard/FULE 																																													40

		4.3.5.1 Erase 																																													40

		4.3.5.2 Discard 																																													40

		4.3.5.3 Full User Area Logical Erase (FULE) 																																													41

	4.3.6 Write Protect Management 																																													42

	4.3.7 Card Lock/Unlock Operation 																																													44

		4.3.7.1 General. 																																													44

		4.3.7.2 Parameter and the Result of CMD42. 																																													53

		4.3.7.3 Forcing Erase 																																													57

		4.3.7.4 Relation Between ACMD6 and Lock/Unlock State 																																													58

		4.3.7.5 Commands Accepted for Locked Card 																																													59

		4.3.7.6 Three Types of Lock/Unlock Card. 																																													59

	4.3.8 Content Protection. 																																													60

	4.3.9 Application-Specific Commands 																																													61

		4.3.9.1 Application-Specific Command - APP_CMD (CMD55) 																																													61

		4.3.9.2 General Command - GEN_CMD (CMD56) 																																													61

	4.3.10 Switch Function Command 																																													62

		4.3.10.1 General. 																																													62

		4.3.10.2 Mode 0 Operation - Check Function 																																													64

		4.3.10.3 Mode 1 Operation - Set Function 																																													64

		4.3.10.4 Switch Function Status. 																																													68

		4.3.10.5 Relationship between CMD6 Data and Other Commands 																																													72

		4.3.10.6 Switch Function Flow Example 																																													72

		4.3.10.7 Example of Checking 																																													72

		4.3.10.8 Example of Switching 																																													72

	4.3.11 High-Speed Mode (25 MB/sec interface speed). 																																													73

	4.3.12 Command System 																																													73

	4.3.13 Send Interface Condition Command (CMD8) 																																													74

	4.3.14 Command Functional Difference in Card Capacity Types 																																													75

4.4 Clock Control 																																													76

4.5 Cyclic Redundancy Code (CRC). 																																													77

4.6 Error Conditions. 																																													79

	4.6.1 CRC and Illegal Command. 																																													79

	4.6.2 Read, Write and Erase Timeout Conditions 																																													79

		4.6.2.1 Read 																																													79

		4.6.2.2 Write 																																													79

		4.6.2.3 Erase 																																													80

---

---

4.7 Commands 																																															81

	4.7.1 Command Types 																																															81

	4.7.2 Command Format 																																															81

	4.7.3 Command Classes 																																															81

	4.7.4 Detailed Command Description 																																															86

	4.7.5 Difference of SD Commands Definition in UHS-II 																																															95

4.8 Card State Transition Table. 																																															96

4.9 Responses 																																															98

	4.9.1 R1 (normal response command): 																																															98

	4.9.2 R1b 																																															98

	4.9.3 R2 (CID, CSD register) 																																															98

	4.9.4 R3 (OCR register) 																																															99

	4.9.5 R6 (Published RCA response) 																																															99

	4.9.6 R7 (Card interface condition). 																																														100

4.10 Three Status Information of SD Memory Card 																																														101

	4.10.1 Card Status 																																														101

	4.10.2 SD Status 																																														105

		4.10.2.1 SIZE_OF_PROTECTED_AREA 																																														106

		4.10.2.2 SPEED_CLASS 																																														106

		4.10.2.3 PERFORMANCE_MOVE 																																														107

		4.10.2.4 AU_SIZE 																																														107

		4.10.2.5 ERASE_SIZE 																																														108

		4.10.2.6 ERASE_TIMEOUT 																																														108

		4.10.2.7 ERASE_OFFSET 																																														108

		4.10.2.8 UHS_SPEED_GRADE 																																														109

		4.10.2.9 UHS_AU_SIZE 																																														109

		4.10.2.10 VIDEO_SPEED_CLASS 																																														109

		4.10.2.11 VSC_AU_SIZE 																																														110

		4.10.2.12 SUS_ADDR 																																														.111

		4.10.2.13 APP_PERF_CLASS 																																														.111

		4.10.2.1 PERFORMANCE_ENHANCE 																																														112

	4.10.3 Task Status. 																																														112

4.11 Memory Array Partitioning 																																														113

4.12 Timings 																																														113

4.13 peed Class Specification. 																																														114

	4.13.1 Speed Class Specification for SDSC and SDHC 																																														114

		4.13.1.1 Allocation Unit (AU) . 																																														114

		4.13.1.2 Recording Unit (RU)... 																																														115

		4.13.1.3 Write Performance 																																														115

		4.13.1.4 Read Performance 																																														116

		4.13.1.5 Performance Curve Definition 																																														117

		4.13.1.6 Speed Class Definition 																																														117

		4.13.1.7 Consideration for Inserting FAT Update during Recording 																																														118

		4.13.1.8 Measurement Conditions and Requirements of the Speed Class. 																																														119

		4.13.1.9 CMD20 Support. 																																														120

	4.13.2 Speed Class Specification for SDXC 																																														121

		4.13.2.1 Speed Class Parameters 																																														121

		4.13.2.2 Write Performance 																																														121

		4.13.2.3 Read Performance 																																														122

		4.13.2.4 FAT Update. 																																														122

		4.13.2.5 CI (Continuous Information) Update 																																														122

		4.13.2.6 Distinction of Data Type 																																														123

---

4.13.2.7 Measurement Conditions and Requirements of the Speed Class for SDXC 123

4.13.2.8 Speed Class Control Command (CMD20). 124

4.13.2.9 Example of Speed Class Recording Sequence. 125

4.13.3 Speed Grade Specification for UHS-I and UHS-II 127

4.13.3.1 Speed Grade Parameters 127

4.13.3.2 Support of Speed Class Control Command (CMD20) 127

4.13.3.3 Speed Grade Measurement Conditions 128

4.13.3.4 Notes for Preparation Time of UHS-I and UHS-II Card 128

4.13.3.5 Host Operating Frequency 128

4.13.4 Video Speed Class Specification 129

4.13.4.1 AU Use in Video Speed Class. 129

4.13.4.2 Video Speed Class Parameters 133

4.13.4.3 Video Speed Class Timing 134

4.13.4.4 SD Interface Mode Requirements for Video Speed Classes. 136

4.13.4.5 Requirements of SD File System for Video Speed Class. 137

4.13.4.6 FAT Updates in Video Speed Class 137

4.13.4.7 CMD20 in Video Speed Class. 139

4.13.4.8 Video Speed Class Measurement Conditions 145

4.13.4.9 Host Operating Frequency 146

4.14 Erase Timeout Calculation 147

4.14.1 Erase Unit 147

4.14.2 Case Analysis of Erase Time Characteristics 147

4.14.3 Method for Erase Large Areas 148

4.14.4 Calculation of Erase Timeout Value Using the Parameter Registers 148

4.15 Set Block Count Command. 149

4.16 Application Performance Specification 150

4.16.1 Application Performance Classes 150

4.16.1.1 Application Performance Class 1 150

4.16.1.2 Application Performance Class 2 150

4.16.2 Application Performance Class Measurement Conditions 150

4.16.2.1 Clock Condition 150

4.16.2.2 Power Limit. 151

4.16.2.3 Host Operating Frequency. 151

4.16.2.4 Application Performance Measurement Conditions Overview 151

4.16.2.5 Sustained Sequential Write Performance Measurement Conditions Overview 152

4.16.3 Application Performance Class Parameters 152

4.16.3.1 Performance of Random Write, (PRw) 152

4.16.3.2 Performance of Random Read, (PRr). 152

4.16.3.3 Performance of Sustained Sequential Write, (PSSw) 152

4.17 Cache. 153

4.18 Self Maintenance.. 153

4.18.1 Card Initiated Maintenance 153

4.18.2 Host Initiated Maintenance 154

4.19 Command Queue 155

4.19.1 Command Queue Mode 155

4.19.1.1 Voluntary CQ Mode 156

4.19.1.2 Sequential CQ Mode 156

4.19.2 Command Support in CQ Mode 156

4.19.3 CURRENT_STATE for CQ mode 157

4.19.4 Card State Machine in CQ mode 157

4.19.5 Task Submission 157

4.19.6 Queued Task Status Check 158

---

		4.19.7 Execution of Task 																																															159

		4.19.8 Task Management 																																															159

5. Card Registers 																																															160

	5.1 OCR register. 																																															160

	5.2 CID register 																																															162

	5.3 CSD Register. 																																															163

		5.3.1 CSD_STRUCTURE 																																															163

		5.3.2 CSD Register (CSD Version 1.0) 																																															164

		5.3.3 CSD Register (CSD Version 2.0) 																																															171

	5.4 RCA register 																																															174

	5.5 DSR register (Optional) 																																															174

	5.6 SCR register. 																																															174

	5.7 Function Extension Specification 																																															179

		5.7.1 Extension Register Space 																																															179

		5.7.2 Extension Register Commands 																																															180

			5.7.2.1 Extension Register Read Command (Single Block) 																																															180

			5.7.2.2 Extension Register Write Command (Single Block) 																																															182

			5.7.2.3 Multiple Block Data Transfer 																																															184

			5.7.2.4 Extension Register Read Command (Multi-Block) 																																															185

			5.7.2.5 Extension Register Write Command (Multi-Block). 																																															186

			5.7.2.6 Error Status Indication. 																																															187

		5.7.3 General Information. 																																															188

			5.7.3.1 Common Header Fields 																																															189

			5.7.3.2 Function Fields per Function 																																															189

		5.7.4 Revision Management. 																																															191

		5.7.5 Event Indication Method 																																															191

			5.7.5.1 FX_EVENT (Bit06 of Card Status) 																																															191

			5.7.5.2 Function Extension Event (FXE) Register Set 																																															191

			5.7.5.3 Event Status Register 																																															192

			5.7.5.4 FX_EVENT Enable. 																																															192

	5.8 Application Specification on Function Extension 																																															193

		5.8.1 Power Management Function. 																																															193

			5.8.1.1 Abstract of Power Management Function 																																															193

			5.8.1.2 Extension Register Set for Power Management 																																															193

			5.8.1.3 Power Off Notification. 																																															195

			5.8.1.4 Power Sustenance 																																															196

			5.8.1.5 Power Down Mode. 																																															197

			5.8.1.6 General Information of Power Management Function 																																															198

		5.8.2 Performance Enhancement Function 																																															199

			5.8.2.1 Abstract of Performance Enhancement Function 																																															199

			5.8.2.2 Extension Register Set for Performance Enhancement Function 																																															199

			5.8.2.3 General Information of Performance Enhancement Function 																																															200

6. SD Memory Card Hardware Interface 																																															202

	6.1 Hot Insertion and Removal 																																															202

	6.2 Card Detection (Insertion/Removal) 																																															202

	6.3 Power Protection (Insertion/Removal). 																																															202

	6.4 Power Scheme 																																															203

		6.4.1 Power Up Sequence for SD Bus Interface 																																															203

			6.4.1.1 Power Up Time of Card. 																																															.203

			6.4.1.2 Power Up Time of Host 																																															204

---

6.4.1.3 Power On or Power Cycle 204

6.4.1.4 Power Supply Ramp Up. 204

6.4.1.5 Power Down and Power Cycle 204

6.4.2 Power Up Sequence for UHS-II Interface 205

6.4.2.1 Power Up Sequence of UHS-II Card 205

6.4.2.2 Power Up Sequence of UHS-II Host. 205

6.5 Programmable Card Output Driver (3.3V Single End) (Optional) 206

6.6 Bus Operating Conditions for 3.3V Signaling 206

6.6.1 Threshold Level for High Voltage Range 206

6.6.2 Peak Voltage and Leakage Current 206

6.6.3 Power Consumption 206

6.6.4 Bus signal line load 206

6.6.5 Bus Signal Levels 206

6.6.6 Bus Timing (Default) 207

6.6.7 Bus Timing (High-Speed Mode) 208

6.7 Driver Strength and Bus Timing for 1.8V Signaling 208

6.8 Electrical Static Discharge (ESD) Requirement 208

7. SPI Mode 209

7.1 Introduction 209

7.2 SPI Bus Protocol 209

7.2.1 Mode Selection and Initialization 210

7.2.2 Bus Transfer Protection 212

7.2.3 Data Read 212

7.2.4 Data Write 213

7.2.5 Erase & Write Protect Management 214

7.2.6 Read CID/CSD Registers 215

7.2.7 Reset Sequence 215

7.2.8 Error Conditions 215

7.2.9 Memory Array Partitioning 215

7.2.10 Card Lock/Unlock 215

7.2.11 Application Specific Commands 215

7.2.12 Content Protection Command 216

7.2.13 Switch Function Command 216

7.2.14 High Speed Mode. 216

7.2.15 Speed Class Specification 216

7.3 SPI Mode Transaction Packets 217

7.3.1 Command Tokens 217

7.3.1.1 Command Format 217

7.3.1.2 Command Classes 217

7.3.1.3 Detailed Command Description 219

7.3.1.4 Card Operation for CMD8 in SPI mode 224

7.3.2 Responses. 225

7.3.2.1 Format R1 225

7.3.2.2 Format R1b 225

7.3.2.3 Format R2. 226

7.3.2.4 Format R3. 227

7.3.2.5 Formats R4 & R5. 227

7.3.2.6 Format R7. 227

7.3.3 Control Tokens 228

7.3.3.1 Data Response Token 228

7.3.3.2 Start Block Tokens and Stop Tran Token 228

7.3.3.3 Data Error Token 229

7.3.4 Clearing Status Bits 229

7.4 Card Registers. 230

7.5 SPI Bus Timing Diagrams 231

7.6 SPI Electrical Interface 231

7.7 SPI Bus Operating Conditions 231

7.8 Bus Timing. 231

8. Sections Effective to SD I/F Mode and UHS-II Mode 232

Appendix A (Normative) : Reference 233

A. 1 Related Documentation 233

Appendix B (Normative) : Special Terms 234

B.1 Terminology. 234

B.2 Abbreviations. 235

Appendix C (Informative) : Examples for Fixed Delay UHS-I Host Design 237

Appendix D : UHS-I Tuning Procedure. 238

Appendix E : Host Power Delivery Network (PDN) Design Guide 239

Appendix F : Application Notes of Extension Function 240

F.1 Identification of Function Driver. 240

F.2 Concept of Event Detection Method. 241

F.2.1 Role of Driver Modules. 241

F.2.2 Host Implementation to use Event Detection Method 242

Appendix G (Informative) : Application Notes for Hosts supporting Application Performance Class 243

G.1 Check for Application Performance Class support. 243

Appendix H : Simplified Mechanical Drawings 244

H.1 Standard Size SD Card Simplified Dimensions 244

H.2 microSD Card Simplified Dimensions 245

## Table of Figures

Figure 1-1 : SD Specifications Documentation Structure 1

Figure 3-1 : SD Memory Card System Bus Topology. 6

Figure 3-2 : SD Memory Card System (SPI Mode) Bus Topology. 6

Figure 3-3 : UHS-II Bus Topologies. 6

Figure 3-4 : "no response" and "no data" Operations 7

Figure 3-5 : (Multiple) Block Read Operation. 7

Figure 3-6 : (Multiple) Block Write Operation. 8

Figure 3-7 : Command Token Format 8

Figure 3-8 : Response Token Format. 8

Figure 3-9 : Data Packet Format - Usual Data .9

Figure 3-10 : Data Packet Format - Wide Width Data 10

Figure 3-11 : SD Memory Card Shape and Interface (Top View) 11

Figure 3-12 : SD Memory Card Architecture. 12

Figure 3-13 : UHS-II Card Shape and Interface (Top View) 13

Figure 3-14 : UHS-I Card Type Modes of Operation versus Frequency Range.. 15

Figure 3-15 : UHS-I Card Type Modes of Operation versus Throughput 16

Figure 3-16 : Command Sequence to Use UHS-I 17

Figure 3-17 : Host and Card Block Diagram 18

Figure 3-18 : Interface Speed of UHS-II Card (UHS156 and UHS624) 19

Figure 3-19 : UHS-II Interface Detection. 20

Figure 3-20 : UHS-II Interface Initialization 21

Figure 3-21 : UHS-II Interface Deactivation 22

Figure 4-1 : SD Memory Card State Diagram (card identification mode) 28

Figure 4-2 : Card Initialization and Identification Flow (SD mode) 30

Figure 4-3 : Argument of ACMD41 31

Figure 4-4 : Response of ACMD41 31

Figure 4-5 : ACMD41 Timing Followed by Voltage Switch Sequence 32

Figure 4-6 : UHS-I Host Initialization Flow Chart 32

Figure 4-7 : Signal Voltage Switch Sequence 33

Figure 4-8 : Error Indication Timing. 33

Figure 4-9 : Voltage Switch Command 33

Figure 4-10 : Send Tuning Block Command 34

Figure 4-11 : Tuning Block on DAT[3:0] 34

Figure 4-12 : An Example of UHS-I System Block Diagram 34

Figure 4-13 : SD Memory Card State Diagram (data transfer mode). 35

Figure 4.3.5-1 : Flowchart of Card Behavior for Erase Command Sequence 42

Figure 4.3.7-1 : Simplified Non-COP Card State Diagram 46

Figure 4.3.7-2 Simplified COP Card State Diagram 47

Figure 4.3.7-3 : COP Card Protection Setup (left) and FEP Force Erase (right) Sequences 52

Figure 4.3.7-4 : COP Card Unlock/Lock Sequence 53

Figure 4-14 : Use of Switch Command 63

Figure 4-15 : Busy Status of 'Command System' 70

Figure 4-16 : CMD12 during CMD6; Case 1 72

Figure 4-17 : CMD12 during CMD6; Case 2 72

Figure 4-18 : Example of Switch Function flow. 72

Figure 4-19 : Switching Function Flow. 72

Figure 4-20 : CRC7 Generator/Checker 77

Figure 4-21 : CRC16 Generator/Checker .78

Figure 4-22 : Write Protection Hierarchy. 113

Figure 4-23 : Identification Timing (Card Identification Mode) 113

Figure 4-24 : SEND_RELATIVE_ADDR Timing. 113

Figure 4-25 : Command Response Timing (Data Transfer Mode) 113

Figure 4-26 : Timing of Response End to Next CMD Start (Data Transfer Mode) 113

Figure 4-27 : Timing of Command Sequences (All Modes). 113

Figure 4-28 : Timing of Single Block Read Command. 113

Figure 4-29 : Timing of Multiple Block Read Command 113

Figure 4-30 : Timing of Stop Command (CMD12, Data Transfer Mode) 113

Figure 4-31 : Timing of Single Block Write Command. 113

Figure 4-32 : Timing of Multiple Block Write Command. 113

Figure 4-33 : Stop Transmission Received during Data Transfer from the Host 113

Figure 4-34 : Stop Transmission Received during CRC Status. 113

Figure 4-35 : Stop Transmission Received during Busy of the Last Data Block. 113

Figure 4-36 : Stop Transmission Received while DAT is Tri-state 113

Figure 4-37 : Timing of Single Block Write Command. 113

Figure 4-38 : Clock Stop Timing at Block Gap in Read Operation 113

Figure 4-39 : Border Timing of CMD12 in Write Operation. 113

Figure 4-40 : Border Timing of CMD12 in Read Operation 113

Figure 4-41 : Data Packet Format in DDR50 mode - Usual Data. 113

Figure 4-42 : Data Packet Format in DDR50 mode - Wide Width Data 113

Figure 4-43 : CRC Status Token in DDR50 Mode 113

Figure 4-44 : CRC16 in DDR50 Mode 113

Figure 4-45 : Timing of Single Block Read Command in DDR50 Mode 113

Figure 4-46 : Overview of Speed Class Specification. 114

Figure 4-47 : Definition of Allocation Unit (AU) 115

Figure 4-48 : Example of Writing Fragmented AU 115

Figure 4-49 : Card Performances between 16 RUs. 117

Figure 4-50 : Three Performance Curves 118

Figure 4-51 : Typical Sequence of FAT Update 119

Figure 4-52 : Measurement of Pw (AU size is larger than 4MB) 122

Figure 4-53 : Definition of CMD20. 124

Figure 4-54 : Example of Speed Class Recording Sequence 126

Figure 4-55 : Example of Interleaved Multiple File Write in One AU 132

Figure 4-56 : Example of Concatenated File Write in One AU 132

Figure 4-57 : Access Rules for Multiple Files Recording. 133

Figure 4-58 : Time Components for Video Speed Class Performance Write Measurement. 134

Figure 4-59 : Measurement of Pw.. 135

Figure 4-60 : Read Performance Period for Pr and TFR(4KB) 136

Figure 4-61 : Example Sequence of FAT Cycle 138

Figure 4-62 : Definition of CMD20 (Video Speed Class) 139

Figure 4-63 : Example of the Relationship between Assigned AUs and the Active AU. 143

Figure 4-64 : Example Erase Characteristics (Case 1 TOFFSET=0) 147

Figure 4-65 : Example Erase Characteristics (Case 2 TOFFSET=2). 148

Figure 4-66 : Set Block Count Command 149

Figure 4-67 : Flowchart for Checking Cache 153

Figure 4-68 : Flowchart for Card Initiated Maintenance. 154

Figure 4-69 : Flowchart for Checking Host Initiated Maintenance. 155

Figure 4-70 : State Diagram in CQ Mode 157

Figure 4-71 : Illustration of Task Submission 158

Figure 4-72 : Illustration of Reading Task Ready Status. 158

Figure 4-73 : Illustration of Executing Read Task 159

Figure 4-74 : Illustration of Executing Write Task. 159

Figure 5-1 : ERASE_BLK_EN = 0 Example 168

Figure 5-2 : ERASE_BLK_EN = 1 Example 168

Figure 5-3 : Extension Register Space 179

Figure 5-4 : Read Extension Register Single Block Command (CMD48) 180

Figure 5-5 : Extension Register Read Operation by CMD48. 181

Figure 5-6 : Data Port Read Operation by CMD48 181

Figure 5-7 : Write Extension Register Single Block Command (CMD49) 182

Figure 5-8 : Extension Register Write Operation by CMD49 183

Figure 5-9 : Data Port Write Operation by CMD49 184

Figure 5-10 : Read Extension Register Multi-Block Command (CMD58) 185

Figure 5-11 : Extension Register and Data Port Read Operation by CMD58 185

Figure 5-12 : Write Extension Register Multi-Block Command (CMD59). 186

Figure 5-13 : Extension Register and Data Port Write Operation by CMD59 186

Figure 5-14 : General Information for Memory 188

Figure 5-15 : Data Structure of General Information 189

Figure 5-16 : Power Management Revision Register 194

Figure 5-17 : Power Management Status Register. 194

Figure 5-18 : Power Management Setting Register. 195

Figure 5-19 : Power Off Notification Flow 195

Figure 5-20 : Power Sustenance Enabling / Disabling Sequence Flow. 196

Figure 5-21 : Power Down Mode Entering / Exiting Sequence Flow.. 198

Figure 6-1 : Bus Circuitry Diagram. 202

Figure 6-2 : Improper Power Supply 202

Figure 6-3 : Short Circuit Protection. 202

Figure 6-4 : Power-up Diagram of Card 203

Figure 6-5 : Power Up Diagram of Host 204

Figure 6-6 : Power Up Sequence of UHS-II Device 205

Figure 6-7 : Power Up Sequence of UHS-II Host 205

Figure 6-8 : SD Memory Card Bus Driver 206

Figure 6-9 : Bus Signal Levels 206

Figure 6-10 : Card Input Timing (Default Speed Card) 207

Figure 6-11 : Card Output Timing (Default Speed Mode) 207

Figure 6-12 : Card Input Timing (High Speed Card).... 208

Figure 6-13 : Card Output Timing (High Speed Mode). 208

Figure 7-1 : SD Memory Card State Diagram (SPI mode) 210

Figure 7-2 : SPI Mode Initialization Flow . 211

Figure 7-3 : Single Block Read Operation 212

Figure 7-4 : Read Operation - Data Error. 213

Figure 7-5 : Multiple Block Read Operation. 213

Figure 7-6 : Single Block Write Operation. 213

Figure 7-7 : Multiple Block Write Operation 214

Figure 7-8 : 'No data' Operations 214

Figure 7-9 : R1 Response Format. 225

Figure 7-10 : R2 Response Format. 226

Figure 7-11 : R3 Response Format. 227

Figure 7-12 : R7 Response Format. 227

Figure 7-13 : Data Error Token. 229

Figure F - 1 : Hardware and Driver Layer of Host and Card. 241

Figure H - 1 : Standard Size SD Card Simplified Dimensions 244

245

## Table of Tables

Table 3-1 : SD Memory Card Pad Assignment 11

Table 3-2 : SD Memory Card Registers 12

Table 3-3 : UHS-II Interface Pad Assignment 13

Table 3-4 : Register Setting Requirements for ROM Card 14

Table 3-5 : UHS-I Host and Card Combinations 16

Table 3-6 : Bus Speed Modes of UHS-I Card 18

Table 3-7 : Bus Speed Mode Option / Mandatory 18

Table 3-8 : UHS-II Host and Card Combinations 20

Table 3-9 : Bus Speed Modes of UHS-II Card 22

Table 3-10 : Bus Speed Mode Option / Mandatory. 23

Table 3-11 : LV Interface Bus Speed Mode Option / Mandatory 25

Table 4-1: Overview of Card States vs. Operation Modes. 26

Table 4-2 : S18R and S18A Combinations. 33

Table 4-3 : Tuning Block Pattern 34

Table 4-4 : Read Command Blocklen 38

Table 4-5 : Write Command Blocklen 38

Table 4-6 : Lock Card Data Structure. 48

Table 4-7 : CMD42 Ver.1.0 Mode (Non-COP Card) Lock Unlock Function 54

Table 4.3.7-1 : PWD Related Lock Unlock Function for COP Card. 55

Table 4.3.7-2 : COP Specific Function for COP Card 56

Table 4-8 : Force Erase Function to the Locked Card (Relation to the Write Protects) 58

Table 4-9 : Relation between ACMD6 and the Lock/Unlock State 58

Table 4-10 : Version Difference of Lock/Unlock Functions 59

Table 4.3.7-3 : Type 3 Lock/Unlock Functions Difference.. 60

Table 4-11 : Available Functions of CMD6 . 65

Table 4-12 : Power Limit and Current Limit of VDD1 and VDD2 66

Table 4-13 : Status Data Structure 70

Table 4-14 : Data Structure Version 70

Table 4-15 : Status Code of Mode 0 to Supported Function Group 71

Table 4-16 : Status Code of Mode 1 to Supported Function Group 71

Table 4-17 : Status Code of Mode 0 and 1 to Unsupported Function Group 71

Table 4-18 : Format of CMD8. 74

Table 4-19 : Card Operation for CMD8 in SD Mode 74

Table 4-20 : Command Format 81

Table 4-21 : Card Command Classes (CCCs) in SD Mode 83

Table 4-22 : Command Support Requirements 85

Table 4-23 : Basic Commands (class 0) 87

Table 4-24 : Block-Oriented Read Commands (class 2) 88

Table 4-25 : Block-Oriented Write Commands (class 4) 89

Table 4-26 : Block Oriented Write Protection Commands (class 6) 89

Table 4-27 : Erase Commands (class 5). 89

Table 4-28 : Lock Card (class 7) 90

Table 4-29 : Application-Specific Commands (class 8). 90

Table 4-30 : I/O Mode Commands (class 9) 90

Table 4-31 : Application Specific Commands used/reserved by SD Memory Card. 92

Table 4-32 : Switch Function Commands (class 10). 93

Table 4-33 : Function Extension Commands (class 11). 93

Table 4.7.4-1 : Command Queue Function Commands (class 1). 94

Table 4-34 : Difference of SD Commands Definition in UHS-II 95

Table 4-35 : Card State Transition Table 97

Table 4-36 : Response R1 98

Table 4-37 : Response R2 98

Table 4-38 : Response R3. 99

Table 4-39 : Response R6 99

Table 4-40 : Response R7 100

Table 4-41 : Voltage Accepted in R7 100

Table 4-42 : Card Status. 103

Table 4-43 : Card Status Field/Command - Cross Reference 104

Table 4-44 : SD Status 106

Table 4-45 : Speed Class Code Field 106

Table 4-46 : Performance Move Field 107

Table 4-47 : AU_SIZE Field. 107

Table 4-48 : Maximum AU size. 107

Table 4-49 : Erase Size Field 108

Table 4-50 : Erase Timeout Field 108

Table 4-51 : Erase Offset Field. 108

Table 4-52 : UHS_SPEED_GRADE Field 109

Table 4-53 : UHS_AU_SIZE Field 109

Table 4-54 : VIDEO SPEED CLASS Field 109

Table 4-55 : VSC_AU_SIZE Field 110

Table 4-56 : Valid AU Size and SU Size .111

Table 4-57 : SUS_ADDR Field 111

Table 4.10.2-1 : APP_PERF_CLASS Field .111

Table 4.10.2-2 : PERFORMANCE_ENHANCE Field. 112

Table 4.10.2-3 : Command Queue Support Field 112

Table 4.10.3-1 : Task Status 112

Table 4-58 : Timing Diagram Symbols 113

Table 4-59 : Timing Values (Except SDR50, DDR50 and SDR104). 113

Table 4-60 : Timing Values for SDR50, DDR50 and SDR104 Modes 113

Table 4-61 : Measurement Condition of Speed Class (SDSC and SDHC) 119

Table 4-62 : Performance Requirements for Each Class (SDSC and SDHC) 120

Table 4-63 : Measurement Conditions of Speed Class (SDXC). 123

Table 4-64 : Performance Requirements for Each Class (SDXC) 124

Table 4-65 : Speed Grade Measurement Conditions for UHS-I and UHS-II 128

Table 4-66 : Video Speed Class Violating Conditions 130

Table 4-67 : Busy Time for CMD20 Operations 136

Table 4-68 : SD Interface Mode Requirements for Video Speed Classes. 137

Table 4-69 : Video Speed Class Measurement Conditions 145

Table 4-70 : Clock Condition for Video Speed Class 145

Table 4-71 : Power Limit per Interface for Video Speed Class 145

Table 4-72: Clock Condition for Application Performance Class 150

Table 4-73: Power Limit per Interface for Application Performance Class 151

Table 4-74 : Command Support list in CQ Mode 156

Table 4-75 : CURRENT_STATE for CQ Mode. 157

Table 5-1 : OCR Register Definition 161

Table 5-2 : The CID Fields. 162

Table 5-3 : CSD Register Structure. 163

Table 5-4 : The CSD Register Fields (CSD Version 1.0) 164

Table 5-5 : TAAC Access Time Definition. 165

Table 5-6 : Maximum Data Transfer Rate Definition 165

Table 5-7 : Supported Card Command Classes 166

Table 5-8 : Data Block Length 166

Table 5-9 : DSR Implementation Code Table. 167

Table 5-10 : VDD Min. Current Consumption. 167

Table 5-11 : VDD Max. Current Consumption 167

Table 5-12 : Multiply Factor for the Device Size 168

Table 5-13 : R2W_FACTOR 169

Table 5-14 : Data Block Length 169

Table 5-15 : File Formats. 170

Table 5-16 : The CSD Register Fields (CSD Version 2.0) 171

Table 5-17 : The SCR Fields 174

Table 5-18 : SCR Register Structure Version. 174

Table 5-19 : Physical Layer Specification Version 175

Table 5-20 : CPRM Security Version. 177

Table 5-21 : SD Memory Card Supported Bus Widths 177

Table 5-22 : Extended Security 178

Table 5-23 : Command Support Bits 178

Table 5-24 : Field Definition of Extension Register Set Address 191

Table 5-25 : Function Extension Event Register. 191

Table 5-26 : Setting Combination of FXE Register Set. 192

Table 5-27 : Standard Function Code Assignment Table. 193

Table 5-28 : Power Management Register Set 193

Table 5-29 : General Information of Power Management Function. 198

Table 5-30 : Performance Enhancement Register Set 200

Table 5-31 : General Information of Performance Enhancement Function 201

Table 6-1: DSR Register Contents. 206

Table 6-2 : Threshold Level for High Voltage 206

Table 6-3 : Peak Voltage and Leakage Current 206

Table 6-4 : Bus Operating Conditions - Signal Line's Load . 206

Table 7-1 : Command Format 217

Table 7-2 : Command Classes in SPI Mode 218

Table 7-3 : Commands and Arguments. 222

Table 7-4 : Application Specific Commands used/reserved by SD Memory Card - SPI Mode 223

Table 7-5 : Card Operation for CMD8 in SPI Mode . 224

Table 7-6 : SPI Mode Status Bits 230

Table F - 1 : Combination of Codes to Identify a Function Driver 240

## 1. General Description

SD Memory Card is a memory card that is specifically designed to meet the security, capacity, performance, and environment requirements inherent in newly emerging audio and video consumer electronic devices. The SD Memory Card will include a content protection mechanism that complies with the security of the SDMI standard and will be faster and capable of higher Memory capacity. The SD Memory Card security system uses mutual authentication and a "new cipher algorithm" to protect against illegal usage of the card content. A Non-secure access to the user's own content is also available.

SD memory cards may also support a second security system based on commonly used standards, such as ISO-7816, which can be used to interface the SD memory card into public networks and other systems supporting mobile e-commerce and digital signature applications.

In addition to the SD Memory Card, there is the SD I/O (SDIO) Card. The SDIO Card specification is defined in a separate specification named: "SDIO Card Specification" that can be obtained from the SD Association. The SDIO Specification defines an SD card that may contain interfaces between various I/O units and an SD Host. The SDIO card may contain memory storage capability as well as its I/O functionality. The Memory portion of SDIO card shall be fully compatible to the given Physical Layer Specification. The SDIO card is based on and compatible with the SD Memory card. This compatibility includes mechanical, electrical, power, signalling, and software. The intent of the SD I/O card is to provide high-speed data I/O with low power consumption for mobile electronic devices. A primary goal is that an I/O card inserted into a non-SDIO aware host will cause no physical damage or disruption of that device or its software. In this case, the I/O card should simply be ignored. Once inserted into an SDIO aware host, the detection of the card will be via the normal means described in the given Physical Layer Specification with some extensions that are described in the SDIO Specification.

The SD Memory Card communication is based on an advanced 9-pin interface (Clock, Command, 4xData and 3xPower lines) designed to operate in at maximum operating frequency of 208 MHz and low voltage range. The communication protocol is defined as a part of this specification.

The SD Specifications are divided into several documents. The SD Specifications documentation structure is given in Figure 1-1.

![bo_d5k9kon7aajc73849clg_18_280_1238_1259_454_0.jpg](images/bo_d5k9kon7aajc73849clg_18_280_1238_1259_454_0.jpg)

Figure 1-1 : SD Specifications Documentation Structure

- Audio Specification:

This specification, along with other application specifications, describes the specification of a specific application (in this case - Audio Application) and the requirements to implement it.

- File System Specification:

The specification describes the specification of the file format structure of the data saved in the SD Memory Card (in User Area and Protected Area).

- Security Specification:

The specification describes the content protection mechanism and the application-specific commands that support it.

## Physical Layer Specification (this document):

The specification describes the physical interface and the command protocol used by the SD Memory Card. The purpose of the Physical Layer specification is to define the SD Memory Card, its environment, and handling.

The document is divided into several portions. Chapter 3 gives a general overview of the system concepts. The common SD Memory Card characteristics are described in Chapter 4. As this description defines an overall set of card properties, we recommend using the product documentation in parallel. The card registers are described in Chapter 5.

Chapter 6 defines the electrical parameters of the SD Memory Card's hardware interface.

Mechanical Specification described in Chapter 8 in Version 2.00 is moved to the Standard Size Mechanical Addendum.

There are three mechanical addenda depend on form factors.

(1) Standard Size Mechanical Addendum

(2) miniSD Mechanical Addendum

(3) microSD Mechanical Addendum

UHS-II Interface Specification is defined by the UHS-II Addendum.

Un-removable memory device for embedded application is defined by the eSD Addendum.

As used in this document, "shall" or "will" denote a mandatory provision of the standard. "Should" denotes a provision that is recommended but is not mandatory. "May" denotes a feature, which may or may not be present-at the option of the implementer-and whose presence does not preclude compliance.

- Mc-EX Interface Specification: (This section was added in version 1.10)

Part A1 of the SD memory card specification (Refer to Figure 1-1) serves as an extension to the SD card Physical Layer Specification and provides all of the definitions required to transfer the Mobile Commerce Extension (Mc-EX) command packets from the Mc-EX host to the Mc-EX enabled SD memory card, and vice versa.

## SDIO Specification

SDIO card and embedded SDIO are specified based on the Physical Layer Specification and modifications and extensions are described in the Part E1 SDIO Specification.

## 2. System Features

- Targeted for portable and stationary applications

- Capacity of Memory

(1) Standard Capacity SD Memory Card (SDSC): Up to and including 2 GB

(2) High Capacity SD Memory Card (SDHC): More than 2GB and up to and including 32GB

(3) Extended Capacity SD Memory Card (SDXC): More than 32GB and up to and including 2TB

- Voltage range:

High Voltage SD Memory Card - Operating voltage range: 2.7-3.6 V

UHS-II SD Memory Card - Operating voltage range VDD1: 2.7-3.6 V, VDD2: 1.70-1.95V

- Designed for read-only and read/write cards.

- Bus Speed Mode (using 4 parallel data lines)

(1) Default Speed mode: 3.3V signaling, Frequency up to 25 MHz, up to 12.5 MB/sec

(2) High Speed mode: 3.3V signaling, Frequency up to 50 MHz, up to 25 MB/sec

(3) SDR12: UHS-I 1.8V signaling, Frequency up to 25 MHz, up to 12.5MB/sec

(4) SDR25: UHS-I 1.8V signaling, Frequency up to 50 MHz, up to 25MB/sec

(5) SDR50: UHS-I 1.8V signaling, Frequency up to 100 MHz, up to 50MB/sec

(6) SDR104: UHS-I 1.8V signaling, Frequency up to 208 MHz, up to 104MB/sec

(7) DDR50: UHS-I 1.8V signaling, Frequency up to 50 MHz, sampled on both clock edges, up to 50MB/sec

(8) UHS156: UHS-II RCLK Frequency Range 26MHz - 52MHz, up to 1.56Gbps per lane.

(9) UHS624: UHS-II RCLK Frequency Range 26MHz- 52MHz, up to 6.24Gbps per lane.

- Switch function command supports Bus Speed Mode, Command System, Drive Strength, and future functions

- Correction of memory field errors

- Card removal during read operation will never harm the content

- Content Protection Mechanism - Complies with highest security of SDMI standard.

- Password Protection of cards (CMD42 - LOCK_UNLOCK)

- Write Protect feature using mechanical switch

- Built-in write protection features (permanent and temporary)

- Card Detection (Insertion/Removal)

- Application specific commands

- Comfortable erase mechanism

- Protocol attributes of the communication channel:

<table><tr><td>SD Memory Card Communication Channel</td></tr><tr><td>Six-wire communication channel <br> (clock, command, 4 data lines)</td></tr><tr><td>Error-protected data transfer</td></tr><tr><td>Single or Multiple block oriented data transfer</td></tr></table>

- SD Memory Card Form-factor

There are three Part 1 mechanical addenda as follows:

Standard Size SD Memory Card: Specified in "Part 1 Standard Size SD Card Addendum" miniSD Memory Card: Specified in "Part 1 miniSD Card Addendum" microSD Memory Card: Specified in "Part 1 microSD Card Addendum"

- Standard Size SD Memory Card thickness is defined as both 2.1 mm (normal) and 1.4 mm (Thin SD Memory Card).

### 3.SD Memory Card System Concept

Description here is a blank in the Simplified Specification.

### 3.1 Read-Write Property

In terms of read-write property, two types of SD Memory Cards are defined:

- Read/Write (RW) cards (Flash, One Time Programmable - OTP, Multiple Time Programmable - MTP). These cards are typically sold as blank (empty) media and are used for mass data storage, end user video, audio or digital image recording

- Read Only Memory (ROM) cards. These cards are manufactured with fixed data content. They are typically used as a distribution media for software, audio, video etc.

### 3.2 Supply Voltage

In terms of operating supply voltage, two types of SD Memory Cards are defined:

- High Voltage SD Memory Cards that can operate the voltage range of 2.7-3.6 V.

- UHS-II SD Memory Card that can operate the voltage ranges VDD1: 2.7-3.6 V, VDD2: 1.70-1.95V

- Low Voltage Signaling (LVS) Cards that can operate the supply voltage range of 2.7-3.6V, but signaling voltage range is 1.70-1.95V.

### 3.3 Card Capacity

#### 3.3.1 User Area and Protected Area

SD Memory Card has two accessible independent areas: User Area and Protected Area. User Area is main memory area and Protected Area can be accessed by the authentication defined by the Part 3 Security Specification. Card Capacity means the sum of User Area Capacity and Protected Area Capacity.

#### 3.3.2 Card Capacity Classification

In terms of card capacity, three types of SD Memory Cards are defined:

- Standard Capacity SD Memory Card (SDSC) supports capacity up to and including 2 G bytes (2 ${}^{31}$ bytes). All versions of the Physical Layer Specifications define the Standard Capacity SD Memory Card.

- High Capacity SD Memory Card (SDHC) supports capacity more than 2 G bytes ( ${2}^{31}$ bytes) up to 32 G bytes and is defined from the Physical Layer Specification Version 2.00.

- Extended Capacity SD Memory Card (SDXC) supports more than 32 G bytes ( ${2}^{35}$ bytes) up to 2TB.

## Note:

1. The Part 1 Physical Layer Specification Version 3.00 or later and Part 2 File System Specification Version 3.00 or later allow Standard Capacity SD Memory Cards to have capacity up to and including 2 GB, High Capacity SD Memory Cards to have capacity up to and including 32 GB and Extended Capacity SD Memory Card to have capacity up to 2 TB.

2. Hosts that can access (read and/or write) SD Memory Cards with a capacity greater than 2 GB and up to and including 32 GB, shall also be able to access SD Memory Cards with a capacity of 2 GB or less.

3. Hosts that can access (read and/or write) SD Memory Cards with a capacity greater than 32 GB and up to 2 TB, shall also be able to access SD Memory Cards with a capacity of 32 GB or less.

### 3.4 Speed Class

Five Speed Classes are defined and indicate minimum performance of the cards

- Class 0 - These class cards do not specify performance. It includes all the legacy cards prior to the Physical Layer Specification Version 2.00, regardless of its performance

- Class 2 is more than or equal to 2 MB/sec performance (Default Speed Mode)

- Class 4 is more than or equal to 4 MB/sec performance (Default Speed Mode)

- Class 6 is more than or equal to 6 MB/sec performance (Default Speed Mode)

- Class 10 is more than or equal to 10 MB/sec performance (High Speed Mode)

Note that the unit of performance [MB/sec] indicates 1000x1000 [Byte/sec] while the unit of data size [MB] indicates 1024x1024 [Byte]. This is because the maximum SD Bus speed is specified by the maximum SD clock frequency (25 [MB/sec] = 25000000 [Byte/sec] at 50 MHz) and data size is based on memory boundary (power of 2).

### 3.5 Bus Topology

This section is a blank in the Simplified Specification

### 3.6 Bus Protocol

#### 3.6.1 SD Bus Protocol

Communication over the SD bus is based on command and data bit streams that are initiated by a start bit and terminated by a stop bit.

- Command: a command is a token that starts an operation. A command is sent from the host either to a single card (addressed command) or to all connected cards (broadcast command). A command is transferred serially on the CMD line.

- Response: a response is a token that is sent from an addressed card, or (synchronously) from all connected cards, to the host as an answer to a previously received command. A response is transferred serially on the CMD line.

- Data: data can be transferred from the card to the host or vice versa. Data is transferred via the data lines.

![bo_d5k9kon7aajc73849clg_24_251_719_1005_307_0.jpg](images/bo_d5k9kon7aajc73849clg_24_251_719_1005_307_0.jpg)

Figure 3-4 : "no response" and "no data" Operations

Card addressing is implemented using a session address, assigned to the card during the initialization phase. The structure of commands, responses and data blocks is described in Chapter 4. The basic transaction on the SD bus is the command/response transaction (refer to Figure 3-4). This type of bus transaction transfers their information directly within the command or response structure. In addition, some operations have a data token.

Data transfers to/from the SD Memory Card are done in blocks. Data blocks are always succeeded by CRC bits. Single and multiple block operations are defined. Note that the Multiple Block operation mode is better for faster write operation. A multiple block transmission is terminated when a stop command follows on the CMD line. Data transfer can be configured by the host to use single or multiple data lines.

![bo_d5k9kon7aajc73849clg_24_207_1432_1394_365_0.jpg](images/bo_d5k9kon7aajc73849clg_24_207_1432_1394_365_0.jpg)

Figure 3-5 : (Multiple) Block Read Operation

The block write operation uses a simple busy signaling of the write operation duration on the DAT0 data line (see Figure 3-6) regardless of the number of data lines used for transferring the data.

![bo_d5k9kon7aajc73849clg_25_204_199_1395_412_0.jpg](images/bo_d5k9kon7aajc73849clg_25_204_199_1395_412_0.jpg)

Command tokens have the following coding scheme:

![bo_d5k9kon7aajc73849clg_25_400_726_1045_269_0.jpg](images/bo_d5k9kon7aajc73849clg_25_400_726_1045_269_0.jpg)

Figure 3-7 : Command Token Format

Each command token is preceded by a start bit (0) and succeeded by an end bit (1). The total length is 48 bits. Each token is protected by CRC bits so that transmission errors can be detected and the operation may be repeated.

Response tokens have one of four coding schemes, depending on their content. The token length is either 48 or 136 bits. The detailed commands and response definition is given in Section 4.7. The CRC protection algorithm for block data is a 16-bit CCITT polynomial. All allowed CRC types are described in Section 4.5.

![bo_d5k9kon7aajc73849clg_25_271_1330_1251_415_0.jpg](images/bo_d5k9kon7aajc73849clg_25_271_1330_1251_415_0.jpg)

Figure 3-8 : Response Token Format

In the CMD line the Most Significant Bit (MSB) is transmitted first, the Least Significant Bit (LSB) is the last.

When the wide bus option is used, the data is transferred 4 bits at a time (refer to Figure 3-10). Start and end bits, as well as the CRC bits, are transmitted for every one of the DAT lines. CRC bits are calculated and checked for every DAT line individually. The CRC status response and Busy indication will be sent by the card to the host on DAT0 only (DAT1-DAT3 during that period are don't care).

There are two types of Data packet format for the SD card.

(1) Usual data (8-bit width): The usual data (8-bit width) are sent in LSB (Least Significant Byte) first, MSB (Most Significant Byte) last sequence. But in the individual byte, it is MSB (Most Significant Bit) first, LSB (Least Significant Bit) last.

(2) Wide width data (SD Memory Register): The wide width data is shifted from the MSB bit.

![bo_d5k9kon7aajc73849clg_26_254_413_1285_962_0.jpg](images/bo_d5k9kon7aajc73849clg_26_254_413_1285_962_0.jpg)

Figure 3-9 : Data Packet Format - Usual Data

2. Data Packet Format for Wide Width Data (Ex. ACMD13)

![bo_d5k9kon7aajc73849clg_27_311_294_1151_751_0.jpg](images/bo_d5k9kon7aajc73849clg_27_311_294_1151_751_0.jpg)

Figure 3-10 : Data Packet Format - Wide Width Data

#### 3.6.2 SPI Bus Protocol

Details of the SPI Bus protocol are described in Chapter 7.

3.6.3 UHS-II Bus Protocol

UHS-II Bus protocol is defined in the UHS-II Addendum.

### 3.7 SD Memory Card-Pins and Registers

#### 3.7.1 SD Bus Pin Assignment

The SD Memory Card has the form factor ${24}\mathrm{\;{mm}} \times  {32}\mathrm{\;{mm}} \times  {2.1}\mathrm{\;{mm}}$ or ${24}\mathrm{\;{mm}} \times  {32}\mathrm{\;{mm}} \times  {1.4}\mathrm{\;{mm}}$ .

![bo_d5k9kon7aajc73849clg_28_764_411_705_285_0.jpg](images/bo_d5k9kon7aajc73849clg_28_764_411_705_285_0.jpg)

## Figure 3-11 : SD Memory Card Shape and Interface (Top View)

Figure 3-11 shows the general shape of Standard Size and interface contacts of the SD Memory Card. The detailed physical dimensions and mechanical description are given in Part 1 Mechanical Addenda. Table 3-1 defines the card contacts:

<table><tr><td>Pin #</td><td colspan="3">SD Mode</td><td colspan="3">SPI Mode</td></tr><tr><td></td><td>Name</td><td>Type1</td><td>Description</td><td>Name</td><td>Type1</td><td>Description</td></tr><tr><td>1</td><td>CD/DAT3 ${}^{2}$</td><td>I/O/PP3</td><td>Card Detect/ Data Line [Bit 3]</td><td>CS</td><td>13</td><td>Chip Select (neg true)</td></tr><tr><td>2</td><td>CMD</td><td>I/O/PP</td><td>Command/Response</td><td>DI</td><td>1</td><td>Data In</td></tr><tr><td>3</td><td>VSS1</td><td>S</td><td>Supply voltage ground</td><td>VSS</td><td>S</td><td>Supply voltage ground</td></tr><tr><td>4</td><td>VDD</td><td>S</td><td>Supply voltage</td><td>VDD</td><td>S</td><td>Supply voltage</td></tr><tr><td>5</td><td>CLK</td><td>1</td><td>Clock</td><td>SCLK</td><td>1</td><td>Clock</td></tr><tr><td>6</td><td>VSS2</td><td>S</td><td>Supply voltage ground</td><td>VSS2</td><td>S</td><td>Supply voltage ground</td></tr><tr><td>7</td><td>DAT0</td><td>I/O/PP</td><td>Data Line [Bit 0]</td><td>DO</td><td>O/PP</td><td>Data Out</td></tr><tr><td>8</td><td>DAT14</td><td>I/O/PP</td><td>Data Line [Bit 1]</td><td>RSV</td><td></td><td></td></tr><tr><td>9</td><td>DAT2*</td><td>I/O/PP</td><td>Data Line [Bit 2]</td><td>RSV</td><td></td><td></td></tr></table>

1) S: power supply; I: input; O: output using push-pull drivers; PP: I/O using push-pull drivers;

2) The extended DAT lines (DAT1-DAT3) are input on power up. They start to operate as DAT lines after SET_BUS_WIDTH command. The Host shall keep its own DAT1-DAT3 lines in input mode, as well, while they are not used.

3) At power up this line has a 50KOhm pull up enabled in the card. This resistor serves two functions Card detection and Mode Selection. For Mode Selection, the host can drive the line high or let it be pulled high to select SD mode. If the host wants to select SPI mode it should drive the line low. For Card detection, the host detects that the line is pulled high. This pull-up should be disconnected by the user, during regular data transfer, with SET_CLR_CARD_DETECT (ACMD42) command

4) DAT1 line may be used as Interrupt Output (from the Card) in SDIO mode during all the times that it is not in use for data transfer operations (refer to "SDIO Card Specification" for further details).

5) DAT2 line may be used as Read Wait signal in SDIO mode (refer to "SDIO Card Specification" for further details).

Table 3-1 : SD Memory Card Pad Assignment

Each card has a set of information registers (see also Chapter 5 in the Physical Layer Specification):

<table><tr><td>Name</td><td>Width</td><td>Description</td></tr><tr><td>CID</td><td>128</td><td>Card identification number; card individual number for identification (See 5.2) Mandatory.</td></tr><tr><td>RCA1</td><td>16</td><td>Relative card address; local system address of a card, dynamically suggested by the card and approved by the host during initialization (See 5.4), Mandatory.</td></tr><tr><td>DSR</td><td>16</td><td>Driver Stage Register; to configure the card's output drivers (See 5.5). Optional.</td></tr><tr><td>CSD</td><td>128</td><td>Card Specific Data; information about the card operation conditions (See 5.3). Mandatory</td></tr><tr><td>SCR</td><td>64</td><td>SD Configuration Register; information about the SD Memory Card's Special Features capabilities (See 5.6). Mandatory</td></tr><tr><td>OCR</td><td>32</td><td>Operation conditions register (See 5.1). Mandatory.</td></tr><tr><td>SSR</td><td>512</td><td>SD Status; information about the card proprietary features (See 4.10.2). Mandatory</td></tr><tr><td>CSR</td><td>32</td><td>Card Status; information about the card status (See 4.10.1). Mandatory</td></tr></table>

(1) RCA register is not used (available) in SPI mode

Table 3-2 : SD Memory Card Registers

The host may reset the cards by switching the power supply off and on again. Each card shall have its own power-on detection circuitry that puts the card into a defined state after the power-on. No explicit reset signal is necessary. The cards can also be reset by sending the GO_IDLE (CMD0) command.

![bo_d5k9kon7aajc73849clg_29_426_1168_706_758_0.jpg](images/bo_d5k9kon7aajc73849clg_29_426_1168_706_758_0.jpg)

Figure 3-12 : SD Memory Card Architecture

#### 3.7.2 UHS-II Pin Assignment

UHS-II Card shape is the same as SD Cards and UHS-II Interface is assigned to pads on the second row.

![bo_d5k9kon7aajc73849clg_30_731_343_738_354_0.jpg](images/bo_d5k9kon7aajc73849clg_30_731_343_738_354_0.jpg)

Figure 3-13 : UHS-II Card Shape and Interface (Top View)

Figure 3-13 shows the shape of Standard Size and interface contacts of the UHS-II SD Memory Card. The detailed physical dimensions and mechanical description are given in Part 1 Mechanical Addenda. Table 3-3 defines the contacts for UHS-II. SD bus contacts 7 and 8 Pins are used for RCLK. The first row contacts in non UHS-II mode are equivalent to Table 3-1. Regarding PHY I/O Type, refer to the UHS-II Addendum for more details.

<table><tr><td>Pin #</td><td>Name</td><td>Type</td><td>Description</td></tr><tr><td>4</td><td>VDD1</td><td>Supply voltage</td><td>2.7V to 3.6V</td></tr><tr><td>7</td><td>RCLK+</td><td>Differential Signaling: Input</td><td>Clock Input</td></tr><tr><td>8</td><td>RCLK-</td><td>Differential Signaling: Input</td><td>Clock Input</td></tr><tr><td>10</td><td>VSS3</td><td>Ground</td><td></td></tr><tr><td>11</td><td>D0+</td><td>Differential Signaling: Input (FD) / Bidirectional (HD)</td><td>Input in default</td></tr><tr><td>12</td><td>D0-</td><td>Differential Signaling: Input (FD) / Bidirectional (HD)</td><td>Input in default</td></tr><tr><td>13</td><td>VSS4</td><td>Ground</td><td></td></tr><tr><td>14</td><td>VDD2</td><td>Supply Voltage 2</td><td>1.70V to 1.95V</td></tr><tr><td>15</td><td>D1-</td><td>Differential Signaling: Output (FD) / Bidirectional (HD)</td><td>Output in default</td></tr><tr><td>16</td><td>D1+</td><td>Differential Signaling: Output (FD) / Bidirectional (HD)</td><td>Output in default</td></tr><tr><td>17</td><td>VSS5</td><td>Ground</td><td></td></tr></table>

Table 3-3 : UHS-II Interface Pad Assignment

UHS-II Card shall not drive unused lines of SD I/F in UHS-II mode. (CLK, CMD and DAT[3:2]. DAT[2] may be used as interrupt line in case of UHS-II SDIO Card. In this case, card controls DAT[2] level.) Host shall not leave these unused lines floating, but keep them at a defined high or low level. How to keep line level is dependent on host implementation. For example, use pull-up resistor or host drives the lines to low level without providing pull-up voltage. As DAT[1:0] are used for providing RCLK, individual line control is required to use pull-up method for CMD and DAT[3:2]. CLK (without pull-up resistor) should be driven to low.

In case of entering hibernate mode, unused lines shall be set to low before turning off VDD1.

### 3.8 ROM Card

ROM Card is defined as read only memory which meets following requirements. A permanent or temporary write protected writable SD memory card does not belong to this category.

#### 3.8.1 Register Setting Requirements

Table 3-4 shows register setting requirements for ROM Card.

<table><tr><td>Register</td><td>Field</td><td>Value</td><td>Comment</td></tr><tr><td>SD Status</td><td>SD_CARD_TYPE</td><td>0001h</td><td>SD ROM Card</td></tr><tr><td rowspan="5">CSD</td><td>CCC bit 4</td><td>0</td><td>Class4 block write</td></tr><tr><td>CCC bit 5</td><td>0</td><td>Class5 erase</td></tr><tr><td>CCC bit 6</td><td>0</td><td>Class6 write protection</td></tr><tr><td>CCC bit 7</td><td>0 or 1</td><td>Class7 lock card</td></tr><tr><td>PERM WRITE PROT</td><td>1</td><td>Permanent Write Protect</td></tr><tr><td>SCR</td><td>SD_SECURITY</td><td>0 or 2 or 3 or 4</td><td>Security is optional.</td></tr></table>

Table 3-4 : Register Setting Requirements for ROM Card

#### 3.8.2 Unsupported Commands

The ROM Card shall treat following commands as unsupported and illegal command.

CMD24, CMD25, CMD27, CMD28, CMD29, CMD30, CMD32, CMD33, CMD38

#### 3.8.3 Optional Commands

The ROM Card can support following commands as optional command.

CMD42, security commands

- If CMD42 is not supported, bit 7 of CCC shall be set to 0. CMD42 is treated as illegal command.

- When ROM card supports CMD42, "Unlocking the card" and "Locking the card" functions shall be supported by presetting the password. LOCK_UNLOCK_FAILED is indicated when receiving the other unsupported functions of CMD42.

- If security is not supported, SD_SECURITY shall be set to 0. The security commands are treated as illegal command.

- ROM card does not support write and erase to the protected area. Refer to the Part 3 Security Specification about security command support of ROM card.

#### 3.8.4 WP Switch

A full-size ROM card does not have WP Switch.

### 3.9 Ultra High Speed Phase I (UHS-I) Card

UHS-I provides up to 104MB/sec performance on 4-bit SD bus with the single end driver interface. Card form factor is the same and existing connector can be used.

3.9.1 UHS-I Card Operation Modes

- DS - Default Speed up to 25MHz 3.3V signaling

- HS - High Speed up to 50MHz 3.3V signaling

- SDR12 - SDR up to 25MHz 1.8V signaling

- SDR25 - SDR up to 50MHz 1.8V signaling

- SDR50 - SDR up to 100MHz 1.8V signaling

- SDR104 - SDR up to 208MHz 1.8V signaling

- DDR50 - DDR up to 50MHz 1.8V signaling

Note: 1.8V signal timings are different from those of 3.3V.

#### 3.9.2 UHS-I Card Types

UHS-I supports two card Types:

- UHS50

- UHS104

UHS-I is not applied to SDSC card but can be applied to SDHC and SDXC card.

Figure 3-14 and Figure 3-15 show UHS-I supported modes.

DDR50 is mandatory for microSD form factor and optional for Standard size SD form factor

![bo_d5k9kon7aajc73849clg_32_244_1094_1309_662_0.jpg](images/bo_d5k9kon7aajc73849clg_32_244_1094_1309_662_0.jpg)

Figure 3-14 : UHS-I Card Type Modes of Operation versus Frequency Range

![bo_d5k9kon7aajc73849clg_33_247_213_1305_657_0.jpg](images/bo_d5k9kon7aajc73849clg_33_247_213_1305_657_0.jpg)

Figure 3-15 : UHS-I Card Type Modes of Operation versus Throughput

#### 3.9.3 UHS-I Host and Card Combination

Host may use SDR50, DDR50 and SDR104 modes with either UHS50 Card or UHS104 Card.

Table 3-5 shows usable UHS performance depends on the combination of host and card. UHS-I for removable card is presumed that one card is connected to a SD bus. Maximum performance of up to 104MB/s is possible only if host supports SDR104 mode and card is UHS104 Card (supports SDR104 mode). If card is a UHS50 Card or if host doesn't support SDR104 mode, performance is limited to 50MB/s (SDR104 mode cannot be used).

Host may use DDR50 mode with UHS50 Card and UHS104 Card in microSD form factors.

---

Host types:

	SDR-FD - SDR signaling, fixed-delay (can't use tuning)

	SDR-VD - SDR signaling, variable-delay (can use tuning)

	DDR - DDR signaling

---

<table><tr><td>Host type <br> Card type</td><td>HOST-SDR-FD (SDR, fixed-delay)</td><td>HOST-SDR-VD (SDR, variable-delay)</td><td>HOST-DDR (DDR)</td></tr><tr><td>UHS50 card microSD</td><td>SDR50 ≤100MHz</td><td>SDR50 $\leq$ 100MHz + tuning</td><td>DDR50 ≤ 50MHz</td></tr><tr><td>UHS104 card microSD</td><td>SDR50 ≤100MHz</td><td>SDR104 $\leq$ 208MHz + tuning</td><td>DDR50 ≤ 50MHz</td></tr><tr><td>UHS50 card Full-size SD</td><td>SDR50 ≤100MHz</td><td>SDR50 ≤ 100MHz + tuning</td><td>Optional</td></tr><tr><td>UHS104 card Full-size SD</td><td>SDR50 ≤100MHz</td><td>SDR104 ≤ 208MHz + tuning</td><td>Optional</td></tr></table>

Table 3-5 : UHS-I Host and Card Combinations

3.9.4 UHS-I Bus Speed Modes Selection Sequence

![bo_d5k9kon7aajc73849clg_34_246_263_1307_945_0.jpg](images/bo_d5k9kon7aajc73849clg_34_246_263_1307_945_0.jpg)

Figure 3-16 : Command Sequence to Use UHS-I

Figure 3-16 shows command sequence to use a UHS-I. After power cycle, card is in 3.3V signaling mode. The first CMD0 selects the bus mode; SD mode or SPI mode. 1.8V signaling mode can be entered only in SD mode. Once the card enters 1.8V signaling mode, the card cannot be switched to SPI mode or 3.3V signaling without power cycle. If the card receives CMD0, card returns to Idle state but still work with SDR12 timing. UHS-I is provided in SD mode but not in SPI mode.

As higher bus speed requires low level signaling, UHS-I adopts 1.8V signaling level for SDR50, DDR50 and SDR104 modes. Still card is supplied with 3.3V by the host and 1.8V signaling level for SDCLK, CMD and DAT[3:0] lines is converted from 3.3V power line. To avoid voltage mismatch between host and card, signaling level is changed by voltage switch sequence at the initialization. The host and card communicate using ACMD41 whether host and card support 1.8V signaling mode. Support of 1.8V signaling both host and card means UHS-I can be used. CMD11 invokes the voltage switch sequence. The card enters UHS-I mode and card input and output timings are changed (SDR12 in default) when the voltage switch sequence is completed successfully. (Refer to Section 4.2.4 for more detail.)

Only 4-bit bus mode is supported in UHS-I except CMD42. If the card is locked, host needs to unlock the card by CMD42 in 1-bit mode and then needs to issue ACMD6 to change 4-bit bus mode. Operating in 1-bit mode is not assured.

Host can choose suitable output driver strength by CMD6 Function Group 3.

Host can choose one of UHS-I modes by CMD6 Function Group 1. Each UHS-I mode is specified by the maximum frequency, sampling edges (rising-only or both) and maximum Power consumption for compatibility with existing cards. Host can choose one of UHS-I mode depending on capability of generating SDCLK frequency and capacity of power supply host supported.

CMD19 can be executed in transfer state of 1.8V signaling mode while the card is unlocked. The other case, CMD19 is treated as illegal command.

3.9.5 UHS-I System Block Diagram

This section is a blank in the Simplified Specification.

#### 3.9.6 Summary of Bus Speed Mode for UHS-I Card

Table 3-6 shows the card requirements regarding Bus Speed modes selected by CMD6 function group 1. The maximum frequency and the maximum power are determined by CMD6.

<table><tr><td rowspan="2">Bus Speed Mode*1</td><td rowspan="2">Max. Bus Speed [MB/s]</td><td rowspan="2">Max. Clock Frequency <br> [MHz]</td><td rowspan="2">Signal Voltage <br> [V]</td><td colspan="3">Max. Power*2 [W]</td></tr><tr><td>SDSC*3</td><td>SDHC*4</td><td>SDXC*5</td></tr><tr><td>SDR104</td><td>104</td><td>208</td><td>1.8</td><td></td><td>2.88*6</td><td>${2.88}^{*6}$</td></tr><tr><td>SDR50</td><td>50</td><td>100</td><td>1.8</td><td>-</td><td>1.44</td><td>1.44</td></tr><tr><td>DDR50</td><td>50</td><td>50</td><td>1.8</td><td></td><td>1.44</td><td>1.44</td></tr><tr><td>SDR25</td><td>25</td><td>50</td><td>1.8</td><td></td><td>0.72</td><td>0.72</td></tr><tr><td>SDR12</td><td>12.5</td><td>25</td><td>1.8</td><td></td><td>0.36</td><td>0.36/0.54*7</td></tr><tr><td>High Speed</td><td>25</td><td>50</td><td>3.3</td><td>0.72</td><td>0.72</td><td>0.72</td></tr><tr><td>Default Speed</td><td>12.5</td><td>25</td><td>3.3</td><td>0.36</td><td>0.36</td><td>${0.36}^{\prime {0.5}{4}^{\prime \prime }}$</td></tr></table>

*1: The card supports a UHS-I mode shall support all lower UHS-I modes.

*2: Host may control power by the Power Limit function in CMD6 (Refer to Section 4.3.10.3).

*3: SDSC stands for SD Standard Capacity Memory Card and

*4: SDHC stands for SD High Capacity Memory Card.

*5: SDXC stands for SD Extended Capacity Memory Card.

*6: The actual maximum current may vary from the limit described in this table. It is limited by the Mechanical Addenda in the sections that define the thermal profile of the device and the connector profile.

*7: Host may select either maximum power by XPC in ACMD41 (Refer to Section 4.2.3.1). In SPI mode, XPC is not supported and the power shall be up to 0.36W (100mA at 3.6V on VDD1).

Table 3-6 : Bus Speed Modes of UHS-I Card

DS - Default Speed up to 25MHz 3.3V signaling

HS - High Speed up to 50MHz 3.3V signaling

SDR12 - SDR up to 25MHz 1.8V signaling

SDR25 - SDR up to 50MHz 1.8V signaling

SDR50 - SDR up to 100MHz 1.8V signaling

SDR104 - SDR up to 208MHz 1.8V signaling

DDR50 - DDR up to 50MHz 1.8V signaling

Table 3-7 clarifies option / mandatory of bus speed mode for each card capacity type.

<table><tr><td colspan="2">Card Classification</td><td>DS</td><td>HS</td><td>SDR50</td><td>SDR104</td><td>DDR50</td></tr><tr><td colspan="2">SDSC</td><td>M</td><td>口</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td rowspan="3">SDHC</td><td>Non UHS-I</td><td>M</td><td>O</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>UHS50</td><td>M</td><td>M</td><td>M</td><td>N/A</td><td>O (Standard SD) M (microSD)</td></tr><tr><td>UHS104</td><td>M</td><td>M</td><td>M</td><td>M</td><td>O (Standard SD) M (microSD)</td></tr><tr><td rowspan="3">SDXC</td><td>Non UHS-I</td><td>M</td><td>O</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>UHS50</td><td>M</td><td>M</td><td>M</td><td>N/A</td><td>O (Standard SD) M (microSD)</td></tr><tr><td>UHS104</td><td>M</td><td>M</td><td>M</td><td>M</td><td>O (Standard SD) M (microSD)</td></tr></table>

M: Mandatory, O: Optional, N/A: Not Available

Table 3-7 : Bus Speed Mode Option / Mandatory

### 3.10 Ultra High Speed Phase II (UHS-II) Card

3.10.1 UHS-II Card Operation Modes

SD Bus Interface Modes

- DS - Default Speed up to 25MHz 3.3V signaling

- HS - High Speed up to 50MHz 3.3V signaling

- SDR12 - SDR up to 25MHz 1.8V signaling

- SDR25 - SDR up to 50MHz 1.8V signaling

- SDR50 - SDR up to 100MHz 1.8V signaling

- SDR104 - SDR up to 208MHz 1.8V signaling (Optional)

- DDR50 - DDR up to 50MHz 1.8V signaling (Optional for Standard Size Card)

UHS-II Interface Modes

- FD156 - Full Duplex mode up to 156MB/s at 52MHz in Range B

- HD312 - Half Duplex with 2 Lanes mode up to 312MB/s at 52MHz in Range B (Optional)

- FD312 - Full Duplex mode up to 312MB/s at 52MHz in Range C

- FD624 - Full Duplex mode up to 624MB/s at 52MHz in Range D

#### 3.10.2 UHS-II Card Type

UHS-II supports two card Type

The performance of UHS-II card is indicated based on in Full Duplex mode because HD312 is optional.

- UHS156: UHS-II Card with data rate up to 1.56Gbps in FD156 mode and up to 312Gbps in HD312 mode (Optional).

- UHS624: UHS-II Card with data rate up to 6.24Gbps in FD624 mode

![bo_d5k9kon7aajc73849clg_36_186_1144_1454_855_0.jpg](images/bo_d5k9kon7aajc73849clg_36_186_1144_1454_855_0.jpg)

Figure 3-18 : Interface Speed of UHS-II Card (UHS156 and UHS624)

3.10.3 UHS-II Host and Card Combination

<table><tr><td>Host type <br> Card type</td><td>UHS-II FD156 only</td><td>UHS-II HD312 supported</td><td>UHS-II FD624 only</td><td>UHS-II HD312 and FD624 supported</td></tr><tr><td>UHS156 (HD312 not supported)</td><td>up to 1.56Gbps</td><td>up to 1.56Gbps</td><td>up to 1.56Gbps</td><td>up to 1.56Gbps</td></tr><tr><td>UHS156 (HD312 supported)</td><td>up to 1.56Gbps</td><td>up to 3.12Gbps</td><td>up to 1.56Gbps</td><td>up to 3.12Gbps</td></tr><tr><td>UHS624 (HD312 not supported)</td><td>up to 1.56Gbps</td><td>up to 1.56Gbps</td><td>up to 6.24Gbps</td><td>up to 6.24Gbps</td></tr><tr><td>UHS624 (HD312 supported)</td><td>up to 1.56Gbps</td><td>up to 3.12Gbps</td><td>up to 6.24Gbps</td><td>up to 6.24Gbps</td></tr></table>

Note: HD312 cannot be used in Ring Topology

Table 3-8 : UHS-II Host and Card Combinations

#### 3.10.4 UHS-II Interface Selection Sequence

UHS-II supported host shall support Legacy SD Bus Interface (I/F) and UHS-II I/F. Removable UHS-II card slot shall be connected to both I/Fs. Then UHS-II card may be initialized not only in UHS-II mode but also in SD Bus I/F mode.

Figure 3-19 shows how to select UHS-II mode. After power up, SD bus I/F and UHS-II I/F of UHS-II card are enabled. UHS-II supported host provides RCLK and STB.L to D0 lane. Host waits D1 lane to change EIDL to STB.L. If STB.L is detected on D1 lane, host starts UHS-II initialization. If D1 lane is not changed to STB.L by 200us timeout, host should initialize the card in SD Bus I/F mode. As 200us for STB.L detection is defined as per card, host needs to determine total timeout value that depends on UHS-II bus topology of a system.

![bo_d5k9kon7aajc73849clg_37_295_1209_1100_718_0.jpg](images/bo_d5k9kon7aajc73849clg_37_295_1209_1100_718_0.jpg)

Figure 3-19 : UHS-II Interface Detection

Figure 3-20 shows abstract of UHS-II Initialization sequence. The first step is PHY initialization. PLL is activated and synchronized. Before completing PHY Initialization period, SD Bus I/F is disabled. The second step is Device Initialization. Backend functions of devices are initialized. The third step is Enumeration. 4-bit unique Device ID is assigned to each device to be able to select one of devices by a Device ID. The fourth step is Configuration. UHS-II register is set to be able to use UHS-II devices in optimized bus sequence. The fifth step is SD-TRAN Initialization. UHS-II emulates SD Commands by the SD-TRAN. SD-TRAN Initialization is equivalent to SD Bus Initialization but host issues SD Commands in UHS-II packets. UHS-II card accepts most SD commands except some specific commands. Refer to Section 4.7.5 about the difference of SD command definition in UHS-II. If CMD0 is received, the UHS-II card re-starts from SD-TRAN initialization.

Figure 3-21 shows SD Bus I/F Initialization sequence for UHS-II Card. UHS-II card shall disable UHS-II Interface before execution of ACMD41 is completed. If VDD2 is provided during SD interface initialization of UHS-II Card, host shall continue to provide VDD2. VDD2 may be off by power cycle with VDD1 before starting SD Interface initialization. On detecting non UHS-II card, host may turn off VDD2 anytime.

![bo_d5k9kon7aajc73849clg_38_379_662_1035_789_0.jpg](images/bo_d5k9kon7aajc73849clg_38_379_662_1035_789_0.jpg)

Figure 3-20 : UHS-II Interface Initialization

![bo_d5k9kon7aajc73849clg_39_378_230_1091_689_0.jpg](images/bo_d5k9kon7aajc73849clg_39_378_230_1091_689_0.jpg)

Figure 3-21 : UHS-II Interface Deactivation

3.10.5 Summary of Bus Speed Mode for UHS-II Card

<table><tr><td rowspan="2">Bus Speed Mode*1</td><td>Max. Bus Speed</td><td rowspan="2">Max. Clock Frequency <br> [MHz]</td><td rowspan="2">Signal Voltage <br> M</td><td colspan="3">Max.Power*2 [W]</td><td></td></tr><tr><td>[MB/s]</td><td>SDSC*3</td><td>SDHC*4</td><td>SDXC*5</td><td></td></tr><tr><td>FD156*8</td><td>156</td><td>52</td><td>0.4</td><td>-</td><td>1.80*6</td><td>1.80*6</td><td></td></tr><tr><td>HD312*8</td><td>312</td><td>52</td><td>0.4</td><td>-</td><td>${1.80}^{*6}$</td><td>1.80*6</td><td>UHS-II I/F</td></tr><tr><td>FD624*8</td><td>624</td><td>52</td><td>0.4</td><td>-</td><td>${1.80}^{*6}$</td><td>1.80*6</td><td></td></tr><tr><td>SDR104</td><td>104</td><td>208</td><td>1.8</td><td>-</td><td>${1.80}^{*6}$</td><td>1.80*6</td><td></td></tr><tr><td>SDR50</td><td>50</td><td>100</td><td>1.8</td><td>-</td><td>1.44</td><td>1.44</td><td></td></tr><tr><td>DDR50</td><td>50</td><td>50</td><td>1.8</td><td>-</td><td>1.44</td><td>1.44</td><td></td></tr><tr><td>SDR25</td><td>25</td><td>50</td><td>1.8</td><td>-</td><td>0.72</td><td>0.72</td><td>SD I/F</td></tr><tr><td>SDR12</td><td>12.5</td><td>25</td><td>1.8</td><td>-</td><td>0.36</td><td>0.36/0.54*7</td><td></td></tr><tr><td>High Speed</td><td>25</td><td>50</td><td>3.3</td><td>0.72</td><td>0.72</td><td>0.72</td><td></td></tr><tr><td>Default Speed</td><td>12.5</td><td>25</td><td>3.3</td><td>0.36</td><td>0.36</td><td>0.36/0.54*7</td><td></td></tr></table>

*1: The card supports a UHS-I mode shall support all lower UHS-I modes.

*2: Host may control card power by the Power Limit Function of CMD6

*3: SDSC stands for SD Standard Capacity Memory Card.

*4: SDHC stands for SD High Capacity Memory Card.

*5: SDXC stands for SD Extended Capacity Memory Card.

*6: The max. power of removable card is 1.80W and that of embedded device is 2.88W

*7: Host may select either card power by XPC in ACMD41. In SPI mode, XPC is not supported and the power shall be up to 0.36W (3.6V 100mA).

*8: Minimum power requirement of host in UHS-II mode is 0.72W and it is applied from PHY Initialization.

Table 3-9 : Bus Speed Modes of UHS-II Card

Table 3-10 shows Card Types and Supported Bus Speed Modes.

It is recommended that UHS-II hosts implement the UHS-I mode (at least SDR50) to provide backward compatibility with UHS-I cards.

<table><tr><td colspan="3"></td><td colspan="9">Bus Modes</td></tr><tr><td colspan="3" rowspan="3">Card Types</td><td colspan="2" rowspan="2">Non UHS</td><td colspan="3" rowspan="2">UHS-I</td><td colspan="4">UHS-II</td></tr><tr><td colspan="2">Range B</td><td>Range C</td><td>Range D</td></tr><tr><td>DS</td><td>HS</td><td>SDR50</td><td>SDR104</td><td>DDR50</td><td>FD156</td><td>HD312</td><td>FD312</td><td>FD624</td></tr><tr><td colspan="3">SDSC</td><td>M</td><td>O</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td rowspan="5">SDHC</td><td colspan="2">Non UHS</td><td>M</td><td>O</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td rowspan="2">UHS-I</td><td>UHS50</td><td>M</td><td>M</td><td>M</td><td>N/A</td><td>(1)</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>UHS104</td><td>M</td><td>M</td><td>M</td><td>M</td><td>(1)</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>UHS-II</td><td>UHS156</td><td>M</td><td>M</td><td>M</td><td>O</td><td>(1)</td><td>M</td><td>O</td><td>N/A</td><td>N/A</td></tr><tr><td>UHS-III</td><td>UHS624</td><td>M</td><td>M</td><td>M</td><td>O</td><td>(1)</td><td>M</td><td>O</td><td>M</td><td>M</td></tr><tr><td rowspan="5">SDXC</td><td colspan="2">Non UHS</td><td>M</td><td>O</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td rowspan="2">UHS-I</td><td>UHS50</td><td>M</td><td>M</td><td>M</td><td>N/A</td><td>(1)</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>UHS104</td><td>M</td><td>M</td><td>M</td><td>M</td><td>(1)</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>UHS-II</td><td>UHS156</td><td>M</td><td>M</td><td>M</td><td>O</td><td>(1)</td><td>M</td><td>O</td><td>N/A</td><td>N/A</td></tr><tr><td>UHS-III</td><td>UHS624</td><td>M</td><td>M</td><td>M</td><td>O</td><td>(1)</td><td>M</td><td>O</td><td>M</td><td>M</td></tr></table>

Note: Abbreviation: M: Mandatory, Optional, N/A: Not available, (1): O (Standard SD) and M (microSD)

Table 3-10 : Bus Speed Mode Option / Mandatory

### 3.11 Application Performance Class

The specification defines Application Performance Class that indicates the minimum random and sequential performance of the card under specified pre-conditions (refer to section 4.16).

- Application Performance Class 1 means:

- Minimum Card Random performance is Write : 500 IOPS and Read : 1500 IOPS

- Minimum sustained sequential write performance is 10MB/s

- Application Performance Class 2 means:

- Minimum Card Random performance is Write : 2000 IOPS and Read : 4000 IOPS using Command Queue and Cache Feature

- Minimum sustained sequential write performance is 10MB/s using Command Queue and Cache Feature

Note that unit of random performance [IOPS] indicate number of 4KB sized I/O Operations completed in one second, wherein each transaction was targeted to a random address generated for 256MB address range.

### 3.12 Cache

Cache feature enables card to improve performance by directing host data into faster memory that may be volatile, which is up to card implementation. Hosts that enable Cache shall be aware that data loss may occur, if the contents in the Cache are not flushed before power off. Refer to section 4.17 for details of Cache.

### 3.13 Self Maintenance

Self Maintenance scheme allows the card to performance internal background data management, while the host is aware those operations may be performed by the card and supports them accordingly. Self Maintenance may improve card performance, if enabled. Refer to section 4.18 for details of Self Maintenance.

### 3.14 Command Queue

Command Queue (CQ) scheme allows the host to submit commands [tasks] even during data transfer. Voluntary CQ Mode allows card to re-order the tasks and execution of ready task is triggered by host based on the task ready status provided by the card. In Sequential CQ Mode, tasks are executed in order. Refer to section 4.19 for details of Command Queue scheme.

### 3.15 LV Interface

Low voltage Interface is to enable card initialization in 1.8V IO mode rather than legacy 3.3V IO mode. Refer to Low Voltage Interface Addendum for additional details. Table 3-11 shows the Card Types and Supported Bus Speed Modes for LV interface.

<table><tr><td colspan="2">Card Classification</td><td>SPI</td><td>DS</td><td>HS</td><td>SDR12</td><td>SDR25</td><td>SDR50</td><td>SDR104</td><td>DDR50</td><td>FD156</td><td>HD312</td><td>FD624</td></tr><tr><td rowspan="4">SDHC</td><td>LV50</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>N/A</td><td>O (Standard SD) M (microSD)</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>LV104</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>O (Standard SD) M (microSD)</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>LV156</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>0</td><td>(Standard SD) M (microSD)</td><td>M</td><td>O</td><td>N/A</td></tr><tr><td>LV624</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>0</td><td>O (Standard SD) M (microSD)</td><td>M</td><td>O</td><td>M</td></tr><tr><td rowspan="4">SDXC</td><td>LV50</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>N/A</td><td>(Standard SD) M (microSD)</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>LV104</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>Q (Standard SD) M (microSD)</td><td>N/A</td><td>N/A</td><td>N/A</td></tr><tr><td>LV156</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>O</td><td>(Standard SD) M (microSD)</td><td>M</td><td>O</td><td>N/A</td></tr><tr><td>LV624</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>M</td><td>O</td><td>O (Standard SD) M (microSD)</td><td>M</td><td>O</td><td>M</td></tr></table>

Table 3-11 : LV Interface Bus Speed Mode Option / Mandatory

### 3.16 Higher Bus Speed of UHS-II (UHS-III)

From the Physical Specification Version 6.00, enhanced bus speed mode of UHS-II, i.e. FD624 is newly introduced. Maximum bus speed of FD624 is 624MB/s. Refer to UHS-II Addendum Version 2.00 for more details. "UHS-II" and "UHS-III" denotes card types which are specified by required functions in the UHS-II Addendum. UHS-II Card supports Range A and Range B. UHS-III Card supports Range A to Range D. For simplicity, use of the term "UHS-II" in common to define extend functions of all card types by the UHS-II Addendum and Versions.

### 4.SD Memory Card Functional Description

### 4.1 General

All communication between host and cards is controlled by the host (master). The host sends commands of two types: broadcast and addressed (point-to-point) commands.

## Broadcast commands

Broadcast commands are intended for all cards. Some of these commands require a response.

## Addressed (point-to-point) commands

The addressed commands are sent to the addressed card and cause a response from this card.

A general overview of the command flow is shown in Figure 4-1 for card identification mode and in Figure 4-13 for data transfer mode. The commands are listed in the command tables (Table 4-23 to Table 4-33). The dependencies between current state, received command, and following state are listed in Table 4-35. In the following sections, the various card operation modes will be described first. Afterwards, the restrictions for controlling the clock signal are defined. All SD Memory Card commands, along with the corresponding responses, state transitions, error conditions and timings are presented in the succeeding sections.

Two operation modes are defined for the SD Memory Card system (host and cards):

- Card identification mode

The host will be in card identification mode after reset and while it is looking for new cards on the bus. Cards will be in this mode after reset until the SEND_RGA command (CMD3) is received.

## Data transfer mode

Cards will enter data transfer mode after their RCA is first published. The host will enter data transfer mode after identifying all the cards on the bus.

Table 4-1 shows the dependencies between operation modes and card states. Each state in the SD Memory Card state diagram (see Figure 4-1) is associated with one operation mode:

<table><tr><td>Card state</td><td>Operation mode</td></tr><tr><td>Inactive State</td><td>inactive</td></tr><tr><td>Idle State</td><td rowspan="3">card identification mode</td></tr><tr><td>Ready State</td></tr><tr><td>Identification State</td></tr><tr><td>Stand-by State</td><td rowspan="6">data transfer mode</td></tr><tr><td>Transfer State</td></tr><tr><td>Sending-data State</td></tr><tr><td>Receive-data State</td></tr><tr><td>Programming State</td></tr><tr><td>Disconnect State</td></tr></table>

Table 4-1: Overview of Card States vs. Operation Modes

### 4.2 Card Identification Mode

While in card identification mode the host resets all the cards that are in card identification mode, validates operation voltage range, identifies cards and asks them to publish Relative Card Address (RCA). This operation is done to each card separately on its own CMD line. All data communication in the Card Identification Mode uses the command line (CMD) only.

During the card identification process, the card shall operate in the SD clock frequency of the identification clock rate fob.

#### 4.2.1 Card Reset

In SD Mode, the command GO_IDLE_STATE (CMD0) is the software reset command and sets each card into Idle State regardless of the current card state. Cards in Inactive State are not affected by this command.

After power-on by the host, all cards are in Idle State, including the cards that have been in Inactive State before.

After power-on or CMD0, all cards' CMD lines are in input mode, waiting for start bit of the next command. The cards are initialized with a default relative card address (RCA=0x0000) and with a default driver strength with ${400}\mathrm{{KHz}}$ clock frequency. In case of 3,3V signaling, default driver strength is specified by the Driver Stage Register (DSR) if supported and selected highest driving current capability. In case of 1.8V signaling, default driver strength is specified by type B driver.

In UHS-II Mode, RCA is not cleared to 0x0000 by CMD0 and kept its Device ID, which is determined by Enumeration.

#### 4.2.2 Operating Condition Validation

At the start of communication between the host and the card, the host may not know the card supported voltage and the card may not know whether it supports the current supplied voltage. The host issues a reset command (CMD0) with a specified voltage while assuming it may be supported by the card. To verify the voltage, a following new command (CMD8) is defined in the Physical Layer Specification Version 2.00.

SEND_IF_COND (CMD8) is used to verify SD Memory Card interface operating condition. The card checks the validity of operating condition by analyzing the argument of CMD8 and the host checks the validity by analyzing the response of CMD8 (See Section 4.3.13). The supplied voltage is indicated by VHS field in the argument. The card assumes the voltage specified in VHS as the current supplied voltage. Only 1-bit of VHS shall be set to 1 at any given time. Both CRC and check pattern are used for the host to check validity of communication between the host and the card.

If the card can operate on the supplied voltage, the response echoes back the supply voltage and the check pattern that were set in the command argument.

If the card cannot operate on the supplied voltage, it returns no response and stays in idle state. It is mandatory to issue CMD8 prior to first ACMD41 to initialize SDHC or SDXC Card (See Figure 4-1).

Receipt of CMD8 makes the cards realize that the host supports the Physical Layer Version 2.00 or later and the card can enable new functions.

SD_SEND_OP_COND (ACMD41) is designed to provide SD Memory Card hosts with a mechanism to identify and reject cards which do not match the ${V}_{DD}$ range desired by the host. This is accomplished by the host sending the required VDD voltage window as the operand of this command (See Section 5.1). Cards which cannot perform data transfer in the specified range shall discard themselves from further bus operations and go into Inactive State. The levels in the OCR register shall be defined accordingly (See Section 5.1). Note that ACMD41 is application specific command; therefore APP_CMD (CMD55) shall always precede ACMD41. The RCA to be used for CMD55 in idle_state shall be the card's default RCA = 0x0000.

After the host issues a reset command (CMD0) to reset the card, the host shall issue CMD8 prior to ACMD41 to re-initialize the SD Memory card.

Figure 4-1 shows State Diagram of card Identification mode for SD I/F. In case of UHS-II mode, refer to SD-TRAN Section of the UHS-II Addendum.

![bo_d5k9kon7aajc73849clg_45_182_367_1444_1225_0.jpg](images/bo_d5k9kon7aajc73849clg_45_182_367_1444_1225_0.jpg)

Figure 4-1 : SD Memory Card State Diagram (card identification mode)

By setting the OCR to zero in the argument of ACMD41, the host can query each card and determine the common voltage range before sending out-of-range cards into the Inactive State (query mode). This query should be used if the host is able to select a common voltage range or if a notification to the application of non-usable cards in the stack is desired. The card does not start initialization and ignores HCS in the argument (refer to Section 4.2.3) if ACMD41 is issued as a query. Afterwards, the host may choose a voltage for operation and reissue ACMD41 with this condition, sending incompatible cards into the Inactive State.

During the initialization procedure, the host is not allowed to change the operating voltage range. Refer to the power up sequence as described in Section 6.4.

#### 4.2.3 Card Initialization and Identification Process

After the bus is activated the host starts card initialization and identification process (See Figure 4-2). The initialization process starts with SD_SEND_OP_COND (ACMD41) by setting its operational conditions and the HCS bit in the OCR. The HCS (Host Capacity Support) bit set to 1 indicates that the host supports SDHC or SDXC Card. The HCS (Host Capacity Support) bit set to 0 indicates that the host supports neither SDHC nor SDXC Card.

Receiving of CMD8 expands the ACMD41 function; HCS in the argument and CCS (Card Capacity Status) in the response. HCS is ignored by cards, which didn't respond to CMD8. However the host should set HCS to 0 if the card returns no response to CMD8. Standard Capacity SD Memory Card ignores HCS. If HCS is set to 0, SDHC and SDXC Cards never return ready status (keep busy bit to 0). The busy bit in the OCR is used by the card to inform the host whether initialization of ACMD41 is completed. Setting the busy bit to 0 indicates that the card is still initializing. Setting the busy bit to 1 indicates completion of initialization. Card initialization shall be completed within 1 second from the first ACMD41. The host repeatedly issues ACMD41 for at least 1 second or until the busy bit are set to 1.

The card checks the operational conditions and the HCS bit in the OCR only at the first ACMD41 with setting voltage window in the argument. While repeating ACMD41, the host shall not issue another command except CMD0.

If the card responds to CMD8, the response of ACMD41 includes the CCS field information. CCS is valid when the card returns ready (the busy bit is set to 1). CCS=0 means that the card is SDSC. CCS=1 means that the card is SDHC or SDXC.

The host performs the same initialization sequence to all of the new cards in the system. Incompatible cards are sent into Inactive State. The host then issues the command ALL_SEND_CID (CMD2), to each card to get its unique card identification (CID) number. Card that is unidentified (i.e. which is in Ready State) sends its CID number as the response (on the CMD line). After the CID was sent by the card it goes into Identification State. Thereafter, the host issues CMD3 (SEND_RELATIVE_ADDR) asks the card to publish a new relative card address (RCA), which is shorter than CID and which is used to address the card in the future data transfer mode. Once the RCA is received the card state changes to the Stand-by State. At this point, if the host wants to assign another RCA number, it can ask the card to publish a new number by sending another CMD3 command to the card. The last published RCA is the actual RCA number of the card.

The host repeats the identification process, i.e. the cycles with CMD2 and CMD3 for each card in the system.

Initialization of SDXC is identical to SDHC. User area capacity of SDXC card is specified by C_SIZE and it shall be more than or equal to ${32}\mathrm{{GB}}$ .

Figure 4-2 shows Card Initialization and Identification for SD I/F. In case of UHS-II mode, refer to SD-TRAN Section of the UHS-II Addendum.

Application Notes:

The host shall set ACMD41 timeout more than 1 second to abort repeat of issuing ACMD41 when the card does not indicate ready. The timeout count starts from the first ACMD41 which is set voltage window in the argument.

![bo_d5k9kon7aajc73849clg_47_161_193_1496_1342_0.jpg](images/bo_d5k9kon7aajc73849clg_47_161_193_1496_1342_0.jpg)

Figure 4-2 : Card Initialization and Identification Flow (SD mode)

4.2.3.1 Initialization Command (ACMD41)

Followings are general rules of the argument of ACMD41:

(1) If the voltage window field (bit 23-0) in the argument is set to zero, it is called "inquiry CMD41" that does not start initialization and is use for getting OCR. The inquiry ACMD41 shall ignore the other field (bit 31-24) in the argument.

(2) If the voltage window field (bit 23-0) in the argument is set to non-zero at the first time, it is called "first ACMD41" that starts initialization. The other field (bit 31-24) in the argument is effective.

(3) The argument of following ACMD41 shall be the same as that of the first ACMD41.

Figure 4-3 shows argument format and Figure 4-4 shows response format. Two new fields are added to the argument of ACMD41.

If a SDXC Card is initialized with XPC=0, the card is operating at up to 0.36W (100mA at 3.6V on VDD1) in Default Speed or SDR12, and if the card does not support Speed Class, Class 0 is indicated in SD Status. If a SDXC Card is initialized with XPC=1, the card is operating at up to 0.54W (150mA at 3.6V on VDD1) in Default Speed or SDR12, and the card supports Speed Class. Re-initialization is required to change XPC selection.

UHS-I supported host sets S18R=1 in the argument of ACMD41 to request the card to switch 1.8V signaling level. UHS-I card respond with S18A=1 in the response of ACMD41 (if in 3.3V signaling mode) and then host can issue voltage switch command. Once voltage switch is performed, UHS-I card indicates S18A=0 to keep current signal voltage. In UHS-II mode, the card always indicates S18A=0.

## (1) Argument of ACMD41

![bo_d5k9kon7aajc73849clg_48_229_999_1335_376_0.jpg](images/bo_d5k9kon7aajc73849clg_48_229_999_1335_376_0.jpg)

Note: Fast Boot (Bit 29) is reserved for eSD.

Figure 4-3 : Argument of ACMD41

(2) Response of ACMD41 (R3)

![bo_d5k9kon7aajc73849clg_48_233_1536_1334_365_0.jpg](images/bo_d5k9kon7aajc73849clg_48_233_1536_1334_365_0.jpg)

Figure 4-4 : Response of ACMD41

CCS (Bit 30), UHS-II (Bit 29) and S18A (Bit 24) are valid when Busy (Bit 31) is set to 1.

#### 4.2.4 Bus Signal Voltage Switch Sequence

Refer to Low Voltage Interface Addendum for LV interface Card initialization.

4.2.4.1 Initialization Sequence for UHS-I

Figure 4-5 shows sequence of commands to perform voltage switch and Figure 4-6 shows initialization flow chart for UHS-I hosts. Red and yellow boxes are new procedure to initialize UHS-I card.

![bo_d5k9kon7aajc73849clg_49_204_448_1377_1343_0.jpg](images/bo_d5k9kon7aajc73849clg_49_204_448_1377_1343_0.jpg)

Figure 4-6 : UHS-I Host Initialization Flow Chart

When signaling level is 3.3V, host repeats to issue ACMD41 with HCS=1 and S18R=1 until the response indicates ready. The argument (HCS and S18R) of the first ACMD41 is effective but the all following ACMD41 should be issued with the same argument. If Bit 31 indicates ready, host needs to check CCS and S18A. The card indicates S18A=0, which means that voltage switch is not allowed and the host needs to use current signaling level. S18A=1 means that voltage switch is allowed and host issues CMD11 to invoke voltage switch sequence. By receiving CMD11, the card returns R1 response and start voltage switch sequence. No response of CMD11 means that S18A was 0 and therefore host should not have sent

CMD11. Completion of voltage switch sequence is checked by high level of DAT[3:0]. Any bit of DAT[3:0] can be checked depends on ability of the host.

When entering tran state, CARD_IS_LOCKED status in the R1 response should be checked (it is indicated in the response of CMD7). If the card is locked, CMD42 is required to unlock the card. If the card is unlocked, CMD42 can be skipped.

In case of UHS-I card, appropriate driver strength is selected by CMD6 Function Group 3 and one of UHS-I modes is selected by CMD6 Function Group 1.

In SDR50 and SDR104 modes, if tuning of sampling point is required, CMD19 is repeatedly issued until tuning is completed.

##### 4.2.4.2 Timing to Switch Signal Voltage

This section is a blank in the Simplified Specification.

4.2.4.3 Timing of Voltage Switch Error Detection

This section is a blank in the Simplified Specification.

4.2.4.4 Voltage Switch Command

Figure 4-9 shows Voltage Switch Command (CMD11) definition. CMD11 can be executed in ready state and doesn't change the state. Even if the card is locked, CMD11 can be executed. Returning R1 type response means the card starts voltage switch sequence. If the host detects no response, power cycle should be executed.

There are four cases that the card indicates no response to CMD11.

(1) The card does not support voltage switch.

(2) The card supports voltage switch but ACMD41 is received with S18R=0.

(3) The card receives CMD11 not in ready state.

(4) Signaling level is already switched to 1.8V.

For all above cases, CMD11 is treated as an illegal command.

![bo_d5k9kon7aajc73849clg_50_455_1374_900_356_0.jpg](images/bo_d5k9kon7aajc73849clg_50_455_1374_900_356_0.jpg)

Figure 4-9 : Voltage Switch Command

4.2.4.5 Tuning Command

A known data block ("Tuning block") can be used to tune sampling point for tuning required hosts. The tuning capability of sampling point is mandatory for HOST-SDR-VD and optional for HOST-SDR-FD. This procedure gives the system optimal timing for each specific host and card combination and compensates for static delays in the timing budget including process, voltage and different PCB loads and skews.

CMD19 is defined for Send Tuning Block Command. R1 type response is defined. CMD19 can be executed in transfer state of 1.8V signaling mode while the card is unlocked. The other case, CMD19 is treated as illegal command. Data block, carried by DAT[3:0], contains a pattern for tuning sampling position to receive data on the CMD and DAT[3:0] line. The block length of CMD19 is fixed and CMD16 is not required.

The tuning command (CMD19) follows the timing of the single block read command as described in Figure 4-10.

![bo_d5k9kon7aajc73849clg_51_196_449_1423_463_0.jpg](images/bo_d5k9kon7aajc73849clg_51_196_449_1423_463_0.jpg)

Figure 4-10 : Send Tuning Block Command

This sequence is defined as multiple, consecutive executions of CMD19 that are sent from the host and responded by the card, without any other command mixed between them.

The card shall complete a sequence of 40 times CMD19 executions in no more than 150ms. The tuning process is normally shorter than 40 executions of CMD19, and therefore should be shorter than 150ms. The sequence period definition does not include any host processing time. If host needs time to process CMD19 between executions, the sequence may be longer by this amount of time.

<table><tr><td>FF0FFF00 FFCCC3CC</td><td>C33CCCFF</td><td>FEFFFEEF</td></tr><tr><td>FFDFFFDD FFFBFFFB</td><td>BFFF7FFF</td><td>77F7BDEF</td></tr><tr><td>FFF0FFF0 OFFCCC3C</td><td>CC33CCCF</td><td>FFEFFFEE</td></tr><tr><td>FFFDFFFD DFFFBFFF</td><td>BBFFF7FF</td><td>F77F7BDE</td></tr></table>

Table 4-3 : Tuning Block Pattern

Following of this section is a blank in the Simplified Specification.

4.2.4.6 An Example of UHS-I System Block Diagram This section is a blank in the Simplified Specification.

### 4.3 Data Transfer Mode

Until the end of Card Identification Mode the host shall remain at ${f}_{OD}$ frequency because some cards may have operating frequency restrictions during the card identification mode. In Data Transfer Mode the host may operate the card in ${f}_{PP}$ frequency range. The host issues SEND_CSD (CMD9) to obtain the Card Specific Data (CSD register), e.g. block length, card storage capacity, etc.

The broadcast command SET_DSR (CMD4) configures the driver stages of all identified cards. It programs their DSR registers corresponding to the application bus layout (length) and the number of cards on the bus and the data transfer frequency. The clock rate is also switched from for to frp at that point. SET_DSR command is an option for the card and the host.

CMD7 is used to select one card and put it into the Transfer State. Only one card can be in the Transfer State at a given time. If a previously selected card is in the Transfer State its connection with the host is released and it will move back to the Stand-by State. When CMD7 is issued with the reserved relative card address "0x0000", all cards are put back to Stand-by State (Note that it is the responsibility of the Host to reserve the RCA=0 for card de-selection - refer to Table 4-23, CMD7.

SD Memory Card State Diagram in UHS-II is defined by the UHS-II Addendum.

![bo_d5k9kon7aajc73849clg_52_208_778_1402_1057_0.jpg](images/bo_d5k9kon7aajc73849clg_52_208_778_1402_1057_0.jpg)

Figure 4-13 : SD Memory Card State Diagram (data transfer mode)

This may be used before identifying new cards without resetting other already registered cards. Cards which already have an RCA do not respond to identification commands (ACMD41, CMD2, see Section 4.2.3) in this state. CMD48, CMD49, CMD58 and CMD59 are also available in UHS-II mode. Important Note: The card de-selection is done if certain card gets CMD7 with un-matched RCA. That happens automatically if selection is done to another card and the CMD lines are common. So, in SD Memory Card system it will be the responsibility of the host either to work with common CMD line (after initialization is done) - in that case the card de-selection will be done automatically or if the CMD lines are separate then the host shall be aware to the necessity to de-select cards.

All data communication in the Data Transfer Mode is point-to point between the host and the selected card (using addressed commands). All addressed commands get acknowledged by a response on the CMD line.

The relationship between the various data transfer modes is summarized below.

- All data read commands can be aborted any time by the stop command (CMD12). The data transfer will terminate and the card will return to the Transfer State. The read commands are such as block read (CMD17), multiple block read (CMD18), send write protect (CMD30), send SCR (ACMD51) and general command in read mode (CMD56). (Refer to Figure 4-13 for more details.)

- All data write commands can be aborted any time by the stop command (CMD12). The write commands shall be stopped prior to deselecting the card by CMD7. The write commands are such as block write (CMD24 and CMD25), program CSD (CMD27), lock/unlock command (CMD42) and general command in write mode (CMD56). (Refer to Figure 4-13 for more details.)

- As soon as the data transfer is completed, the card will exit the data write state and move either to the Programming State (transfer is successful) or Transfer State (transfer failed).

- If a block write operation is stopped and the block length and CRC of the last block are valid, the data will be programmed.

- The card may provide buffering for block write. This means that the next block can be sent to the card while the previous is being programmed.

If all write buffers are full, and as long as the card is in Programming State (see SD Memory Card state diagram Figure 4-13 ), the DATO line will be kept low (BUSY).

- There is no buffering option for write CSD, write protection and erase. This means that while the card is busy servicing any one of these commands, no other data transfer commands will be accepted. DAT0 line will be kept low as long as the card is busy and in the Programming State. Actually if the CMD and DAT0 lines of the cards are kept separated and the host keep the busy DAT0 line disconnected from the other DAT0 lines (of the other cards) the host may access the other cards while the card is in busy.

- Parameter set commands are not allowed while card is programming.

Parameter set commands are: set block length (CMD16), erase block start (CMD32) and erase block end (CMD33).

- Read commands are not allowed while card is programming.

- Moving another card from Stand-by to Transfer State (using CMD7) will not terminate erase and programming operations. The card will switch to the Disconnect State and will release the DAT line.

- A card can be reselected while in the Disconnect State, using CMD7. In this case the card will move to the Programming State and reactivate the busy indication.

- Resetting a card (using CMD0 or CMD15) will terminate any pending or active programming operation. This may destroy the data contents on the card. It is the host's responsibility to prevent this.

- CMD34-37, CMD50 and CMD57 are reserved for SD command system expansion. State transitions for these commands are defined in each command system specification.

#### 4.3.1 Wide Bus Selection/Deselection

Wide Bus (4 bit bus width) operation mode may be selected/deselected using ACMD6. The default bus width after power up or GO_IDLE (CMD0) is 1 bit bus width.

In order to change the bus width two conditions shall be met:

a) The card is in 'tran state'.

b) The card is not locked

A locked card will responds to ACMD6 as illegal command.

#### 4.3.2 2 GByte Card

To make 2GByte card, the Maximum Block Length (READ_BL_LEN=WRITE_BL_LEN) shall be set to 1024 bytes. However, the Block Length, set by CMD16, shall be up to 512 bytes to keep consistency with 512 bytes Maximum Block Length cards (Less than or equal 2GByte cards).

#### 4.3.3 Data Read

The DAT bus line level is high by the pull-up when no data is transmitted. A transmitted data block consists of start bits (1 or 4 bits LOW), followed by a continuous data stream. The data stream contains the payload data (and error correction bits if an off-card ECC is used). The data stream ends with end bits (1 or 4 bits HIGH). The data transmission is synchronous to the clock signal. The payload for block oriented data transfer is protected by 1 or 4 bits CRC check sum (See Section 4.5).

The Read operation from SD Memory Card may be interrupted by turning the power off. The SD Memory Card ensures that data is not destroyed during all the conditions except write or erase operations issued by the host even in the event of sudden shut down or removal.

Read command is rejected if BLOCK_LEN_ERROR or ADDRESS_ERROR occurred and no data transfer is performed.

## Block Read

Block read is block oriented data transfer. The basic unit of data transfer is a block whose maximum size is always 512 bytes. Smaller blocks whose starting and ending address are entirely contained within 512 bytes boundary may be transmitted.

Block Length set by CMD16 can be set up to 512 bytes regardless of READ_BL_LEN.

A CRC is appended to the end of each block ensuring data transfer integrity. CMD17 (READ_SINGLE_BLOCK) initiates a block read and after completing the transfer, the card returns to the Transfer State. CMD18 (READ_MULTIPLE_BLOCK) starts a transfer of several consecutive blocks. Blocks will be continuously transferred until a STOP_TRANSMISSION command (CMD12) is issued. The stop command has an execution delay due to the serial command transmission. The data transfer stops after the end bit of the stop command.

When the last block of user area is read using CMD18, the host should ignore OUT_OF_RANGE error that may occur even the sequence is correct.

If the host uses partial blocks whose accumulated length is not block aligned and block misalignment is not allowed, the card shall detect a block misalignment at the beginning of the first misaligned block, set the ADDRESS_ERROR error bit in the status register, abort transmission and wait in the Data State for a stop command.

Table 4-4 defines the card behavior when a partial block accesses is enabled.

If the misaligned block is the first data block of the command (i.e. ADDRESS_ERROR was reported in the actual response to the command), then no data is transferred and the card remains in the TRAN state.

<table><tr><td colspan="3">CSD value</td><td rowspan="2">Current Blocklen</td><td rowspan="2">Read CMD Start Address</td></tr><tr><td>Max block size READ_BL_LEN</td><td>Misalign</td><td>Partial</td></tr><tr><td>512Bytes</td><td>0 (Disable)</td><td>1 (Enable)</td><td>1- 512 bytes</td><td>Any address is accepted. 4</td></tr><tr><td>1kBytes</td><td>0 (Disable)</td><td>1 (Enable)</td><td>1- 512 bytes</td><td>Any address is accepted.</td></tr><tr><td>2kBytes</td><td>0 (Disable)</td><td>1 (Enable)</td><td>1- 512 bytes</td><td>Any address is accepted.</td></tr></table>

*1: "Current Blocklen" size is set or changed by CMD16. If value is less than or equal 512 bytes (There are no relations with Misalign and Partial option), it is set with no error.

*2: When the Blocklen size data range crosses 512 bytes block boundary, card outputs the data until the 512 bytes block boundary" and then the data becomes invalid and CRC error also may occur. The card will send "ADDRESS_ERROR" on the next command response. Host should issue CMD12 to recover.

Table 4-4 : Read Command Blocklen

#### 4.3.4 Data Write

The data transfer format is similar to the data read format. For block oriented write data transfer, the CRC check bits are added to each data block. The card performs 1 or 4 bits CRC parity check (See Section 4.5) for each received data block prior to the write operation. By this mechanism, writing of erroneously transferred data can be prevented.

Write command is rejected if BLOCK_LEN_ERROR or ADDRESS_ERROR occurred and no data transfer is performed.

## Block Write

During block write (CMD24 - 27, 42, 56(w)) one or more blocks of data are transferred from the host to the card with 1 or 4 bits CRC appended to the end of each block by the host. A card supporting block write shall be required that Block Length set by CMD16 shall be 512 bytes regardless of WRITE_BL_LEN is set to 1k or 2k bytes.

Table 4-5 defines the card behavior when partial block accesses is disabled (WRITE_BL_PARTIAL = 0).

<table><tr><td colspan="3">CSD value</td><td rowspan="2">Current Blocklen</td><td rowspan="2">Write CMD Start Address</td></tr><tr><td>Max block size WRITE_BL_LEN</td><td>Misalign</td><td>Partial</td></tr><tr><td>512Bytes</td><td>0 (Disable)</td><td>0 (Disable)</td><td>512 bytes*2</td><td>n * 512 bytes *3 (n: Integer)</td></tr><tr><td>1kBytes</td><td>0 (Disable)</td><td>0 (Disable)</td><td>512 bytes*2</td><td>n * 512 bytes*3 (n: Integer)</td></tr><tr><td>2kBytes</td><td>0 (Disable)</td><td>0 (Disable)</td><td>512 bytes*2</td><td>n * 512 bytes*3 (n: Integer)</td></tr></table>

*1: "Current Blocklen" size is set or changed by CMD16. If value is less than 512 bytes (there are no relations with Misalign and Partial option), it is set with no error. And then "Current Blocklen" size is tested when write command execution.

*2: If the current Blocklen is other than this value, the card indicates "BLOCK_LEN_ERROR" on the Write command response.

*3: If start address is other than this value, the card will send "ADDRESS_ERROR" on the Write command response.

## Table 4-5 : Write Command Blocklen

If WRITE_BL_PARTIAL is allowed (=1) then smaller blocks, up to resolution of one byte, can be used as well. If the CRC fails, the card shall indicate the failure on the DAT line (see below); the transferred data will be discarded and not be written, and all further transmitted blocks (in multiple block write mode) will be ignored.

Multiple block write command shall be used rather than continuous single write command to make faster write operation.

If the host uses partial blocks whose accumulated length is not block aligned and block misalignment is not allowed (CSD parameter WRITE_BLK_MISALIGN is not set), the card shall detect the block misalignment error and abort programming before the beginning of the first misaligned block. The card shall set the ADDRESS_ERROR error bit in the status register, and while ignoring all further data transfer, wait in the Receive-data-State for a stop command.

Note that the first data block is misaligned for write command (i.e. ADDRESS_ERROR is reported in the actual response of the write command), the card remains in tran state and no data is programmed.

The write operation shall also be aborted if the host tries to write over a write protected area. In this case, however, the card shall set the WP_VIOLATION bit.

Programming of the CSD register does not require a previous block length setting. The transferred data is also CRC protected. If a part of the CSD register is stored in ROM, then this unchangeable part shall match the corresponding part of the receive buffer. If this match fails, then the card will report an error and not change any register contents.

Some cards may require long and unpredictable times to write a block of data. After receiving a block of data and completing the CRC check, the card will begin writing and hold the DAT0 line low if its write buffer is full and unable to accept new data from a new WRITE_BLOCK command. The host may poll the status of the card with a SEND_STATUS command (CMD13) at any time, and the card will respond with its status. The status bit READY_FOR_DATA indicates whether the card can accept new data or whether the write process is still in progress). The host may deselect the card by issuing CMD7 (to select a different card) which will displace the card into the Disconnect State and release the DAT line without interrupting the write operation. When reselecting the card, it will reactivate busy indication by pulling DAT to low if programming is still in progress and the write buffer is unavailable. Actually, the host may perform simultaneous write operation to several cards with inter-leaving process. The interleaving process can be done by accessing each card separately while other cards are in busy. This process can be done by proper CMD and DAT0-3 line manipulations (disconnection of busy cards).

## Pre-erased Setting prior to a Multiple Block Write Operation

Setting a number of write blocks to be pre-erased (ACMD23) will make a following Multiple Block Write operation faster compared to the same operation without preceding ACMD23. The host will use this command to define how many number of write blocks are going to be send in the next write operation. If the host will terminate the write operation (Using stop transmission) before all the data blocks sent to the card the content of the remaining write blocks is undefined(can be either erased or still have the old data). If the host will send more number of write blocks than defined in ACMD23 the card will erase block one by one(as new data is received). This number will be reset to the default (=1) value after Multiple Blocks Write operation.

It is recommended using this command preceding CMD25, some of the cards will be faster for Multiple Write Blocks operation. Note that the host should send ACMD23 just before WRITE command if the host wants to use the pre-erased feature. If not, pre-erase-count might be cleared automatically when another commands (ex: Security Application Commands) are executed.

## Send Number of Written Blocks

Systems that use Pipeline mechanism for data buffers management are, in some cases, unable to determine which block was the last to be well written to the flash if an error occurs in the middle of a Multiple Blocks Write operation. The card will respond to ACMD22 with the number of well written blocks.

#### 4.3.5 Erase/Discard/FULE

4.3.5.1 Erase

It is desirable to erase many write blocks simultaneously in order to enhance the data throughput. Identification of these write blocks is accomplished with the ERASE_WR_BLK_START (CMD32), ERASE_WR_BLK_END (CMD33) commands.

The host should adhere to the following command sequence: ERASE_WR_BLK_START, ERASE_WR_BLK_END and ERASE (CMD38). If 00000001h or 000000002h is set in argument of CMD38, ERASE may not be executed if card supports DISCARD or FULE.

If an erase (CMD38) or address setting (CMD32, 33) command is received out of sequence, the card shall set the ERASE_SEQ_ERROR bit in the status register and reset the whole sequence.

If an out of sequence command (except SEND_STATUS) is received, the card shall set the ERASE_RESET status bit in the status register, reset the erase sequence and execute the last command. If the erase range includes write protected sectors, they shall be left intact and only the non-protected sectors shall be erased. The WP_ERASE_SKIP status bit in the status register shall be set.

The address field in the address setting commands is a write block address in byte units. The card will ignore all LSB's below the WRITE_BL_LEN (see CSD) size.

As described above for block write, the card will indicate that an erase is in progress by holding DAT0 low. The actual erase time may be quite long, and the host may issue CMD7 to deselect the card or perform card disconnection, as described in the Block Write section, above.

The data at the card after an erase operation is either ' 0 ' or ' 1 ', depends on the card vendor.

The SCR register bit DATA_STAT_AFTER_ERASE (bit 55) defines whether it is '0' or '1'.

##### 4.3.5.2 Discard

The DISCARD operation is similar to the default ERASE operation. Card may de-allocate the discarded blocks partially or completely. The contents of a region where the discard function has been applied shall be treated as 'don't care' by host. After discard operation the previously written data may be partially or fully read by the host, depending on the card implementation.

It is desirable to discard many write blocks simultaneously in order to enhance the data throughput. Identification of these write blocks is accomplished with the ERASE_WR_BLK_START (CMD32), ERASE_WR_BLK_END (CMD33) commands. The host should adhere to the following command sequence: ERASE_WR_BLK_START, ERASE_WR_BLK_END and DISCARD (CMD38) and CMD38 arguments shall be set as 00000001h. The host which supports DISCARD shall check for DISCARD_SUPPORT bit (b313) in SD_STATUS register. If the card does not support DISCARD, the host shall not issue DISCARD command. If the card does not support DISCARD, card shall execute ERASE. If DISCARD (CMD38) or address setting (CMD32, 33) command is received out of sequence, the card shall set the ERASE_SEQ_ERROR bit in the status register and reset the whole sequence.

If an out of sequence command (except SEND_STATUS) is received, the card shall set the ERASE_RESET status bit in the status register, reset the DISCARD sequence and execute the last command.

If the host provides an out of range address as an argument to CMD32 or CMD33, the card shall indicate OUT_OF_RANGE error in R1 (ERX) for CMD38 or in R1 of next command and reset the whole DISCARD sequence. Host shall check for any errors after DISCARD command.

The DISCARD is supported for SDHC and SDXC cards only and not supported through SPI interface.

As described above for block write, the card shall indicate that DISCARD is in progress by holding DAT0 low. The busy timeout is ${250}\mathrm{\;{ms}}$ per DISCARD command.

The host may issue CMD7 to deselect the card or perform card disconnection, as described in the Block Write section.

On executing power cycle, card forgets pending Discard. Figure 4.3.5-1 shows the flowchart of card behavior for erase command sequence, including DISCARD and FULE operations

## Application Note: Host is recommended not to issue DISCARD command to the file system area, since the content of the discarded area shall be 'don't care'

4.3.5.3 Full User Area Logical Erase (FULE)

The FULE operation is similar to the default ERASE operation, except the card shall logically erase the entire user area completely.

It is desirable to logically erase the complete user area. Identification of the full user area is accomplished with the ERASE_WR_BLK_START (CMD32), argument equal to 0, and ERASE_WR_BLK_END (CMD33), argument equal to end of user area, commands.

The host should adhere to the following command sequence: ERASE_WR_BLK_START ERASE_WR_BLK_END and FULE (CMD38) and CMD38 arguments shall be set as 00000002h

The host that supports FULE shall check for FULE_SUPPORT bit (b312) in SD_STATUS register. If the card does not support FULE, host shall not issue FULE command. If the card does not support FULE, card shall execute ERASE.

If FULE (CMD38) or address setting (CMD32, 33) command is received out of sequence, the card shall set the ERASE_SEQ_ERROR bit in the status register and reset the whole sequence.

If an out of sequence command (except SEND_STATUS) is received, the card shall set the ERASE_RESET status bit in the status register, reset the FULE sequence and execute the last command. If the host does not provide the full user area using CMD32 and CMD33, then card shall execute ERASE operation with the busy timeout as specified in section 4.10.2.5 and section 4.10.2.6. The FULE is supported for SDHC and SDXC cards only and not supported through SPI interface.

As described above for block write, the card shall indicate that FULE is in progress by holding DAT0 low. The busy timeout is 1 second per FULE command.

The host may issue CMD7 to deselect the eard or perform card disconnection, as described in the Block Write section.

Figure 4.3.5-1 shows the flowchart of card behavior for erase command sequence, including DISCARD and FULE operations.

![bo_d5k9kon7aajc73849clg_59_206_295_1468_1286_0.jpg](images/bo_d5k9kon7aajc73849clg_59_206_295_1468_1286_0.jpg)

Figure 4.3.5-1 : Flowchart of Card Behavior for Erase Command Sequence

Application Note: If the card does not support DISCARD or FULE,

- The host may proceed with ERASE operation

- The host may proceed to overwrite data

4.3.6 Write Protect Management

Three write protect methods are supported in the SD Memory Card as follows:

- Mechanical write protect switch (Host responsibility only)

- Card internal write protect (Card's responsibility)

- Password protection card lock operation.

## Mechanical Write Protect Switch

A mechanical sliding tablet on the side of the card (refer to the Part 1 Standard Size SD Card Mechanical Addendum) will be used by the user to indicate that a given card is write protected or not. If the sliding tablet is positioned in such a way that the window is open it means that the card is write protected. If the window is close the card is not write-protected.

A proper, matched, switch on the socket side will indicate to the host that the card is write-protected or not. It is the responsibility of the host to protect the card. The position of the write protect switch is unknown to the internal circuitry of the card.

## Card's Internal Write Protection (Optional)

This section is a blank in the Simplified Specification.

#### 4.3.7 Card Lock/Unlock Operation

4.3.7.1 General

The password protection feature enables the host to lock a card while providing a password, which later will be used for unlocking the card. The password and its size are kept in a 128-bit PWD and 8-bit PWD_LEN registers, respectively. Optionally, Force Erase Password can be stored in additional 128-bit FEP and 8-bit FEP_LEN registers shall be present in case Card Ownership Protection (COP) is supported by the card. These registers are non-volatile so that a power cycle will not erase them.

Locked cards respond to (and execute) all commands in the "basic" command class (class 0), ACMD41, CMD16 and "lock card" command class. Thus, the host is allowed to reset, initialize, select, query for status, etc., but not to access data on the card. If the password was previously set (the value of PWD_LEN is not 0), the card will be locked automatically after power on.

Similar to the existing CSD register write commands, the lock/unlock command is available in "transfer state" only. This means that it does not include an address argument and the card shall be selected before using it.

The card lock/unlock command has the structure and bus transaction type of a regular single block write command. The transferred data block includes all the required information of the command (password setting mode, PWD itself, card lock/unlock etc.).

Content protection is managed by PWD. Physical Card Ownership is managed with COP feature.

###### 4.3.7.1.1 Card Ownership Protection

---

Card Ownership Protection (COP) prevents re-use of COP Card without knowing the protection password

PWD. Once Force Erase Password (FEP) is set, it disables "Force Erase" operation, and "Clear PWD"

operations. Alternatively, "FEP Force Erase" can be used. As this behavior is different from the Physical

Specification Version 5.00 or earlier, COP Unlock is required to operate the card after power up when

FEP=set, to ensure only the hosts familiar with COP operations can use such a card.

		Application Note:

		Card Ownership Protection is addressing specific user needs and applications. It is not recommended

		for support on host devices that are not designed for specific applications that know how to make use

		of this feature. It is recommended to support this feature only in cards specially designed to work with

		those designated hosts.

###### 4.3.7.1.2 Special Terms for Lock/Unlock

The following terms and notations are introduced in this section:

- COP: Card Ownership Protection

			- COP feature: set of additional functions to support Card Ownership Protection

			- COP bit: bit4 of CMD42 argument that indicates COP-specific functions vs. PWD functions

- COP Card / Non-COP Card

			- COP Card is a card that supports COP features

			- Non-COP Card is another expression of Type 1, 2 Cards that does not support COP feature

- PWD: Card Lock Password

			- PWD indicates a register to hold a password to lock the card

			- "PWD=0" indicates that PWD is not set and PWD_LEN is set to 0

			- "PWD=set" indicates that a password is set to PWD and the password length is set to PWD_LEN

- FEP: Force Erase Password

			- "FEP" indicates a register to hold a password to protect Force Erase

			- "FEP=0" indicates that FEP is not set and FEP_LEN is set to 0

			- "FEP=set" indicates that a password is set to FEP and the password length is set to FEP_LEN

- Force Erase: is the function of CMD42[08h] (with no password) to erase PWD, PWD_LEN and all

			memory area. This function is disabled when FEP=set

- FEP Force Erase: is the function of CMD42[18h] (with FEP) to erase PWD, PWD_LEN and all

			memory area. This function is disabled when FEP=0

- COP Unlock

			- command CMD42 with argument 1Fh (notated as CMD42[1Fh]) that is required to access COP

			feature functions. Also, if FEP=set, after power on reset or reset COP Unlock is required to enable

			any other CMD42 functions.

- COP Locked state

			- state of the card after power on reset or reset, when any other argument to CMD42 is not

			accessible till COP Unlock is performed. Also, the card shall behave as locked card to any other

			commands.

- Clean COP Card - COP Card with no FEP/PWD set

- Locked COP Card - COP Card with PWD set

- PWD functions - COP Card CMD42 functions defined by Table 4.3.7-1

- COP functions - COP Card CMD42 functions defined by Table 4.3.7-2

---

###### 4.3.7.1.3 Card Behavior

Figure 4.3.7-1 shows simplified behavior of Non-COP Card. After power on, card is "PWD Locked" if PWD=set or "PWD Unlocked" if PWD=0. Force Erase allows to reset the PWD, while erasing all the User area data.

CMD42[1Fh] is not defined and Non-COP Card returns LOCK_UNLOCK_FAILED error in R1.

![bo_d5k9kon7aajc73849clg_63_648_445_680_592_0.jpg](images/bo_d5k9kon7aajc73849clg_63_648_445_680_592_0.jpg)

Figure 4.3.7-1 : Simplified Non-COP Card State Diagram

Figure 4.3.7-2 shows simplified behavior of a COP Card. After power on reset or reset, COP Card starts in CMD42 Ver.1.0 Compatible mode:

- If FEP=0, CMD42 functions are compatible with CMD42 Ver.1.0, except the support of additional argument 1Fh (COP Unlock).

- If FEP=1, COP Card is in COP Locked state to prevent access by Non-COP Hosts. COP Card does not execute any CMD42 function and indicates CARD_IS_LOCKED status and LOCK_UNLOCK_FAILED error except CMD42[1Fh]. On receiving CMD42[1Fh] COP Card moves to CMD42 Ver.2.0 mode.

In CMD42 Ver.2.0 mode, "FEP Locked" is disabled and CMD42 functions are extended with functions accessible with COP bit set to '1'. There are three additional features to Ver.1.0:

(1) FEP Management

FEP is managed by Reset FEP, Set FEP and Replace FEP functions.

(2) Force Erase

There are 2 types of Force Erase operation supported based on FEP state:

"Force Erase" (CMD42[08h] with no password) to erase PWD, PWD_LEN and all memory area can be executed as long as FEP=0. It is disabled if FEP=set.

"FEP Force Erase" (CMD42[18h] with password) to erase PWD, PWD_LEN and all memory area which if executed if the password matches FEP. It is enabled if FEP=set and disabled if FEP=0.

(3) Reset PWD inhibit

Once PWD is set, PWD can be replaced, but PWD cannot be reset during FEP=set.

![bo_d5k9kon7aajc73849clg_64_345_199_1115_1063_0.jpg](images/bo_d5k9kon7aajc73849clg_64_345_199_1115_1063_0.jpg)

Figure 4.3.7-2 : Simplified COP Card State Diagram

###### 4.3.7.1.4 Lock Card Data Structure

Table 4-6 describes the structure of the command data block. Note that the host compliant to the Physical Specification Version 5.10 or later shall set reserved bits (Bit7-5) to 0 when issuing CMD42.

<table><tr><td>Byte #</td><td>Bit 7</td><td>Bit 6</td><td>Bit 5</td><td>Bit 4</td><td>Bit 3</td><td>Bit 2</td><td>Bit 1</td><td>Bit 0</td></tr><tr><td>0</td><td colspan="3">Reserved (shall be set to 0)</td><td>COP</td><td>ERASE</td><td>LOCK UNLOCK</td><td>CLR PWD</td><td>SET <br> PWD</td></tr><tr><td>1</td><td colspan="8">PWDS_LEN</td></tr><tr><td>2</td><td colspan="8" rowspan="3">Password data</td></tr><tr><td>...</td></tr><tr><td>PWDS_LEN + 1</td></tr></table>

Table 4-6 : Lock Card Data Structure

- COP: When set to 1, indicates Card Ownership Protection feature operations

- ERASE: 1 Defines Force Erase Operation. In byte 0, bit 3 will be set to 1 (all other bits shall be 0). All other bytes of this command will be ignored by the card.

- LOCK/UNLOCK: 1 = Locks the card. 0 = Unlock the card (note that it is valid to set this bit together with SET_PWD but it is not allowed to set it together with CLR_PWD).

- CLR_PWD: 1 = Clears PWD.

- SET_PWD: 1 = Set new password to PWD

- PWDS_LEN: Defines the following password(s) length (in bytes). In case of a password change, this field includes the total password lengths of old and new passwords. The password length is up to 16 bytes. In case of a password change, the total length of the old password and the new password can be up to 32 bytes.

- Password data: In case of setting a new password, it contains the new password. In case of a password change, it contains the old password followed by the new password.

The data block size shall be defined by the host before it sends the card lock/unlock command. The block length shall be set to greater than or equal to the required data structure of the lock/unlock command. In the following explanation, changing block size by CMD16 is not a mandatory requirement for the lock/unlock command. If preset block length is larger than length of required data structure, dummy data shall be sent by the host for unused data area of the block.

Since block length shall always be even in DDR50 mode, the block length for CMD42 shall always be rounded up to an even size. If CMD16 is used prior to CMD42 to set the block length, it shall always specify an even length.

###### 4.3.7.1.5 Command Sequences Common to COP/Non-COP Cards

The following paragraphs define the various lock/unlock command sequences common to COP/Non-COP Cards (items relevant to COP Cards only are marked by square brackets []):

## Setting PWD

- Select a card (CMD7), if not previously selected.

- Define the block length (CMD16), given by the 8-bit card lock/unlock mode, the 8-bits password size (in bytes), and the number of bytes of the new password. In the case that a password replacement is done, then the block size shall consider that both passwords-the old and the new one-are sent with the command.

- Send the Card Lock/Unlock command with the appropriate data block size on the data line including the 16-bit CRC. The data block shall indicate the mode (SET_PWD), the length (PWDS_LEN) and the password itself. In the case that a password replacement is done, then the length value (PWDS_LEN) shall include both passwords (the old and the new one) and the password data field shall include the old password (currently used) followed by the new password. Note that the card shall handle the calculation of the new password length internally by subtracting the old password length from PWDS_LEN field.

- [In CMD42 ver.2.0 mode, COP Card can execute this command when COP bit=0.]

- In the case that the sent old password is not correct (not equal in size and content), then the LOCK_UNLOCK_FAILED error bit will be set in the status register and the old password does not change. In the case that the sent old password is correct (equal in size and content), then the given new password and its size will be saved in the PWD and PWD_LEN registers, respectively.

Note that the password length register (PWD_LEN) indicates if a password is currently set. When it equals 0 , there is no password set. If the value of PWD_LEN is not equal to zero, the card will lock itself after power up. COP Card shall also lock itself after CMD0. Non-COP Card lock status after CMD0 is up to implementation. It is possible to lock the card immediately in the current power session by setting the LOCK/UNLOCK bit (while setting the password) or sending an additional command for card lock.

## Reseting PWD:

- Select a card (CMD7), if not previously selected.

- Define the block length (CMD16), given by the 8-bit card lock/unlock mode, the 8-bit password size (in bytes), and the number of bytes of the currently used password.

- Send the card lock/unlock command with the appropriate data block size on the data line including the 16-bit CRC. The data block shall indicate the mode CLR_PWD, the length (PWDS_LEN), and the password itself. If the PWD and PWD_LEN content match the sent password and its size, then the content of the PWD register is cleared and PWD_LEN is set to 0. If the password is not correct, then the LOCK_UNLOCK_FAILED error bit will be set in the status register.

- [In CMD42 ver.2.0 mode, COP Card can execute this command when COP bit=0.]

- [If FEP is set, PWD and PWD_LEN registers shall not be affected, and the LOCK_UNLOCK_FAILED error bit shall be set in the status register.]

- [Resetting PWD shall not affect FEP and FEP_LEN registers.]

- Locking PWD Unlocked Card:

- Select a card (CMD7), if not previously selected.

- Define the block length (CMD16), given by the 8-bit card lock/unlock mode, the 8-bit password size (in bytes), and the number of bytes of the currently used password.

- Send the card lock/unlock command with the appropriate data block size on the data line including the 16-bit CRC. The data block shall indicate the mode LOCK, the length (PWDS_LEN) and the password itself.

- [In CMD42 ver.2.0 mode, COP Card can execute this command when COP bit=0.]

In PWD Unlocked state, if the PWD content is equal to the sent password, then the card will be PWD locked and the card-locked status bit will be set in the status register. If the password is not correct, then the LOCK_UNLOCK_FAILED error bit will be set in the status register.

Note that it is possible to set the password and to lock the card in the same sequence. In such a case, the host shall perform all the required steps for setting the password (as described above) including the bit LOCK set while the new password command is sent. If the password was previously set (PWD_LEN is not 0), then the card will be PWD locked automatically after power on reset.

An attempt to lock a locked card or to lock a card that does not have a password will fail and the LOCK_UNLOCK_FAILED error bit will be set in the status register, unless it was done during a password definition or change operations. length value (PWDS_LEN) shall include both passwords (the old and the new one) and the password data field shall include the old password (currently used FEP) followed by the new password. Note that the card shall handle the calculation of the new password length internally by subtracting the old password length from PWDS_LEN field.

---

- Unlocking PWD Locked Card:

					- Select a card (CMD7), if not previously selected.

					- [If FEP=set, after power on reset or reset with CMD0, COP Unlock is required ( refer to Unlocking

							COP locked state sequence in Section 4.3.7.1.6)]

					- Define the block length (CMD16), given by the 8-bit card lock/unlock mode, the 8-bit password

							size (in bytes), and the number of bytes of the currently used password PWD.

					- Send the card lock/unlock command with the appropriate data block size on the data line including

							the 16-bit CRC. The data block shall indicate the mode UNLOCK, the length (PWDS_LEN) and

							the password itself.

					- [In CMD42 ver.2.0 mode, COP Card can execute this command when COP bit=0.]

			If the PWD content is equal to the sent password, then the card will be unlocked and the card-locked

			status bit will be cleared in the status register. If the password is not correct, then the

			LOCK_UNLOCK_FAILED error bit will be set in the status register.

			Note that unlocking is done only for the current power session. As long as the PWD [or FEP] is not

			cleared, the card will be locked automatically on the next power up. Only if PWD=0 [and FEP=0], the card

			shall be unlocked after power on and CMD0.

			An attempt to unlock an unlocked card will fail and LOCK_UNLOCK_FAILED error bit will be set in the

			status register, unless it was done during PWD definition or change operation.

###### 4.3.7.1.6 COP specific Command Sequences

			The following paragraphs define the various lock/unlock command sequences applicable to COP Cards

			only:

## Enabling Card Ownership Protection (COP) Function Set

			If FEP=0, after power on reset or reset COP Card shall not execute any COP function of CMD42 other

			than COP Unlock and shall interpret it as PWD function as defined by Table 4.3.7-1, unless it was done

			after COP functions are unlocked after the power on reset or reset by the sequence below:

					- Select a card (CMD7), if not previously selected.

					- Define the block length (CMD16) to 1 byte (8-bit card lock/unlock command). Send the card

							lock/unlock command with the appropriate data block of one byte on the data line including the 16

							bit CRC. The data block shall have COP, ERASE, LOCK_UNLOCK, CLR_PWD, SET_PWD bits

							set to 1.

			If COP Unlock was accepted, then the card shall go to CMD42 ver.2.0 mode. While FEP=0, the only COP

			function supported is set FEP. "Set PWD" command shall require COP bit to be set to 0, as described in

			the Section 4.3.7.2.

			Before receiving COP Unlock, COP Card is CMD42 Ver.1.0 Compatible mode and CMD42 with COP

			bit=1 is ignored (except COP Unlock).

	Note: For the card not supporting COP, the LOCK_UNLOCK_FAILED error bit shall be set in the status

	register and the COP enabling request is rejected.

	- Setting Force Erase Password (FEP):

					- Unlock COP function set.

					- Define the block length (CMD16), given by the 8-bit card lock/unlock mode, the 8-bits password

							size (in bytes), and the number of bytes of the new password. In the case that a password

							replacement is done, then the block size shall consider that both passwords-the old and the new

							one-are sent with the command.

					- Send the Card Lock/Unlock command with the appropriate data block size on the data line

							including the 16-bit CRC. The data block shall indicate the mode (SET_PWD and COP), the length

							(PWDS_LEN) and the password itself. In the case that a password replacement is done, then the

---

- In the case that the sent old password is incorrect (not equal in size and content), then the LOCK_UNLOCK_FAILED error bit shall be set in the status register and the old password does not change. In the case that the sent old password is correct (equal in size and content), then the given new password and its size shall be saved in the FEP and FEP_LEN registers, respectively.

- Setting FEP automatically disables "Force Erase" and "Reset PWD" (CLR_PWD) operations. No power cycle is required.

Note that the password length register (FEP_LEN) indicates if a FER is currently set. When it equals 0, there is no password set. Setting FEP is not affecting current card LOCK/UNLOCK state.

## Unlocking COP Locked State

If FEP=1, after power on reset or reset with CMD0, COP Card shall be in locked state (see Section 4.3.7.5) and shall fail any other CMD42 parameter and LOCK_UNLOCK_FAILED error bit shall be set in the status register, unless it was done after COP function set is unlocked after the power on reset or reset by the sequence below:

- Select a card (CMD7), if not previously selected.

- Define the block length (CMD16) to 1 byte (8-bit card lock/unlock command). Send the card lock/unlock command with the appropriate data block of one byte on the data line including the 16 bit CRC. The data block shall have COP, ERASE, LOCK_UNLOCK, CLR_PWD, SET_PWD bits set to 1. This command does not require any password to be included in data block.

If COP Unlock was accepted, then COP Card shall go to CMD42 ver.2.0 mode and processing of other CMD42 operations shall be enabled by the card. PWD commands shall require COP bit to be set to 0, as described in the Section 4.3.7.2.

Note: For the card not supporting COP, the LOCK_UNLOCK_FAILED error bit shall be set in the status register and the COP enabling request is rejected.

- Resetting FEP:

- Unlock COP function set, if not unlocked already.

- Define the block length (CMD16), given by the 8-bit card lock/unlock mode, the 8-bit password size (in bytes), and the number of bytes of the currently used password.

- Send the card lock/unlock command with the appropriate data block size on the data line including the 16-bit CRC. The data block shall indicate the mode (CLR_PWD and COP), the length (PWDS_LEN), and the password itself. If the FEP and FEP_LEN content match the sent password and its size, then the content of the FEP register is cleared and FEP_LEN is set to 0. If the password is not correct, then the LOCK_UNLOCK_FAILED error bit shall be set in the status register.

- If resetting FEP fails, FEP and FEP_LEN registers are maintained, and the LOCK_UNLOCK_FAILED error bit shall be set in the status register.

- Resetting FEP shall not affect current card LOCK/UNLOCK state.

- Resetting FEP shall not affect PWD and PWD_LEN registers.

- Clearing FEP enables "Force Erase" and "Reset PWD" operations.

- Clearing FEP disables "FEP Force Erase" and other COP operations.

4.3.7.1.7 Card Ownership Protection Flowcharts

Figure 4.3.7-3 presents COP protection setup sequence (left) and FEP Force Erase sequence (right). Figure 4.3.7-4 presents Lock/Unlock operations sequence on COP Card with FEP set.

![bo_d5k9kon7aajc73849clg_69_361_373_1136_836_0.jpg](images/bo_d5k9kon7aajc73849clg_69_361_373_1136_836_0.jpg)

Figure 4.3.7-3 : COP Card Protection Setup (left) and FEP Force Erase (right) Sequences

![bo_d5k9kon7aajc73849clg_70_343_193_1161_798_0.jpg](images/bo_d5k9kon7aajc73849clg_70_343_193_1161_798_0.jpg)

Figure 4.3.7-4 : COP Card Unlock/Lock Sequence

4.3.7.2 Parameter and the Result of CMD42

The block length shall be greater than or equal to the required data structure of CMD42; otherwise, the result of CMD42 is undefined and the card may be in the unexpected locked state. Table 4-7 clarifies the behavior of CMD42 for Non-COP Cards. Table 4.3.7-1 clarifies the behavior of PWD commands for COP Card. Table 4.3.7-2 clarifies the behavior of COP specific functions for COP Card. The reserved bits in the parameter (bit7-5 for COP Card and bit 7-4 for Non-COP Card) of CMD42 shall be don't care. In the case that CMD42 requires the password, it is assumed that the old password and the new password are set correctly; otherwise the card indicates an error regardless of Table 4-7 , Table 4.3.7-1 and Table 4.3.7-2. If the password length is 0 or greater than 128 bits, the card indicates an error. If errors occur during execution of CMD42, the LOCK_UNLOCK_FAILED (Bit24 of Card Status) shall be set to 1 regardless of Table 4-7, Table 4.3.7-1 and Table 4.3.7-2. The CARD_IS_LOCKED (Bit25 of Card Status) in the response of CMD42 shall be the same as Currrent Card State in Table 4-7, Table 4.3.7-1 and Table 4.3.7-2. In the field of Card Status, 0 to 1 means the card changes to Locked and 1 to 0 means the card changes to Unlocked after execution of CMD42. It can be seen in the response of CMD13 after the CMD42. The LOCK_UNLOCK_FAILED (Bit24 of Card Status) as the result of CMD42 can be seen in the response of either CMD42 or the following CMD13.

<table><tr><td></td><td></td><td colspan="4">CMD42 Parameter in the data <br> Bit3: ERASE <br> Bit2: LOCK_UNLOCK <br> Bit1: CLR_PWD <br> Bit1</td><td>Related bits in the Card Status <br> Bit25: CARD IS LOCKED <br> Bit24:</td><td></td><td></td></tr><tr><td colspan="4">CMD42 Parameter</td><td rowspan="2">Current Card State</td><td rowspan="2">PWD_LEN <br> and PWD</td><td rowspan="2">Result of the Function</td><td colspan="2">Card Status</td></tr><tr><td>Bit3</td><td>Bit2</td><td>Bit1</td><td>Bit0</td><td>Bit25</td><td>Bit24</td></tr><tr><td colspan="5">After Power On Exist</td><td>Cleared</td><td>The card is locked <br> The card is unlocked</td><td>1 <br> 0</td><td>0 <br> 0</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>Locked Exist</td><td></td><td rowspan="3">Force Erase <br> Error <br> Error</td><td colspan="2">Table 4-8</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>Unlocked Exist</td><td></td><td>0</td><td>1</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>Unlocked</td><td>Cleared</td><td>0</td><td>1</td></tr><tr><td>0</td><td>1</td><td>0</td><td>0</td><td>Locked Exist</td><td></td><td rowspan="3">Error <br> Lock the card <br> Error</td><td>1</td><td>1</td></tr><tr><td>0</td><td>1</td><td>0</td><td>0</td><td>Unlocked Exist</td><td></td><td>0 to 1</td><td>0</td></tr><tr><td>0</td><td>1</td><td>0</td><td>0</td><td>Unlocked</td><td>Cleared</td><td>0</td><td>1</td></tr><tr><td>0</td><td>1</td><td>0</td><td>1</td><td>Locked Exist</td><td></td><td>Replace password and the card is still locked</td><td>1</td><td>0</td></tr><tr><td>0</td><td>1</td><td>0</td><td>1</td><td>Unlocked Exist</td><td></td><td>Replace password and the card is locked</td><td>0 to 1</td><td>0</td></tr><tr><td>0</td><td>1</td><td>0</td><td>1</td><td>Unlocked</td><td>Cleared</td><td>Set Password and lock the card</td><td>0 to 1</td><td>0</td></tr><tr><td>0</td><td>0</td><td>1</td><td>0</td><td>Locked Exist</td><td></td><td>Clear PWD LEN and PWD and the card is unlocked</td><td>1 to 0</td><td>0</td></tr><tr><td>0</td><td>0</td><td>1</td><td>0</td><td>Unlocked Exist</td><td></td><td>Clear PWD LEN and PWD</td><td>0</td><td>0</td></tr><tr><td>0</td><td>0</td><td>1</td><td>0</td><td>Unlocked</td><td>Cleared</td><td>Error (Note *4 Refer to Table 4-10)</td><td>0</td><td>1</td></tr><tr><td>0</td><td>0</td><td>0</td><td>1</td><td>Locked Exist</td><td></td><td>Replace password and the card is unlocked</td><td>1 to 0</td><td>0</td></tr><tr><td>0</td><td>0</td><td>0</td><td>1</td><td>Unlocked Exist</td><td></td><td>Replace password and the card is unlocked</td><td>0</td><td>0</td></tr><tr><td>0</td><td>0</td><td>0</td><td>1</td><td>Unlocked</td><td>Cleared</td><td>Set password and the card is still unlocked</td><td>0</td><td>0</td></tr><tr><td>0</td><td>0</td><td>0</td><td>0</td><td>Locked Exist</td><td></td><td>Unlock the card</td><td>1 to 0</td><td>0</td></tr><tr><td>0</td><td>0</td><td>0</td><td>0</td><td>Unlocked Exist</td><td></td><td>Error</td><td>0</td><td>1</td></tr><tr><td>0</td><td>0</td><td>0</td><td>0</td><td>Unlocked</td><td>Cleared</td><td>Error</td><td>0</td><td>1</td></tr><tr><td colspan="4">Other combinations</td><td>Don't care</td><td>Don't care</td><td>Error (Note *1 Refer to Table 4-10)</td><td>0 or 1</td><td>1</td></tr></table>

Table 4-7 : CMD42 Ver.1.0 Mode (Non-COP Card) Lock Unlock Function

<table><tr><td colspan="4"></td><td colspan="3">CMD42 Parameter in the data <br> Bit4: COP <br> Bit3: ERASE <br> Bit2: LOCK_UNLOCK <br> Bit1: CLR PWD <br> Bit0: SET_PWD</td><td colspan="3">Related bits in the Card Status <br> Bit25: CARD IS LOCKED <br> Bit24: LOCK_UNLOCK_FAILED</td></tr><tr><td colspan="5">CMD42 Parameter</td><td rowspan="2">Current Card State</td><td rowspan="2">PWD</td><td rowspan="2">Result of the Function</td><td colspan="2">Card Status</td></tr><tr><td>Bit4</td><td>Bit3</td><td>Bit2</td><td>Bit1</td><td>Bit0</td><td>Bit25</td><td>Bit24</td></tr><tr><td colspan="6">After Power On or Reset</td><td>Exist <br> Cleared <br> Don't care</td><td>The card is locked <br> The card is unlocked <br> The card is locked (If FEP is set (4))</td><td>1 <br> 0 <br> 1</td><td>0 <br> 0 <br> 0</td></tr><tr><td>X(2)</td><td>1</td><td>0</td><td>0</td><td>0</td><td>Locked</td><td>Exist</td><td rowspan="3">Force Erase (1) <br> Error <br> Error</td><td colspan="2">Table 4-8</td></tr><tr><td>X(2)</td><td>1</td><td>0</td><td>0</td><td>0</td><td>Unlocked</td><td>Exist</td><td>0</td><td>1</td></tr><tr><td>X(2)</td><td>1</td><td>0</td><td>0</td><td>0</td><td>Unlocked</td><td>Cleared</td><td>0</td><td>1</td></tr><tr><td>X(2)</td><td>0</td><td>1</td><td>0</td><td>0</td><td>Locked</td><td>Exist</td><td>Error</td><td>1</td><td>1</td></tr><tr><td>X(2)</td><td>0</td><td>1</td><td>0</td><td>0</td><td>Unlocked</td><td>Exist</td><td>Lock the card</td><td>0 to 1</td><td>0</td></tr><tr><td>X(2)</td><td>0</td><td>1</td><td>0</td><td>0</td><td>Unlocked</td><td>Cleared</td><td>Error</td><td>0</td><td>1</td></tr><tr><td>X(2)</td><td>0</td><td>1</td><td>0</td><td>1</td><td>Locked</td><td>Exist</td><td>Replace PWD and the card is still locked</td><td>1</td><td>0</td></tr><tr><td>X(2)</td><td>0</td><td>1</td><td>0</td><td>1</td><td>Unlocked</td><td>Exist</td><td>Replace PWD and the card is locked</td><td>0 to 1</td><td>0</td></tr><tr><td>X(2)</td><td>0</td><td>1</td><td>0</td><td>1</td><td>Unlocked</td><td>Cleared</td><td>Set PWD and lock the card</td><td>0 to 1</td><td>0</td></tr><tr><td>X(2)</td><td>0</td><td>0</td><td>1</td><td>0</td><td>Locked</td><td>Exist</td><td>Clear PWD_LEN and PWD and the card is unlocked (1)</td><td>1 to 0</td><td>0</td></tr><tr><td>X(2)</td><td>0</td><td>0</td><td>1</td><td>0</td><td>Unlocked</td><td>Exist</td><td>Clear PWD_LEN and PWD (1)</td><td>0</td><td>0</td></tr><tr><td>X(2)</td><td>0</td><td>0</td><td>1</td><td>0</td><td>Unlocked</td><td>Cleared</td><td>Error</td><td>0</td><td>1</td></tr><tr><td>X(3)</td><td>0</td><td>0</td><td>0</td><td>1</td><td>Locked</td><td>Exist</td><td>Replace PWD and the card is unlocked</td><td>1 to 0</td><td>0</td></tr><tr><td>X(3)</td><td>0</td><td>0</td><td>0</td><td>1</td><td>Unlocked</td><td>Exist</td><td>Replace PWD and the card is unlocked</td><td>0</td><td>0</td></tr><tr><td>X(3)</td><td>0</td><td>0</td><td>0</td><td>1</td><td>Unlocked</td><td>Cleared</td><td>Set PWD and the card is still unlocked</td><td>0</td><td>0</td></tr><tr><td>X(2)</td><td>0</td><td>0</td><td>0</td><td>0</td><td>Locked</td><td>Exist</td><td>Unlock the card</td><td>1 to 0</td><td>0</td></tr><tr><td>X(2)</td><td>0</td><td>0</td><td>0</td><td>0</td><td>Unlocked</td><td>Exist</td><td>Error</td><td>0</td><td>1</td></tr><tr><td>X(2)</td><td>0</td><td>0</td><td>0</td><td>0</td><td>Unlocked</td><td>Cleared</td><td>Error</td><td>0</td><td>1</td></tr></table>

Table 4.3.7-1 : PWD Related Lock Unlock Function for COP Card

Notes:(1) - Disabled as long as FEP=set

(2) - Bit4 can be set to either 0 or 1 as long as FEP=0. Bit4 shall be set to 0 as long as FEP=set. Functions that shall be accepted with Bit4=1 are defined by Table 4.3.7-2.

(3) - Bit4 shall be set to 0 after CMD42[1Fh].

(4) - If FEP=set, all CMD42 functions are blocked before receiving CMD42[1Fh].

5 - COP Unlock (CMD42[1Fh]) enables CMD42 COP function set. No FEP is required

6 - CMD42[1Fh] followed by CMD42[11h]+FEP sequence is used to set FEP

Application Note:

To replace password, the host should consider following cases. When PWD_LEN and password data exist, the card assumes old and new passwords are set in the data structure. When PWD_LEN and PWD are cleared, the card assumes only new password is set in the data structure. In this case, the host shall not set old password in the data structure; otherwise, unexpected password is set.

<table><tr><td colspan="5">CMD42 Parameter</td><td rowspan="2">Current Card State</td><td rowspan="2">PWD</td><td rowspan="2">FEP</td><td rowspan="2">Result of the Function</td><td colspan="2">Card Status</td></tr><tr><td>Bit4</td><td>Bit3</td><td>Bit2</td><td>Bit1</td><td>Bit0</td><td>Bit25</td><td>Bit24</td></tr><tr><td>1</td><td>1</td><td>0</td><td>0</td><td>0</td><td>_ocked</td><td>Exist</td><td>Exist</td><td>Protected Force Erase (with proper FEP)(5)</td><td>1 to 0</td><td>0</td></tr><tr><td>1</td><td>1</td><td>0</td><td>0</td><td>0</td><td>_ocked</td><td>Cleared</td><td>Exist</td><td>Error</td><td>1</td><td>1</td></tr><tr><td>1</td><td>1</td><td>0</td><td>0</td><td>0</td><td>Unlocked</td><td>Don't care</td><td>Exist</td><td>Error</td><td>0</td><td>1</td></tr><tr><td>1</td><td>0</td><td>0</td><td>1</td><td>0</td><td>_ocked</td><td>Exist</td><td>Exist</td><td>Clear FEP and the card is still locked(5)</td><td>1</td><td>0</td></tr><tr><td>1</td><td>0</td><td>0</td><td>1</td><td>0</td><td>Unlocked</td><td>Don't care</td><td>Exist</td><td>Clear FEP and the card is still unlocked(5)</td><td>0</td><td>0</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>1</td><td>Locked</td><td>Exist</td><td>Don’t care</td><td>Set/Replace FEP and card is still locked</td><td>1</td><td>0</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>1</td><td>Unlocked</td><td>Don't care</td><td>Don’t care</td><td>Set/Replace FEP and the card is still unlocked</td><td>0</td><td>0</td></tr><tr><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>Unlocked</td><td>Don't care</td><td>Cleared</td><td>Enable Ver.2.0 function set</td><td>0</td><td>0</td></tr><tr><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>_ocked</td><td>Exist</td><td>Cleared</td><td>Enable Ver.2.0 function set</td><td>1</td><td>0</td></tr><tr><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>_ocked(1)</td><td>Cleared</td><td>Exist</td><td>(COP unlock)Enable other CMD42 functions to 0 card is unlocked (1)(3)</td><td>1 to 0</td><td>0</td></tr><tr><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>_ocked(1)</td><td>Exist</td><td>Exist</td><td>(COP unlock)Enable other CMD42 functions card is PWD locked (1)(3)(4)</td><td>1</td><td>0</td></tr><tr><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>Locked(2)</td><td>Exist</td><td>Exist</td><td>Card is still locked (2)(4)</td><td>1</td><td>1</td></tr><tr><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>Unlocked</td><td>Don't care</td><td>Exist</td><td>Card is still unlocked</td><td>0</td><td>1</td></tr></table>

Table 4.3.7-2 : COP Specific Function for COP Card

Notes:

(1) $- {1}^{\text{ st }}$ time after Power On Reset or Reset

(2) $- {2}^{\text{ nd }}$ time or more after Power On Reset or Reset

(3) - "COP Unlock" - CMD42[1Fh] with no FEP is required to access any other CMD42 commands after power on reset or reset, when FEP=set

(4) - If PWD is set, Unlock with PWD - CMD42[00h] is required to unlock the card after "Unlock COP"

(5) - Disabled as long as FEP=0

6 - Commands not covered by Table 4.3.7-1 and Table 4.3.7-2 shall return LOCK_UNLOCK_ERROR with no change to card state.

Application Note:

To replace password, the host should consider following cases. When FEP_LEN and password data exist, the card assumes old and new passwords are set in the data structure. When FEP_LEN and FEP are cleared, the card assumes only new password is set in the data structure.

##### 4.3.7.3 Forcing Erase

###### 4.3.7.3.1 Force Erase

In the case that the user forgot the password (the PWD content) it is possible to erase all the card data content along with the PWD content. This operation is called Force Erase.

- Select a card (CMD7), if not previously selected already.

- Define the block length (CMD16) to 1 byte (8-bit card lock/unlock command). Send the card lock/unlock command with the appropriate data block of one byte on the data line including the 16 bit CRC. The data block shall indicate the mode ERASE (the ERASE bit shall be the only bit set).

- If the ERASE bit is not the only bit set in the data field, the LOCK_UNLOCK_FAILED error bit will be set in the status register and the erase request is rejected. If the command was accepted, then ALL THE CARD CONTENT WILL BE ERASED including the PWD and PWD_LEN register content and the locked card will be unlocked.

An attempt to force erase on an unlocked card will fail and LOCK_UNLOCK_FAILED error bit will be set in the status register.

- [If FEP=set, execution of this function is prevented, PWD and PWD_LEN registers are not cleared, and the LOCK_UNLOCK_FAILED error bit shall be set in the status register.]

###### 4.3.7.3.2 FEP Force Erase

In the case that FEP is set, it is possible to erase all the card data content along with the PWD content only if FEP in known. This operation is called FEP Force Erase.

- Unlock COP function set, if not unlocked already.

- Define the block length (CMD16), given by the 8-bit card lock/unlock mode, the 8-bit password size (in bytes), and the number of bytes of the currently used password FEP.

- Send the card lock/unlock command with the appropriate data block size on the data line including the 16-bit CRC. The data block shall indicate the mode ERASE together with COP, the length (PWDS_LEN) and the FEP itself. The rest of the bits shall be set to zero.

- If the ERASE and COP bits are not the only bits set in the data field, the LOCK_UNLOCK_FAILED error bit shall be set in the status register and the erase request is rejected.

- FEP force erase is performed only if password provided matches FEP register. If password is not provided, or incorrect, LOCK_UNLOCK_FAILED error bit shall be set in the status register and the erase request is rejected.

- An attempt to FEP force erase on an unlocked card shall fail and LOCK_UNLOCK_FAILED error bit shall be set in the status register.

- If the command was accepted, then ALL THE CARD CONTENT SHALL BE ERASED including the PWD and PWD_LEN register content and the locked card shall be unlocked.

- Even FEP force erase is executed, FEP and FEP_LEN register content shall remain unchanged.

4.3.7.3.3 Force Erase Function to the Locked Card

Table 4-8 clarifies the relation between force erase and Write Protection. The force erase does not erase the secure area. The card shall keep its locked state during the erase execution and change to the unlocked state after the erase of all user area is completed. Similarly, the card shall keep Temporary and Group Write Protection during the erase execution and clear Write Protection after the erase of all user area is completed. In the case of an erase error occurs, the card can continue force erase if the data of error sectors are destroyed.

Write Protections

PWP: Permanent Write Protect (CSD Bit13)

TWP: Temporary Write Protect (CSD Bit12)

GWP: Group Write Protect (CMD28, CMD29, CMD30)

<table><tr><td colspan="4">CMD42 Parameter</td><td rowspan="2">PWP</td><td rowspan="2">TWP GWP</td><td rowspan="2">Result of the Function</td><td colspan="2">Card Status</td></tr><tr><td>Bit3</td><td>Bit2</td><td>Bit1</td><td>Bit0</td><td>Bit25</td><td>Bit24</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>Yes</td><td>don't care</td><td>Error (Note *2 Refer to Table 4-10)</td><td>1</td><td>1</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>No</td><td>Yes</td><td>Execute force erase and clear Temporary Write Protect and Group Write Protect. (Note *3 Refer to Table 4-10)</td><td>1 to 0</td><td>0</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>No</td><td>No</td><td>Execute force erase</td><td>1 to 0</td><td>0</td></tr></table>

Table 4-8 : Force Erase Function to the Locked Card (Relation to the Write Protects)

4.3.7.4 Relation Between ACMD6 and Lock/Unlock State

ACMD6 is rejected when the card is locked and bus width can be changed only when the card is unlocked. Table 4-9 shows the relation between ACMD6 and the Lock/Unlock state.

<table><tr><td>Card State</td><td>Bus Mode</td><td>Result of the Function</td></tr><tr><td>Unlocked</td><td>1-bit mode</td><td>ACMD6 is accepted</td></tr><tr><td>Locked</td><td>1-bit mode</td><td>ACMD6 is rejected and still in 1-bit mode</td></tr><tr><td>Unlocked</td><td>4-bit mode</td><td>ACMD6 is accepted</td></tr><tr><td>Locked</td><td>4-bit mode</td><td>ACMD6 is rejected and still in 4-bit mode. CMD0 change to 1-bit mode</td></tr></table>

Table 4-9 : Relation between ACMD6 and the Lock/Unlock State

Application Note:

After power on or reset (in 1-bit mode), if the card is locked, the SD mode host shall issue CMD42 in 1-bit mode. If the card is locked in 4-bit mode, the SD mode host shall issue CMD42 in 4-bit mode.

4.3.7.5 Commands Accepted for Locked Card

The locked card shall accept commands listed below and return response with setting CARD_IS_LOCKED.

1) Basic class (0)

2) Lock card class (7)

3) CMD16

4) ACMD41

5) ACMD42

All other commands including security commands are treated as illegal commands.

Note: CMD11 (Class 0) and CMD40 (Class 7) are new commands accepted in the locked card state. CMD40 is reserved for Security Specification.

Application Note:

After power on or reset, the host can recognize the card lock/unlock state by the CARD_IS_LOCKED in the response of CMD7 or CMD13.

4.3.7.6 Three Types of Lock/Unlock Card

There are three types of lock/unlock function-supported cards. The Type 1 is the earlier version of SD Memory Card and the Type 2 is defined in the Physical Layer Specification Version 1.10 and higher. The Type 3 (COP Card) is defined in Physical Layer Specification Version 5.10 and higher. Table 4-10 shows the difference between these types of cards. The SD memory cards that support Lock/Unlock and comply with Version 1.01, can take either Type 1 or Type 2. The SD Memory Cards that support Lock/Unlock and comply with Version 1.10 and higher, shall take Type 2. The SD Memory Cards that support Lock/Unlock and comply with Version 5.10 and higher, shall take Type 2 or Type 3.

<table><tr><td>Notes</td><td>Type 1 Card (Earlier Version)</td><td>Type 2,3 Card (New Version)</td></tr><tr><td>*1 in Table 4-7, Table 4.3.7-1 and Table 4.3.7-2</td><td>Treat CMD42 Parameter=0011b as 0001b. Treat CMD42 Parameter=0111b as 0101b. Treat CMD42 Parameter=0110b as 0010b. Results of other combinations are Error.</td><td>All results are Error</td></tr><tr><td>*2 in Table 4-8</td><td>Execute force erase and set Permanent Write Protect. If force erase is completed, the CARD IS LOCKED is changed from 1 to 0 . A priority is given to force erase from Permanent Write Protect.</td><td>The result is Error A priority is given to Permanent Write Protect from force erase.</td></tr><tr><td>*3 in Table 4-8</td><td>Execute force erase but Temporary Write Protect and Group Write Protect are not cleared. It should be cleared by the host.</td><td>Execute force erase and clear Temporary Write Protect and Group Write Protect.</td></tr><tr><td>*4 in Table 4-7, Table 4.3.7-1 and Table 4.3.7-2</td><td>CMD42 Parameter=0010 and CMD42 Parameter=0110 The result is no error. Card status Bit24 will be 0</td><td>The result is Error. Card status Bit24 will be 1</td></tr></table>

Table 4-10 : Version Difference of Lock/Unlock Functions

<table><tr><td>Function</td><td>Non-COP Card</td><td>COP Card</td></tr><tr><td>COP Unlock</td><td>The result is Error. Card status Bit24 is 1</td><td>CMD42 ver.2.0 mode is enabled according to Table 4.3.7-2</td></tr><tr><td>Set FEP</td><td>PWD is set</td><td>FEP is set</td></tr><tr><td>Clear FEP</td><td>PWD_LEN and PWD is cleared</td><td>FEP LEN and FEP is cleared</td></tr><tr><td>PWD clear if FEP=set</td><td>PWD LEN and PWD is cleared</td><td>The result is Error. Card status Bit24 is 1</td></tr><tr><td>Force Erase if FEP=set</td><td>PWD LEN and PWD is cleared. Card content is erased</td><td>The result is Error. Card status Bit24 is 1</td></tr></table>

Table 4.3.7-3 : Type 3 Lock/Unlock Functions Difference

Application Note:

The host can use both types of cards without checking the difference by taking account of the following points.

(1) The host should not set the parameters of CMD42 that return an error listed in Table 4.3.7-1 and Table 4.3.7-2. (For *1)

(2) The host should not issue a force erase command if the Permanent Write Protect is set to 1, otherwise the Type 1 card can no longer be used even if the user remembers the password. (For *2)

(3) After the force erase, if the Temporary Write Protect is not cleared, the host should clear it. (For *3)

(4) The host should not set FEP on COP Card locked with unknown PWD.

#### 4.3.8 Content Protection

This section is a blank in the Simplified Specification.

#### 4.3.9 Application-Specific Commands

4.3.9.1 Application-Specific Command - APP_CMD (CMD55)

This command, when received by the card, causes the card to interpret the following command as an application-specific command, ACMD. The ACMD provides command extension, has the same structure as that of regular commands and it may have the same CMD number. The card recognizes it as ACMD by the fact that it appears after APP_CMD.

When an ACMD is not defined, the card treats it as regular command. If, as an example, a card has a definition for ACMD13 but not for ACMD7, then, command 13 after APP_CMD is interpreted as the non-regular CMD13 but command 7 after APP_CMD is interpreted as the regular CMD7. In order to use one of the ACMD's, the host should be:

(1) When sending APP_CMD, the response has the APP_CMD bit set signaling to the host that ACMD is now expected.

(2) ACMD55 does not exist. If multiple CMD55 are issued continuously, APP_CMD bit in each response is set to 1. The command issued immediately after the last CMD55 shall be interpreted as ACMD. When more than one command (except CMD55) is issued directly after CMD55, the first command is interpreted as ACMD and the following commands are interpreted as regular commands

(3) If a defined ACMD is send and it is legal, the response has the APP_CMD bit set, indicating that the accepted command is interpreted as ACMD.

(4) If an undefined ACMD is sent and it is legal, the response has the APP_CMD bit cleared, indicating that the accepted command is interpreted as normal CMD.

(5) If a defined or undefined ACMD is sent and it is illegal, then it is handled as an illegal command. Illegal Command Error is indicated in the next R1/R6 response and host should ignore APP_CMD status in the response. Next command is handled as normal command.

Host shall not use undefined ACMDs as regular commands even if the specification defines it.

The following ACMD numbers are reserved for the SD Memory Card proprietary applications and shall not be used by any SD Memory Card manufacturer:

ACMD6, ACMD13, ACMD17-26, ACMD38-49, ACMD51.

In above explanation, commands defined in the detailed command description section are "defined" commands but not defined in the section are "Undefined" commands (Section 4.7.4 or Section 7.3.1.3 depends on bus mode). "Legal" means that a defined or undefined command is accepted at the current state and "Illegal" means that a defined or undefined command is not accepted at the current state.

## Exception in ACMD41

- The response of ACMD41 does not have APP_CMD status. Sending the response of CMD41 in idle state means the card is accepted as legal ACMD41.

- As APP_CMD status is defined as "clear by read", APP_CMD status, which is set by ACMD41, may be indicated in the response of next CMD11 or CMD3. However, as ACMD11 and ACMD3 are not defined, it is not necessary to set APP_CMD status.

- Host should ignore APP_CMD status in the response of CMD11 and CMD3.

4.3.9.2 General Command - GEN_CMD (CMD56)

This section is a blank in the Simplified Specification.

#### 4.3.10 Switch Function Command

4.3.10.1 General

Switch function command (CMD6) is used to switch or expand memory card functions. Currently four function groups are defined:

(1) Access Mode:

Selection of SD bus interface speed modes.

(2) Command System:

A specific function can be extended and controlled by a set of shared commands.

(3) Driver Strength

Selection of suitable output driver strength in UHS-I modes depends on host environment.

(4) Power Limit

Selection to limit the maximum power depends on host power supply capability and heat release capability. Current Limit is re-defined as Power Limit to account for the two power supply voltages on UHS II cards.

This was introduced in the Physical Layer Specification Version 1.10. Therefore, cards that are compatible with earlier versions of the spec do not support it. The host should check the "SD_SPEC" field in the SCR register to identify what version of the spec the card complies with before using CMD6. It is also possible to check support of CMD6 by bit10 of CCC in CSD. It is mandatory for an SD memory card of Version 1.10 and higher to support CMD6.

CMD6 is valid under the "Transfer State". Once selected, via the switch command, all functions only return to the default function after a power cycle, CMD6 (Mode 1 operation with Function 0 in each function group) or CMD0. Executing a power cycle or issuing CMD0 will cause the card to reset to the "idle" state and all the functions to switch back to the default function.

As a response to CMD6, the SD Memory Card will send R1 response on the CMD line and 512 bits of status on the DAT lines. From the SD bus transaction point of view, this is a standard single block read transaction and the time out value of this command is ${100}\mathrm{\;{ms}}$ , the same as in read command. If CRC error occurs on the status data, the host should issue a power cycle.

CMD6 function switching period is within 8 clocks after the end bit of status data. When CMD6 changes the bus behavior (i.e. access mode), the host is allowed to use the new functions (increase/decrease CLK frequency beyond the current max CLK frequency), at least 8 clocks after at the end of the switch command transaction (see Figure 4-14).

In response to CMD0, the switching period is within 8 clocks after the end bit of CMD0. When CMD6 has changed the bus behavior (i.e. access mode) the host is allowed to start the initialization process, at least 8 clocks after at the CMD0.

![bo_d5k9kon7aajc73849clg_80_161_201_1313_801_0.jpg](images/bo_d5k9kon7aajc73849clg_80_161_201_1313_801_0.jpg)

Figure 4-14 : Use of Switch Command

CMD6 supports six function groups, and each function group supports sixteen branches (functions). Only one function can be chosen and active in a given function group. Function 0 in each function group is the default function (compatible with Spec. 1.01).

CMD6 can be used in two modes:

- Mode 0 (Check function) is used to query if the card supports a specific function or functions.

- Mode 1 (set function) is used to switch the functionality of the card.

4.3.10.2 Mode 0 Operation - Check Function

CMD6 mode 0 is used to query which functions the card supports, and to identify the maximum current/power consumption of the card under the selected functions.

Refer to Table 4-32: Switch function commands (class 10) for the argument definition of CMD6.

A query is done by setting the argument field of the command, as follows:

- Set the Mode bit to 0

- Select only one function in each function group. Selection of default function is done by setting the function to 0x0. Select a specific function by using appropriate values from Table 4-11. Selecting 0xF will keep the current function that has been selected for the function group.

- When the function in query is ready, the card returns the inquired function number, if busy, the card returns the current function number (See Table 4-15).

In response to a query, the switch function will return the following 3 statuses (see Table 4-13):

- The functions that are supported by each of the function groups

- The function that the card will switch to in each of the function groups. This value is identical to the provided argument if the host made a valid selection or $0\mathrm{{xF}}$ if the selected function was invalid.

- Maximum current/power consumption under the selected functions. If one of the selected functions was wrong, the return value will be 0 .

##### 4.3.10.3 Mode 1 Operation - Set Function

CMD6 mode 1 is used to switch the functionality of the card.

Switching to a new functionality is done by:

- Setting the Mode bit to 1

- Selecting only one function in each function group. Selection of default function is done by setting the function to 0x0. It is recommended to specify 0xF (no influence) for all selected functions, except for functions that need to be changed. Selecting 0xF will keep the current function for the function group.

- When a function cannot be switched because it is busy, the card returns the current function number (not returns 0xF), the other functions in the other groups may still be switched.

In response to a set function, the switch function will return the following 3 statuses:

- The functions that are supported by each of the function groups

- The function that is the result of the switch command. In case of invalid selection of one function or more, all set values are ignored and no change will be done (identical to the case where the host selects 0xF for all functions groups). The response to an invalid selection of function will be 0xF.

- Maximum current/power consumption under the selected functions. If one of the selected functions was wrong, the return value will be 0.

<table><tr><td>Arg. Slice</td><td>[23:20]</td><td>[19:16]</td><td>[15:12]</td><td>[11:8]</td><td>[7:4]</td><td>[3:0]</td></tr><tr><td>Group No.</td><td>6</td><td>5</td><td>4</td><td>3</td><td>2</td><td>1</td></tr><tr><td>Function name</td><td>reserved</td><td>reserved</td><td>Power Limit*3</td><td>Driver Strength</td><td>Command system</td><td>Access mode*1</td></tr><tr><td>0x0</td><td colspan="2">Default*2</td><td>Default*2 0.72W</td><td>Default*2 Type B</td><td>Default*2</td><td>Default*2 SDR12</td></tr><tr><td>0x1</td><td>Reserved</td><td>Reserved</td><td>1.44W</td><td>Type A</td><td>For eC</td><td>High-Speed / SDR25</td></tr><tr><td>0x2</td><td>Reserved</td><td>Reserved</td><td>2.16W</td><td>Type C</td><td>Reserved</td><td>SDR50</td></tr><tr><td>0x3</td><td>Reserved</td><td>Reserved</td><td>2.88W</td><td>Type D</td><td>QTP</td><td>SDR104</td></tr><tr><td>0x4</td><td>Reserved</td><td>Reserved</td><td>1.80W</td><td>Reserved</td><td>ASSD</td><td>DDR50</td></tr><tr><td>0x5</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td></tr><tr><td>0x6</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td></tr><tr><td>0x7</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td></tr><tr><td>0x8</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td></tr><tr><td>0x9</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td></tr><tr><td>0xA</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td></tr><tr><td>0xB</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td></tr><tr><td>0xC</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>(eSD)</td><td>Reserved</td></tr><tr><td>0xD</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td></tr><tr><td>0xE</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Reserved</td><td>Vendor specific</td><td>Reserved</td></tr><tr><td>0xF</td><td colspan="6">No influence</td></tr></table>

Note1: Bus Speed Mode is alias of Access Mode.

Note2: "Default" of Function 0 means that a function of just after the card initialized.

Note3: Notes for Power Limit

(1) Function 2 and 3 may be used only for embedded devices.

(2) Allowed power consumption for removable cards shall be up to 1.80W, even though the Power Limit is set to 2.16W or 2.88W.

Table 4-11 : Available Functions of CMD6

Function Group 1 is defined as Bus Speed Mode switch. If the card is initialized in 3.3V signal level, Default Speed and High Speed are assigned to function 0 and 1. Then support bits of function 2 to 4 (SDR50, SDR104 and DDR50) are set to 0. If the card is initialized in 1.8V signal level, SDR and DDR modes are assigned from function 0 to function 4.

Function Group 2 is defined for Command System extension. CMD34-37, CMD50 and CMD57 are reserved for SD command system. OTP and ASSD are added. Refer to Part A1 Advanced Security Extension (McEX), Part 1 OTP Addendum and Part A3 ASSD Core Specification for more detail.

Function Group 3 is defined as driver strength selection for UHS-I modes. This switch is effective in 1.8V signaling mode.

Function Group 4 is defined as Power Limit switch for total card power consumable. This field is set according to host power supply capability.

For SDIO Combo Cards, refer to SDIO specification to set the total card power consumable.

The Power Limit is defined in accordance with the Mechanical Addenda that define thermal requirements as a function of total card power consumption.

This Function Group is used for any bus mode including UHS-I and UHS-II modes. The default value of the Power Limit is 0.72W (minimum setting). In Legacy SD and UHS-I cards that have only VDD1 and not VDD2, this translates to 200mA at 3.6V.

In UHS-I mode, after selecting one of SDR50, SDR104 or DDR50 mode by Function Group 1, host needs to change the Power Limit to enable the card to operate in higher performance. In UHS-II mode, the host needs to change the Power Limit after finishing initialization to enable the card to operate in higher performance. Total card power is the sum of YDD1 and VDD2 power consumption.

In the other cases which may consume power by some function operations, such functions should have a function enable method (it will be defined in each Function Specification). After setting Power Limit, functions should be enabled by the function initialization. In case a function is not provided with enough power, it will fail initialization and the function is disabled by the card. If a function does not have a function enable method, the function shall work in 0.72W.

Power restriction described in Table 3-6, Table 3-9.

<table><tr><td>Function 0-F</td><td>F0</td><td>F1</td><td>F2</td><td>F3</td><td>F4</td><td>F5-FE</td><td>FF</td></tr><tr><td>Non UHS Mode</td><td>1</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>0...... 0</td><td>1</td></tr><tr><td>UHS Mode</td><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>0 ..... 0</td><td>1</td></tr></table>

Note 1: Same values are assigned to all X's: either 0 or 1.

Note 2: For Card compliant to Ver3.0x, all X are equal to 0 in Non UHS Mode and the support bit for F4 is set to 0 in UHS Mode.

For example, in UHS-I card, when the maximum power of a card is 1.08W (300mA at 3.6V on VDD1), the card operates at up to 0.72W (200mA at 3.6V on VDD1) when the Current Limit is set to 0.72W and up to 1.08W when Power Limit is set to 1.44W, 1.80W (and when Function 3 is selected).

<table><tr><td>Function Group 4 Power Limit</td><td>Max. Allowed Power (VDD1 and VDD2)</td><td>Max. Current of VDD1</td><td>Max. Current of VDD2</td></tr><tr><td>Function 0</td><td>0.72W</td><td>200mA</td><td>200mA</td></tr><tr><td>Function 1</td><td>1.44W</td><td>400mA</td><td>200mA</td></tr><tr><td>Function 2</td><td>2.16W</td><td>600mA</td><td>Note 6</td></tr><tr><td>Function 3</td><td>2.88W</td><td>800mA</td><td>Note 6</td></tr><tr><td>Function 4</td><td>1.80W</td><td>400mA</td><td>200mA</td></tr></table>

Note 1: Max. Allowed Power is defined as total of VDD1 and VDD2 power per card at the maximum voltage: 3.6V for VDD1 and 1.95V for VDD2.

Note 2: UHS-I Card is up to 1.44W even if one of Function 2, 3 or 4 is selected. 1.80W is defined for UHS-II mode.

Note 3: Function 2 and 3 cannot be used in UHS-II mode.

Note 4: UHS Host should support power supply capability of 400mA for VDD1 and 200mA for VDD2. VDD1 only Host should set to Function 0 or 1.

Note 5: Host needs to support VDD2 to use UHS-II or NFC supported cards.

Note 6: Max. Current of VDD2 for embedded device will be provided by device vendor.

Table 4-12 : Power Limit and Current Limit of VDD1 and VDD2

---

Application Notes:

	Default setting is 0.72W. In this mode, UHS-I and UHS-II card may not provide the maximum

	performance. The Speed Grade performance is defined at 1.44W mode. The maximum

	performance of the card is available when setting of this field covers the maximum current (power)

	of the card that can be read by CMD6 mode 0.

	Host determines setting of this field by the host power supply capability to the card, heat release

	capability of host and the maximum current of a connector. Refer to the Mechanical Addenda for

	more details.

---

The followings are requirements in UHS-II mode,

(1) Function Group 1 and 3 are not used.

(2) Support of Function Group 2 is optional.

(3) Support of Function Group 4 is mandatory.

4.3.10.4 Switch Function Status

The switch function status is the returned data block that contains function and current consumption information. The block length is predefined to 512 bits and the use of SET_BLK_LEN command is not necessary. Table 4-13 describes the status data structure.

The status bits of the response contain the information of the function group. Maximum current consumption will be used only for the new function added through this command. In this case, VDD_R_CURR_MIN, VDD_W_CURR_MIN, VDD_R_CURR_MAX and VDD_W_CURR_MAX values in the CSD register provides the current consumption when all card functions are set to the default state and can be used by spec 1.01 compatible hosts.

![bo_d5k9kon7aajc73849clg_85_212_597_1377_1475_0.jpg](images/bo_d5k9kon7aajc73849clg_85_212_597_1377_1475_0.jpg)

<table><tr><td>Bits</td><td>Description</td><td>Width</td></tr><tr><td>495:480</td><td>Support Bits of Functions in Function Group 6 <br> Each bit corresponds to a function. Function 15 and 0 are always enabled If a bit 480+i is set, function i is supported (i = Function 15 to 0)</td><td>16</td></tr><tr><td>479:464</td><td>Support Bits of Functions in Function Group 5 <br> Each bit corresponds to a function. Function 15 and 0 are always enabled. If a bit 464+i is set, function i is supported (i = Function 15 to 0)</td><td>16</td></tr><tr><td>463:448</td><td>Support Bits of Functions in Function Group 4 <br> Each bit corresponds to a function. Function 15 and 0 are always enabled. If a bit 448+i is set, function i is supported (i = Function 15 to 0)</td><td>16</td></tr><tr><td>447:432</td><td>Support Bits of Functions in Function Group 3 <br> Each bit corresponds to a function. Function 15 and 0 are always enabled. If a bit 432+i is set, function i is supported (i = Function 15 to 0)</td><td>16</td></tr><tr><td>431:416</td><td>Support Bits of Functions in Function Group 2 <br> Each bit corresponds to a function. Function 15 and 0 are always enabled. If a bit 416+i is set, function i is supported (i = Function 15 to 0)</td><td>16</td></tr><tr><td>415:400</td><td>Support Bits of Functions in Function Group 1 ( <br> Each bit corresponds to a function. Function 15 and 0 are always enabled. If a bit 400+i is set, function i is supported (i = Function 15 to 0)</td><td>16</td></tr><tr><td>399:396</td><td>Function Selection of Function Group 6 <br> mode 0 - The function which can be switched in function group 6. <br> mode 1 - The function which is result of the switch command, in function group 6 0xF shows function set error with the argument.</td><td>4</td></tr><tr><td>395:392</td><td>Function Selection of Function Group 5 <br> mode 0 - The function which can be switched in function group 5. <br> mode 1 - The function which is result of the switch command, in function group 5 0xF shows function set error with the argument.</td><td>4</td></tr><tr><td>391:388</td><td>Function Selection of Function Group 4 <br> mode 0 - The function which can be switched in function group 4. <br> mode 1 - The function which is result of the switch command, in function group 4. 0xF shows function set error with the argument.</td><td>4</td></tr><tr><td>387:384</td><td>Function Selection of Function Group 3 <br> mode 0 - The function which can be switched in function group 3. <br> mode 1 - The function which is result of the switch command, in function group 3 0xF shows function set error with the argument.</td><td>4</td></tr><tr><td>383:380</td><td>Function Selection of Function Group 2 <br> mode 0 - The function which can be switched in function group 2. <br> mode 1 - The function which is result of the switch command, in function group 2 0xF shows function set error with the argument.</td><td>4</td></tr><tr><td>379:376</td><td>Function Selection of Function Group 1 <br> mode 0 - The function which can be switched in function group 1. <br> mode 1 - The function which is result of the switch command, in function group 1 0xF shows function set error with the argument.</td><td>4</td></tr><tr><td>375:368</td><td>Data Structure Version <br> 00h – bits 511:376 are defined <br> 01h – bits 511:272 are defined <br> 02h-FFh – reserved</td><td>8</td></tr><tr><td>367:352</td><td>Reserved for Busy Status of functions in group 6 <br> If bit [i] is set, function [i] is busy. This field can be read in mode 0 and mode 1</td><td>16</td></tr><tr><td>351:336</td><td>Reserved for Busy Status of functions in group 5 <br> If bit [i] is set, function [i] is busy. This field can be read in mode 0 and mode 1</td><td>16</td></tr></table>

<table><tr><td>Bits</td><td>Description</td><td>Width</td></tr><tr><td>335:320</td><td>Reserved for Busy Status of functions in group 4 <br> If bit [i] is set, function [i] is busy. This field can be read in mode 0 and mode 1</td><td>16</td></tr><tr><td>319:304</td><td>Reserved for Busy Status of functions in group 3 If bit [i] is set, function [i] is busy. This field can be read in mode 0 and mode 1</td><td>16</td></tr><tr><td>303:288</td><td>Busy Status of functions in group 2 If bit [i] is set, function [i] is busy. This field can be read in mode 0 and mode 1</td><td>16</td></tr><tr><td>287:272</td><td>Reserved for Busy Status of functions in group 1 <br> If bit [i] is set, function [i] is busy. This field can be read in mode 0 and mode 1</td><td>16</td></tr><tr><td>271:0</td><td>Reserved (All '0')</td><td>272</td></tr></table>

Table 4-13 : Status Data Structure

4.3.10.4.1 Busy Status Indication for Functions

Each bit [367-272] shows the busy status of corresponding functions; 0 indicates ready and 1 indicates busy. While the status is busy, the host should not change the corresponding function. Switch command mode 1 can be applied only to ready functions.

If the function failed to be switched in mode 1 operation and returns the current function number in the response, the function is considered busy. The mode 1 operation may affect the behavior of a function. The mode 0 operations should be used to check the busy status of a function because it does not affect its behavior, especially, for function group 2 as defined below.

<table><tr><td colspan="16">Function Group 2</td></tr><tr><td>303</td><td>302</td><td>301</td><td>300</td><td>299</td><td>298</td><td>297</td><td>296</td><td>295</td><td>294</td><td>293</td><td>292</td><td>291</td><td>290</td><td>289</td><td>288</td></tr><tr><td>0</td><td>VS</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>0</td><td>ASSD</td><td>0</td><td>0</td><td>eC</td><td>0</td></tr></table>

Note: 0: Ready 1: Busy

Figure 4-15 : Busy Status of 'Command System'

4.3.10.4.2 Data Structure Version

Data Structure Version indicates effective bit fields of the Switch Function Status. The cards can set either 00h or 01h. When this field is set to 01, busy status indication is effective.

<table><tr><td>Data Structure Version</td><td>Fields of Status Data Structure</td></tr><tr><td>00h</td><td>511:376 are defined</td></tr><tr><td>01h</td><td>511:272 are defined</td></tr><tr><td>02h-FFh</td><td>Reserved</td></tr></table>

Table 4-14 : Data Structure Version

4.3.10.4.3 Function Table of Switch Command

Table 4-15, Table 4-16 and Table 4-17 shows possible combinations of the function switch.

"Argument" indicates 4-bit code specified in the argument of switch command (bits 23-0). "Busy Status" indicates the function is busy as defined below.

"Status Code" indicates 4-bit code in the Status Data Structure, bits 399-376.

<table><tr><td>Argument</td><td>Busy Status</td><td>Status Code</td><td>Comment</td></tr><tr><td>0</td><td>Don't Care</td><td>0</td><td>Status indicates a default function, which is always supported.</td></tr><tr><td rowspan="2">Supported function</td><td>Ready</td><td>=Arg.</td><td>Status indicates that the function specified in the argument is supported and can be switched.</td></tr><tr><td>Busy</td><td>Current Selected</td><td>Status indicates that the function specified in the argument is supported but cannot be switched because the function is busy.</td></tr><tr><td>Not Supported function</td><td>Don't Care</td><td>Fh</td><td>Status indicates that the function specified in the argument is not supported.</td></tr><tr><td>Fh</td><td>Don't Care</td><td>Current Selected</td><td>Status indicates current selected function</td></tr></table>

Table 4-15 : Status Code of Mode 0 to Supported Function Group

<table><tr><td>Argument</td><td>Busy Status</td><td>Status Code</td><td>Comment</td></tr><tr><td>0</td><td>Don't Care</td><td>0</td><td>Default function can always be switched.</td></tr><tr><td rowspan="2">Supported function</td><td>Ready</td><td>=Arg.</td><td>Status indicates the same function number as specified in the argument, which means successful function change.</td></tr><tr><td>Busy</td><td>Current Selected</td><td>Switch function is canceled and status indicates current selected function.</td></tr><tr><td>Not Supported function</td><td>Don't Care</td><td>Fh</td><td>If one of the function groups indicates an error code (Fh), switch requests to all switch functions are canceled and the rest of the data in the Status Data Structure should be ignored.</td></tr><tr><td>Fh</td><td>Don't Care</td><td>Current Selected</td><td>Status indicates current selected function</td></tr></table>

Table 4-16 : Status Code of Mode 1 to Supported Function Group

<table><tr><td>Argument</td><td>Busy Status</td><td>Status Code</td><td>Comment</td></tr><tr><td>0</td><td>Don't Care</td><td>0</td><td>Status always indicates 0.</td></tr><tr><td>Eh-1h</td><td>Don't Care</td><td>Fh</td><td>Status always indicates Fh.</td></tr><tr><td>Fh</td><td>Don't Care</td><td>0</td><td>Status always indicates 0.</td></tr></table>

Table 4-17 : Status Code of Mode 0 and 1 to Unsupported Function Group

4.3.10.5 Relationship between CMD6 Data and Other Commands

This section is a blank in the Simplified Specification.

4.3.10.6 Switch Function Flow Example

This section is a blank in the Simplified Specification.

4.3.10.7 Example of Checking

This section is a blank in the Simplified Specification.

4.3.10.8 Example of Switching

This section is a blank in the Simplified Specification.

#### 4.3.11 High-Speed Mode (25 MB/sec interface speed)

Although the Rev 1.01 SD memory card supports up to 12.5 MB/sec interface speed, the speed of 25 MB/sec is necessary to support increasing performance needs of the host and because memory size continues to grow.

To achieve the 25 MB/sec interface speed, the clock rate is increased to 50 MHz and CLK/CMD/DAT signal timing and circuit conditions are reconsidered and changed from the Physical Layer Specification Version 1.01.

After power up, the SD memory card is in the default speed mode, and by using Switch Function command (CMD6), the Version 1.10 and higher SD memory card can be placed in High-Speed mode. The High-Speed function is a function in the access mode group (see Table 4-11). Supporting High-Speed mode is optional.

Because it is not possible to control two cards or more in the case that each of them has a different timing mode (Default and High-Speed mode) and in order to satisfy severe timing, the host shall drive only one card. CLK/CMD/DAT signal shall be connected in 1-to-1 between the host and the card.

#### 4.3.12 Command System

SD commands CMD34-37, CMD50, and CMD57 are reserved for SD command system expansion via the switch command. Switching between the various functions of the command system function group, will change the interpretation and associated bus transaction (i.e. command without data transfer, single block read, multiple block write, etc.) of these commands. Supporting Command system is optional

- When the "standard command set" (default function 0x0) is selected, these commands will not be recognized by the card and will be considered as illegal commands (as defined in the Physical Layer Specification Version 1.01)

- When the "vendor specific" (function 0xE) is selected, the behaviors of these commands are vendor specific. They are not defined by this standard and may change for different card vendors.

- When the "mobile e-commerce" (function 0x1) is selected, the behavior of these commands is governed by the SD Specifications Part A1: Mobile Commerce Extension Specification.

When either of these extensions is used, special care should be given to proper selection of the command set function; otherwise, the host command may be interpreted incorrectly.

All other commands of the SD memory card (not reserved for the switch commands) are always available and will be executed as defined in this document regardless of the currently selected commands set.

#### 4.3.13 Send Interface Condition Command (CMD8)

CMD8 (Send Interface Condition Command) is defined to initialize SD Memory Cards compliant to the Physical Layer Specification Version 2.00 or later. CMD8 is valid when the card is in Idle state. This command has two functions.

- Voltage check:

Checks whether the card can operate on the host supply voltage.

- Enabling expansion of existing command and response:

Reviving CMD8 enables to expand new functionality to some existing commands by redefining previously reserved bits. ACMD41 was expanded to support initialization of SDHC Card and the expansion is also applied to SDXC Card.

Table 4-18 shows the format of CMD8.

<table><tr><td>Bit position</td><td>47</td><td>46</td><td>[45:40]</td><td>[39:20]</td><td>[19:16]</td><td>[15:8]</td><td>[7:1]</td><td>0</td></tr><tr><td>Width (bits)</td><td>1</td><td>1</td><td>6</td><td>20</td><td>4</td><td>8</td><td>7</td><td>1</td></tr><tr><td>Value</td><td>'0'</td><td>'1'</td><td>'001000'</td><td>'00000h'</td><td>✘</td><td>X</td><td>X</td><td>'1'</td></tr><tr><td>Description</td><td>Start bit</td><td>Transmission bit</td><td>Command index</td><td>Reserved bits</td><td>Voltage supplied (VHS)</td><td>Check pattern</td><td>CRC7</td><td>End bit</td></tr></table>

<table><tr><td>Voltage Supplied</td><td>Value Definition</td></tr><tr><td>0000b</td><td>Not Defined</td></tr><tr><td>0001b</td><td>2.7-3.6V</td></tr><tr><td>0010b</td><td>Reserved for Low Voltage Range</td></tr><tr><td>0100b</td><td>Reserved</td></tr><tr><td>1000b</td><td>Reserved</td></tr><tr><td>Others</td><td>Not Defined</td></tr></table>

Table 4-18 : Format of CMD8

When the card is in Idle state, the host shall issue CMD8 before ACMD41. In the argument, 'voltage supplied' is set to the host supply voltage and 'check pattern' is set to any 8-bit pattern.

The card checks whether it can operate on the host's supply voltage. The card that accepted the supplied voltage returns R7 response. In the response, the card echoes back both the voltage range and check pattern set in the argument. If the card does not support the host supply voltage, it shall not return response and stays in Idle state.

Refer to Low Voltage Interface Addendum for VHS Value Definition during LV initialization.

A part of this section is not described.

#### 4.3.14 Command Functional Difference in Card Capacity Types

CCS in the response of ACMD41 determines card capacity types: CCS=0 is SDSC and CCS=1 is SDHC or SDXC.

Memory access commands include block read commands (CMD17, CMD18), block write commands (CMD24, CMD25), and block erase commands (CMD32, CMD33).

Following are the functional differences of memory access commands between SDSC and SDHC, SDXC:

- Command Argument

SDHC and SDXC use the 32-bit argument of memory access commands as block address format. Block length is fixed to 512 bytes regardless CMD16,

SDSC uses the 32-bit argument of memory access commands as byte address format. Block length is determined by CMD16,

i.e.:

(a) Argument 0001h is byte address 0001h in the SDSC and 0001h block in SDHC and SDXC (b) Argument 0200h is byte address 0200h in the SDSC and 0200h block in SDHC and SDXC

- Partial Access and Misalign Access

SDHC and SDXC disable Partial access and Misalign access (crossing physical block boundary) as the block address is used. Access is only granted based on block addressing.

- Set Block Length

SDHC and SDXC use 512-byte fixed block length for memory access commands regardless of the block length set by CMD16. The setting of the block length does not affect the memory access commands. CMD42 is not classified as a memory access command. The data block size shall be specified by CMD16 and the block length can be set up to 512 bytes. Setting block length larger than 512 bytes sets the BLOCK_LEN_ERROR error bit regardless of the card capacity.

- Write Protected Group

SDHC and SDXC do not support write-protected groups. Issuing CMD28, CMD29 and CMD30 generates the ILLEGAL_COMMAND error.

### 4.4 Clock Control

The SD Memory Card bus clock signal can be used by the host to change the cards to energy saving mode or to control the data flow (to avoid under-run or over-run conditions) on the bus. The host is allowed to lower the clock frequency or shut it down. For example, in the case that a host with 512 Bytes of data buffer would like to transfer data to a card with 1 KByte write blocks. So, to preserve a continuous data transfer, from the card's point of view, the clock to the card shall be stopped after the first 512 Bytes. Then the host will fill its internal buffer with another 512 Bytes. After the second half of the write block is ready in the host, it will continue the data transfer to the card by re-starting the clock supply. In such a way, the card does not recognize any interruptions in the data transfer.

There are a few restrictions the host shall consider:

- The bus frequency can be changed at any time (under the restrictions of maximum data transfer frequency and the identification frequency defined by the specification document).

- An exemption to the above is ACMD41 (SD_APP_OP_COND). After issuing the command ACMD41, the following 1) or 2) procedures shall be done by the host until the card becomes ready.

1) Issue continuous clock in the frequency range of ${100}\mathrm{{KHz}} - {400}\mathrm{{KHz}}$ .

If the host wants to stop the clock, poll busy bit by ACMD41 command at less than 50 ms intervals.

![bo_d5k9kon7aajc73849clg_93_349_832_1072_351_0.jpg](images/bo_d5k9kon7aajc73849clg_93_349_832_1072_351_0.jpg)

- It is an obvious requirement that the clock shall be running for the card to output data or response tokens. After the last SD Memory Card bus transaction, the host is required, to provide 8 (eight) clock cycles for the card to complete the operation before shutting down the clock. Following is a list of the various bus transactions:

-A command with no response. 8 clocks after the host command end bit.

-A command with response. 8 clocks after the card response end bit.

-A read data transaction. 8 clocks after the end bit of the last data block.

-A write data transaction. 8 clocks after the CRC status token.

- The host is allowed to shut down the clock of a "busy" card. The card will complete the programming operation regardless of the host clock. However, the host shall provide a clock edge for the card to turn off its busy signal. Without a clock edge, the card (unless previously disconnected by a deselect command -CMD7) will force the DAT line down forever.

### 4.5 Cyclic Redundancy Code (CRC)

The CRC is intended to protect SD Memory Card commands, responses, and data transfer against transmission errors on the SD Memory Card bus. One CRC is generated for every command and checked for every response on the CMD line. For data blocks, one CRC per transferred block is generated. The CRC is generated and checked as described in the following.

- CRC7

The CRC7 check is used for all commands, for all responses except type R3, and for the CSD and CID registers. The CRC7 is a 7-bit value and is computed as follows:

Generator polynomial: $G\left( x\right)  = {x}^{7} + {x}^{3} + 1$ .

$M\left( x\right)  = \left( \text{ first bit }\right)  * {x}^{n} + \left( \text{ second bit }\right)  * {x}^{n - 1} + \ldots  + \left( \text{ last bit }\right)  * {x}^{0}$

$\mathrm{{CRC}}\left\lbrack  {6\ldots 0}\right\rbrack   =$ Remainder $\left\lbrack  {\left( {\mathrm{M}\left( \mathrm{x}\right)  * {\mathrm{x}}^{7}}\right) /\mathrm{G}\left( \mathrm{x}\right) }\right\rbrack$

The first bit is the most left bit of the corresponding bit string (of the command, response, CID or CSD). The degree $n$ of the polynomial is the number of CRC protected bits decreased by one. The number of bits to be protected is 40 for commands and responses (n = 39), and 120 for the CSD and CID (n = 119).

![bo_d5k9kon7aajc73849clg_94_489_748_823_466_0.jpg](images/bo_d5k9kon7aajc73849clg_94_489_748_823_466_0.jpg)

Figure 4-20 : CRC7 Generator/Checker

## CRC7 Examples

The CRC section of the command/response is bolded.

CMD0 (Argument=0) --> 01 000000 00000000000000000000000000000000000000 "1001010" 1

CMD17 (Argument=0) --> 01 010001 000000000000000000000000000000000000000 "0101010" 1

Response of CMD17 --> 00 010001 0000000000000000000000100100000000 "0110011" 1

- CRC16

In the case of one DAT line usage, the CRC16 is used for payload protection in block transfer mode. The CRC check sum is a 16-bit value and is computed as follows:

Generator polynomial $G\left( x\right)  = {x}^{16} + {x}^{12} + {x}^{5} + 1$

$M\left( x\right)  = \left( \text{ first bit }\right)  * {x}^{n} + {\left( \text{ second bit }\right) }^{ * }{x}^{n - 1} + \ldots  + \left( \text{ last bit }\right)  * {x}^{0}$

CRC[15...0] $=$ Remainder $\left\lbrack  {\left( {M\left( x\right)  * {x}^{16}}\right) /G\left( x\right) }\right\rbrack$

The first bit is the first data bit of the corresponding block. The degree $n$ of the polynomial denotes the number of bits of the data block decreased by one (e.g. n = 4095 for a block length of 512 bytes). The generator polynomial G(x) is a standard CCITT polynomial. The code has a minimal distance d=4 and is used for a payload length of up to 2048 Bytes (n <= 16383).

The same CRC16 method shall be used in single DAT line mode and in wide bus mode.

In wide bus mode, the CRC16 is done on each line separately.

![bo_d5k9kon7aajc73849clg_95_199_682_1402_470_0.jpg](images/bo_d5k9kon7aajc73849clg_95_199_682_1402_470_0.jpg)

Figure 4-21 : CRC16 Generator/Checker

## CRC16 Example

512 bytes with 0xFF data --> CRC16 = 0x7FA1

### 4.6 Error Conditions

#### 4.6.1 CRC and Illegal Command

All commands are protected by CRC (cyclic redundancy check) bits. If the addressed card's CRC check fails, the card does not respond and the command is not executed. The card does not change its state, and COM_CRC_ERROR bit is set in the status register.

Similarly, if an illegal command has been received, a card shall not change its state, shall not response and shall set the ILLEGAL_COMMAND error bit in the status register. Only the non-erroneous state branches are shown in the state diagrams (see Figure 4-1 and Figure 4-13).

Table 4-35 contains a complete state transition description.

There are different kinds of illegal commands:

- Commands that belong to classes not supported by the card (e.g. write commands in read only cards).

- Commands not allowed in the current state (e.g. CMD2 in Transfer State).

- Commands that are not defined (e.g. CMD5).

#### 4.6.2 Read, Write and Erase Timeout Conditions

A card shall complete the command within the time period defined as follows or give up and return an error message. If the host does not get any response with the given timeout it should assume that the card is not going to respond and try to recover (e.g. reset the card, power cycle, reject, etc.).

##### 4.6.2.1 Read

For a Standard Capacity SD Memory Card, the times after which a timeout condition for read operations occurs are (card independent) either 100 times longer than the typical access times for these operations given below or 100 ms (the lower of the two). The read access time is defined as the sum of the two times given by the CSD parameters TAAC and NSAC (see Section 5.3). In the case of a single read operation, these card parameters define the typical delay between the end bit of the read command and the start bit of the data block. In the case of a multiple-read operation, they also define the typical delay between the end bit of a data block and the start bit of next data block.

A High Capacity SD Memory Card and Extended Capacity SD Memory Card indicate TAAC and NSAC as fixed values. The host should use 100 ms timeout (minimum) for single and multiple read operations rather than using TAAC and NSAC.

##### 4.6.2.2 Write

For a Standard Capacity SD Memory Card, the times after which a timeout condition for write operations occurs are (card independent) either 100 times longer than the typical program times for these operations given below or 250 ms (the lower of the two). The R2W_FACTOR field in the CSD is used to calculate the typical block program time obtained by multiplying the read access time by this factor. It applies to all write commands (e.g. SET(CLR)_WRITE_PROTECT, PROGRAM_CSD and the block write commands). High Capacity SD Memory Card and Extended Capacity SD Memory Card indicate R2W_FACTOR as a fixed value.

In case of High Capacity SD Memory Card, maximum length of busy is defined as 250ms for all write operation.

While the card should try to maintain that busy indication of write operation does not exceed 250ms in the case of SDXC card, if the card is not possible to maintain operations with 250ms busy, the card can indicate write busy up to 500ms including single and multiple block write in the following scenarios:

a) The last busy in any write operation up to ${500}\mathrm{\;{ms}}$ including single and multiple block write.

b) When multiple block write is stopped by CMD12, the busy from the response of CMD12 is up to 500ms.

c) When multiple block write is stopped by CMD23, the busy after the last data block is up to 500ms.

d) Busy indication at block gap in multiple block write is up to 250ms except a following case. When the card executes consecutive two blocks write (2*512Bytes) and it spans across the physical block boundary, the busy after the each block can be indicated up to 500ms.

Especially regardless of the above definition, a speed class writing mode specified by CMD20 shall keep write busy up to ${250}\mathrm{\;{ms}}$ in any case until the end of speed class write is indicated.

There are two types of busies in a multiple block write operation.

(1) Write busy at block gap (without CMD12) is maximum 250ms

(2) Write busy after CMD12 is maximum 250ms (500ms for SDXC)

If CMD12 is issued during a multiple block write operation's busy period, the host timeout counter is reset and the 250ms (500ms for SDXC) timeout period is measured from the response of CMD12.

In UHS-II mode, data is transferred by the unit of Data Burst. Data Burst consists of one or multiple data blocks and is determined depends on capability of host and card. Busy is not indicated after every block but indicated after every Data Burst. The maximum busy length after Data Burst is defined as 1 second. Refer to UHS-II Addendum about Data Burst for more details.

Application Notes:

The host should use a fixed timeout for write operations rather than using a timeout calculated from the R2W_FACTOR parameter.

It is strongly recommended for hosts to implement more than 500ms timeout value even if the card indicates the 250ms maximum busy length.

Even if the card supports Speed Class, any multiple block write operation may indicate a busy period of up to a maximum of 250ms. The sum of the busy periods over an AU is limited by Speed Class. In UHS-II mode, refer to the UHS-II Addendum about host timeout setting.

4.6.2.3 Erase

If the card supports parameters for erase timeout calculation in the SD Status, the host should use them to determine erase timeout (see Section 4.10.2). If the card does not support these parameters, erase timeout can be estimated by block write delay.

The duration of an erase command can be estimated by the number of write blocks (WRITE_BL) to be erased multiplied by ${250}\mathrm{\;{ms}}$ .

### 4.7 Commands

SD Commands applicable to UHS-II are defined in the UHS-II Addendum.

#### 4.7.1 Command Types

There are four kinds of commands defined to control the SD Memory Card:

- Broadcast commands (bc), no response - The broadcast feature is only if all the CMD lines are connected together in the host. If they are separated, then each card will accept it separately in its turn.

- Broadcast commands with response (bcr)

response from all cards simultaneously - Since there is no Open Drain mode in SD Memory Card, this type of command shall be used only if all the CMD lines are separated - the command will be accepted and responded by every card separately.

- Addressed (point-to-point) commands (ac)

no data transfer on DAT

- Addressed (point-to-point) data transfer commands (adtc)

data transfer on DAT

All commands and responses are sent over the CMD line of the SD Memory Card. The command transmission always starts with the left bit of the bit string corresponding to the command codeword.

#### 4.7.2 Command Format

All commands have a fixed code length of 48 bits.

<table><tr><td>Bit position</td><td>47</td><td>46</td><td>[45:40]</td><td>[39:8]</td><td>[7:1]</td><td>0</td></tr><tr><td>Width (bits)</td><td>1</td><td>1</td><td>6</td><td>32</td><td>7</td><td>1</td></tr><tr><td>Value</td><td>'0'</td><td>'1'</td><td>✘</td><td>X</td><td>X</td><td>'1'</td></tr><tr><td>Description</td><td>Start bit</td><td>Transmission bit</td><td>Command index</td><td>Argument</td><td>CRC7</td><td>End bit</td></tr></table>

Table 4-20 : Command Format

A command always starts with a start bit (always 0), followed by the bit indicating the direction of transmission (host = 1). The next 6 bits indicate the index of the command, this value being interpreted as a binary coded number (between 0 and 63). Some commands need an argument (e.g. an address), which is coded by 32 bits. A value denoted by 'x' in the table above indicates this variable is dependent on the command. All commands are protected by a CRC (see Section 4.5 for the definition of CRC7). Every command codeword is terminated by the end bit (always 1). All commands and their arguments are listed in Table 4-23 to Table 4-33.

#### 4.7.3 Command Classes

The command set of the SD Memory Card system is divided into several classes (See Table 4-21). Each class supports a set of card functionalities.

Table 4-21 determines the setting of CCC from the card supported commands. A CCC bit, which corresponds to a supported command number, is set to 1 . A class in CCC includes mandatory commands is always set to 1. Cards with specific functions may need to support some optional commands. For example, Combo Card shall support CMD5.

Class 0, 2, 4, 5 and 8 are mandatory and shall be supported by all SD Memory Cards. Class 7 except CMD40 is mandatory for SDHC and SDXC. The other classes are optional. The supported Card Command Classes (CCC) are coded as a parameter in the card specific data (CSD) register of each card, providing the host with information on how to access the card.

If different types of commands are assigned to a Command Class (Class 7, Class 8 and Class 11), which command supported can be determined by referring command support information in SCR register.

<table><tr><td rowspan="2">Card Command Class (CCC)</td><td>0</td><td>1</td><td>2</td><td>3</td><td>4</td><td>5</td><td>6</td><td>7</td><td>8</td><td>9</td><td>10</td><td>11</td></tr><tr><td>basic</td><td>Comm and Queue</td><td>block read</td><td>reserv ed</td><td>block write</td><td>erase</td><td>write protection</td><td>lock card</td><td>applic ation specifi C</td><td>I/O mode</td><td>switch</td><td>extens ion</td></tr><tr><td>CMD0</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD2</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD3</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD4</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>V</td><td></td></tr><tr><td>CMD5</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD6</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td></tr><tr><td>CMD7</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD8</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD9</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD10</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD11</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD12</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD13</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD15</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD16</td><td></td><td></td><td>+</td><td></td><td>+</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD17</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD18</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD19</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD20</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD21</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td></tr><tr><td>CMD23</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD24</td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD25</td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD27</td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD28</td><td></td><td></td><td>V</td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD29</td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD30</td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD32</td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD33</td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD34-37</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td></tr><tr><td>CMD38</td><td></td><td></td><td>/</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD40</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD42</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD43-47</td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD48</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td></tr><tr><td>CMD49</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td></tr><tr><td>CMD50</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td></tr><tr><td>CMD52</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td></tr><tr><td>CMD53</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td></tr></table>

<table><tr><td rowspan="2">Card Command Class (CCC)</td><td>0</td><td>1</td><td>2</td><td>3</td><td>4</td><td>5</td><td>6</td><td>7</td><td>8</td><td>9</td><td>10</td><td>11</td></tr><tr><td>basic</td><td>Comm and Queue</td><td>block read</td><td>reserv ed</td><td>block write</td><td>erase</td><td>write protection</td><td>lock card</td><td>applic ation specifi C</td><td>I/O mode</td><td>switch</td><td>extens ion</td></tr><tr><td>CMD55</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>CMD56</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>CMD57</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td></tr><tr><td>CMD58</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td></tr><tr><td>CMD59</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td></tr><tr><td>ACMD6</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD13</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD14</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD15</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD16</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD22</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD23</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD28</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD41</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD42</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD51</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr></table>

Table 4-21 : Card Command Classes (CCCs) in SD Mode

<table><tr><td>Commands</td><td>Support requirements</td></tr><tr><td>CMD0</td><td>Mandatory</td></tr><tr><td>CMD2</td><td>Mandatory</td></tr><tr><td>CMD3</td><td>Mandatory</td></tr><tr><td>CMD4</td><td>Mandatory</td></tr><tr><td>CMD5</td><td>Optional</td></tr><tr><td>CMD6</td><td>Mandatory for cards version 1.10 and after</td></tr><tr><td>CMD7</td><td>Mandatory</td></tr><tr><td>CMD8</td><td>Mandatory for cards version 2.00 and after</td></tr><tr><td>CMD9</td><td>Mandatory</td></tr><tr><td>CMD10</td><td>Mandatory</td></tr><tr><td>CMD11</td><td>Mandatory for cards supporting UHS-I. <br> Optional for cards that do not support UHS-I.</td></tr><tr><td>CMD12</td><td>Mandatory</td></tr><tr><td>CMD13</td><td>Mandatory</td></tr><tr><td>CMD15</td><td>Mandatory</td></tr><tr><td>CMD16</td><td>Mandatory</td></tr><tr><td>CMD17</td><td>Mandatory</td></tr><tr><td>CMD18</td><td>Mandatory</td></tr><tr><td>CMD19</td><td>Mandatory for cards supporting UHS-I. <br> Optional for cards that do not support UHS-I.</td></tr></table>

<table><tr><td>Commands</td><td>Support requirements</td></tr><tr><td>CMD20</td><td>Not supported for SDSC cards. <br> Mandatory for SDHC and SDXC cards that support Video Speed Class. <br> Optional for SDHC cards that support: <br> a) Speed Class; or <br> b) UHS Speed Grade, <br> and do not support Video Speed Class. <br> Mandatory for SDXC cards that support Speed Class or UHS Speed Grade.</td></tr><tr><td>CMD21</td><td>Optional</td></tr><tr><td>CMD23</td><td>Not supported for SDSC cards. <br> Mandatory for SDHC and SDXC cards that support UH\$104. <br> Optional for SDHC and SDXC cards that do not support UHS104</td></tr><tr><td>CMD24</td><td>Mandatory for writable types of cards</td></tr><tr><td>CMD25</td><td>Mandatory for writable types of cards</td></tr><tr><td>CMD27</td><td>Mandatory for writable types of cards</td></tr><tr><td>CMD28</td><td>Optional</td></tr><tr><td>CMD29</td><td>Optional</td></tr><tr><td>CMD30</td><td>Optional</td></tr><tr><td>CMD32</td><td>Mandatory for writable types of cards</td></tr><tr><td>CMD33</td><td>Mandatory for writable types of cards</td></tr><tr><td>CMD34-37</td><td>Optional for cards version 1.10 and after</td></tr><tr><td>CMD38</td><td>Mandatory for writable types of cards <br> Discard and FULE support is optional</td></tr><tr><td>CMD40</td><td>Optional</td></tr><tr><td>CMD42</td><td>Optional for cards version 1.01 and 1.10. <br> Mandatory for cards version 2.00 and after. <br> COP support is optional for CMD42</td></tr><tr><td>CMD43-47</td><td>Mandatory for cards supporting Command Queue</td></tr><tr><td>CMD48</td><td>Optional <br> Mandatory for cards supporting Performance Enhancement functions (refer to 5.8.2)</td></tr><tr><td>CMD49</td><td>Optional <br> Mandatory for cards supporting Performance Enhancement functions (refer to 5.8.2)</td></tr><tr><td>CMD50</td><td>Optional for cards version 1.10 and after</td></tr><tr><td>CMD52</td><td>Optional</td></tr><tr><td>CMD53</td><td>Optional</td></tr><tr><td>CMD55</td><td>Mandatory</td></tr><tr><td>CMD56</td><td>Mandatory</td></tr><tr><td>CMD57</td><td>Optional for cards version 1.10 and after</td></tr><tr><td>CMD58</td><td>Optional</td></tr><tr><td>CMD59</td><td>Optional</td></tr><tr><td>ACMD6</td><td>Mandatory</td></tr><tr><td>ACMD13</td><td>Mandatory</td></tr><tr><td>ACMD14</td><td>Optional</td></tr><tr><td>ACMD15</td><td>Optional</td></tr></table>

<table><tr><td>Commands</td><td>Support requirements</td></tr><tr><td>ACMD16</td><td>Optional</td></tr><tr><td>ACMD22</td><td>Mandatory for writable types of cards</td></tr><tr><td>ACMD23</td><td>Mandatory for writable types of cards</td></tr><tr><td>ACMD28</td><td>Optional</td></tr><tr><td>ACMD41</td><td>Mandatory</td></tr><tr><td>ACMD42</td><td>Mandatory</td></tr><tr><td>ACMD51</td><td>Mandatory</td></tr></table>

Table 4-22 : Command Support Requirements

#### 4.7.4 Detailed Command Description

The following tables describe in detail all SD Memory Card bus commands. The responses R1-R3, R6 are defined in Section 4.9. The registers CID, CSD and DSR are described in Chapter 5. The card shall ignore stuff bits and reserved bits in an argument.

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD0</td><td>bc</td><td>[31:0] stuff bits</td><td>-</td><td>GO_IDLE_STATE</td><td>Resets all cards to idle state</td></tr><tr><td>CMD1</td><td colspan="5">reserved</td></tr><tr><td>CMD2</td><td>bcr</td><td>[31:0] stuff bits</td><td>R2</td><td>ALL_SEND_CID</td><td>Asks any card to send the CID numbers on the CMD line (any card that is connected to the host will respond)</td></tr><tr><td>CMD3</td><td>bcr</td><td>[31:0] stuff bits</td><td>R6</td><td>SEND RELATIVE ADDR</td><td>Ask the card to publish a new relative address (RCA)</td></tr><tr><td>CMD4</td><td>bc</td><td>[31:16] DSR [15:0] stuff bits</td><td>-</td><td>SET_DSR</td><td>Programs the DSR of all cards</td></tr><tr><td>CMD5</td><td colspan="5">reserved for I/O cards (refer to the "SDIO Card Sp "SDIO Card Specification")</td></tr><tr><td>CMD7</td><td>ac</td><td>[31:16] RCA [15:0] stuff bits</td><td>R1b (only from the selecte d card)</td><td>SELECT/DESELECT CARD</td><td>Command toggles a card between the stand-by and transfer states or between the programming and disconnect states. In both cases, the card is selected by its own relative address and gets deselected by any other address; address 0 deselects all. In the case that the RCA equals 0 , then the host may do one of the following: <br> - Use other RCA number to perform card de-selection. <br> - Re-send CMD3 to change its RCA number to other than 0 and then use CMD7 with RCA=0 for card de-selection.</td></tr><tr><td>CMD8</td><td>bcr</td><td>[31:12]reserved bits [11:8]supply voltage(VHS) [7:0]check pattern</td><td>R7</td><td>SEND_IF_COND</td><td>Sends SD Memory Card interface condition, which includes host supply voltage information and asks the card whether card supports voltage. Reserved bits shall be set to '0'.</td></tr><tr><td>CMD9</td><td>ac</td><td>[31:16] RCA [15:0] stuff bits</td><td>R2</td><td>SEND CSD</td><td>Addressed card sends its card-specific data (CSD) on the CMD line.</td></tr><tr><td>CMD10</td><td>ac</td><td>131:16 RCA [15:0] stuff bits</td><td>R2</td><td>SEND CID</td><td>Addressed card sends its card identification (CID) on CMD the line.</td></tr><tr><td>CMD11</td><td>ac</td><td>[31:0] reserved bits (all 0)</td><td>R1</td><td>VOLTAGE SWITCH</td><td>Switch to 1.8V bus signaling level.</td></tr><tr><td>CMD12</td><td>ac</td><td>[31:0] stuff bits</td><td>R1b</td><td>STOP TRANSMISSION</td><td>Forces the card to stop transmission</td></tr></table>

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD13</td><td>ac</td><td>[31:16] RCA [15] Send Task Status Register <br> [14:0] stuff bits</td><td>R1</td><td>SEND_STATUS/SEN D_TASK_STATUS</td><td>CQ not enabled: <br> [15] = ‘0’ or ‘1’, Addressed card sends its status register <br> CQ enabled: <br> [15]='0', Addressed card sends its status register./ <br> [15]='1', Addressed card sends task status register.</td></tr><tr><td>CMD14</td><td colspan="5">Reserved</td></tr><tr><td>CMD15</td><td>ac</td><td>[31:16] RCA [15:0] reserved bits</td><td>-</td><td>GO_INACTIVE_ STATE</td><td>Sends an addressed card into the Inactive State. This command is used when the host explicitly wants to deactivate a card. Reserved bits shall be set to '0'</td></tr></table>

Table 4-23 : Basic Commands (class 0)

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD16</td><td>ac</td><td>[31:0] block length</td><td>R1</td><td>SET_BLOCKLEN</td><td>In the case of a Standard Capacity SD <br> Memory Card, this command sets the <br> block length (in bytes) for all following <br> block commands (read, write, lock). <br> Default block length is fixed to 512 <br> Bytes. Set length is valid for memory <br> access commands only if partial block <br> read operation are allowed in CSD. <br> In the case of SDHC and SDXC Cards, <br> block length set by CMD16 command <br> does not affect memory read and write <br> commands. Always 512 Bytes fixed <br> block length is used. This command is <br> effective for LOCK UNLOCK command. <br> In both cases, if block length is set larger <br> than 512Bytes, the card sets the <br> BLOCK_LEN_ERROR bit. <br> In DDR50 mode, data is sampled on both edges of the clock. Therefore, block length shall always be even.</td></tr><tr><td>CMD17</td><td></td><td>[31:0] data address2</td><td>R1</td><td>READ_SINGLE_ BLOCK</td><td>In the case of a Standard Capacity SD Memory Card, this command, this command reads a block of the size selected by the SET_BLOCKLEN command. 1 <br> In case of SDHC and SDXC Cards, block length is fixed 512 Bytes regardless of the SET BLOCKLEN command.</td></tr></table>

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD18</td><td>adtc</td><td>[31:0] data address2</td><td>R1</td><td>READ_MULTIPLE_ BLOCK</td><td>Continuously transfers data blocks from card to host until interrupted by a STOP_TRANSMISSION command. <br> Block length is specified the same as READ_SINGLE_BLOCK command.</td></tr><tr><td>CMD19</td><td>adtc</td><td>[31:0] reserved bits (all 0)</td><td>R1</td><td>SEND_TUNING_ BLOCK</td><td>64 bytes tuning pattern is sent for SDR50 and SDR104.</td></tr><tr><td>CMD20</td><td>ac</td><td>[31:28]Speed Class Control [27:0]See command description</td><td>R1b</td><td>SPEED_CLASS_CON TROL</td><td>Speed Class control command. <br> [27:0] Speed Class - 4.13.2.8 <br> [27:0] UHS Speed Grade - See section 4.13.2.8 <br> [27:0] Video Speed Class - See section 4.13.4.7</td></tr><tr><td>CMD22</td><td colspan="5">reserved</td></tr><tr><td>CMD23</td><td>ac</td><td>[31:0] Block Count</td><td>R1</td><td colspan="2">SET BLOCK COUNT Specify block count for CMD18 and CMD25.</td></tr></table>

1) The data transferred shall not cross a physical block boundary unless READ_BLK_MISALIGN is set in the CSD.

2) SDSC Card (CCS=0) uses byte unit address and SDHC and SDXC Cards (CCS=1) use block unit address (512 Bytes unit).

Table 4-24 : Block-Oriented Read Commands (class 2)

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD16</td><td>ac</td><td>[31:0] block length</td><td>R1</td><td>SET BLOCKLEN</td><td>See description in Table 4-24</td></tr><tr><td>CMD20</td><td>ac</td><td>[31:28]Speed Class Control [27:0]See command description</td><td>R1b</td><td>SPEED_CLASS_CON TROL</td><td>Speed Class control command. <br> [27:0] Speed Class - 4.13.2.8 <br> [27:0] UHS Speed Grade - See Section 4.13.2.8 <br> [27:0] Video Speed Class - See Section 4.13.4.7</td></tr><tr><td>CMD23</td><td>ac</td><td>[31:0] Block Count</td><td>R1</td><td>SET_BLOCK_COUNT</td><td>Specify block count for CMD18 and CMD25.</td></tr><tr><td>CMD24</td><td>adtc</td><td>[31:0] data address2</td><td>R1</td><td>WRITE_BLOCK</td><td>In case of SDSC Card, block length is set by the SET_BLOCKLEN command1. In case of SDHC and SDXC Cards, block length is fixed 512 Bytes regardless of the SET_BLOCKLEN command.</td></tr><tr><td>CMD25</td><td>adtc</td><td>[31:0] data address2</td><td>R1</td><td>WRITE MULTIPLE B LOCK</td><td>Continuously writes blocks of data until a STOP TRANSMISSION follows. <br> Block length is specified the same as WRITE BLOCK command.</td></tr><tr><td>CMD26</td><td colspan="5">Reserved For Manufacturer</td></tr><tr><td>CMD27</td><td>adtc</td><td>[31:0] stuff bits</td><td>R1</td><td>PROGRAM CSD</td><td>Programming of the programmable bits of the CSD.</td></tr></table>

1) The data transferred shall not cross a physical block boundary unless WRITE_BLK_MISALIGN is set in the CSD. In the case that write partial blocks is not supported, then the block length=default block length (given in CSD).

2) SDSC Card (CCS=0) uses byte unit address and SDHC and SDXC Cards (CCS=1) use block unit address (512 bytes unit).

Table 4-25 : Block-Oriented Write Commands (class 4)

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD28</td><td>ac</td><td>[31:0] data address2</td><td>R1b</td><td>SET_WRITE_PROT</td><td>If the card has write protection features, this command sets the write protection bit of the addressed group. <br> The properties of write protection are coded in the card specific data (WP GRR SIZE) <br> SDHC and SDXC Cards do not support this command.</td></tr><tr><td>CMD29</td><td>ac</td><td>[31:0] data address2</td><td>R1b</td><td>CLR WRITE PROT</td><td>If the card provides write protection features, this command clears the write protection bit of the addressed group. SDHC and SDXC Cards do not support this command.</td></tr><tr><td>CMD30</td><td>adtc</td><td>[31:0] write protect data address2</td><td>R1</td><td></td><td>If the card provides write protection features, this command asks the card to send the status of the write protection bits.1 <br> SDHC and SDXC Cards do not support this command.</td></tr><tr><td>CMD31</td><td colspan="5">Reserved</td></tr></table>

1) 32 write protection bits (representing 32 write protect groups starting at the specified address) followed by 16 CRC bits are transferred in a payload format via the data line. The last (least significant) bit of the protection bits corresponds to the first addressed group. If the addresses of the last groups are outside the valid range, then the corresponding write protection bits shall be set to 0 .

2) Data address is in byte units in a Standard Capacity SD Memory Card.

Table 4-26 : Block Oriented Write Protection Commands (class 6)

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD32</td><td>ac</td><td>[31:0] data address1</td><td>R1</td><td>ERASE_WR_BLK_ START</td><td>Sets the address of the first write block to be erased.</td></tr><tr><td>CMD33</td><td>ac</td><td>[31:0] data address1</td><td>R1b</td><td>ERASE_WR_BLK_END</td><td>Sets the address of the last write block of the continuous range to be erased.</td></tr><tr><td>CMD38</td><td>ac</td><td>[31:0] Erase Function</td><td>R1b</td><td>ERASE</td><td>Erase Function 00000001h = Discard 00000002h = FULE Others = Erase</td></tr><tr><td>CMD39</td><td colspan="5">Reserved</td></tr><tr><td>CMD41</td><td colspan="5">Reserved</td></tr></table>

1) SDSC Card (CCS=0) uses byte unit address and SDHC and SDXC Cards (CCS=1) use block unit address (512 bytes unit).

2) CMD40 is moved to Table 4-28 (Class 7).

Table 4-27 : Erase Commands (class 5)

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD16</td><td>ac</td><td>[31:0] block length</td><td>R1</td><td>SET_BLOCKLEN</td><td>See description in Table 4-24</td></tr><tr><td>CMD40</td><td>adtc</td><td>Defined by DPS Spec.</td><td>R1</td><td>Defined by DPS Spec.</td><td>Single block read type. Available even if card is locked.</td></tr><tr><td>CMD42</td><td>adtc</td><td>[31:0] Reserved bits (Set all 0)</td><td>R1</td><td>LOCK UNLOCK</td><td>Used to set/reset the password or lock/unlock the card. The size of the data block is set by the SET_BLOCK_LEN command. <br> Reserved bits in the argument and in Lock Card Data Structure shall be set to 0.</td></tr><tr><td>CMD51</td><td>reserved</td><td></td><td></td><td></td><td></td></tr></table>

Table 4-28 : Lock Card (class 7)

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD55</td><td>ac</td><td>[31:16] RCA [15:0] stuff bits</td><td>R1</td><td>APP_CMD</td><td>Indicates to the card that the next command is an application specific command rather than a standard command</td></tr><tr><td>CMD56</td><td>adtc</td><td>[31:1] stuff bits. [0]: RD/WR</td><td>R1</td><td></td><td>Used either to transfer a data block to the card or to get a data block from the card for general purpose/application specific commands. In case of a SDSC Card, block length is set by the SET BLOCK LEN command. In case of SDHC and SDXC Cards, block length is fixed to 512 bytes. The host sets RD/WR=1 for reading data from the card and sets to 0 for writing data to the card.</td></tr><tr><td>CMD60-63</td><td colspan="5">reserved for manufacturer</td></tr></table>

Table 4-29 : Application-Specific Commands (class 8)

All the application-specific commands (given in Table 4-29) are supported if Class 8 is allowed (mandatory in SD Memory Card).

<table><tr><td>CMD INDEX type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD52-54</td><td colspan="4">Commands for SDIO (refer to the "SDIO Card Specification")</td></tr></table>

Table 4-30 : I/O Mode Commands (class 9)

All future reserved commands shall have a codeword length of 48 bits, as well as their responses (if there are any).

The following table describes all the application-specific commands supported/reserved by the SD Memory Card. All the following ACMDs shall be preceded with APP_CMD command (CMD55).

<table><tr><td>ACMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>ACMD1-5</td><td colspan="5">Reserved</td></tr><tr><td>ACMD6</td><td>ac</td><td>[31:2] stuff bits [1:0]bus width</td><td>R1</td><td>SET_BUS_WIDTH</td><td>Defines the data bus width ('00'=1bit or '10'=4 bits bus) to be used for data transfer. The allowed data bus widths are given in SCR register.</td></tr><tr><td>ACMD7-12</td><td colspan="5">Reserved</td></tr><tr><td>ACMD13</td><td>adtc</td><td>[31:0] stuff bits</td><td>R1</td><td>SD_STATUS</td><td>Send the SD Status. The status fields are given in Table 4-44.</td></tr><tr><td>ACMD14-16</td><td colspan="4">Reserved for DPS Specification</td><td></td></tr><tr><td>ACMD17</td><td colspan="4">Reserved</td><td></td></tr><tr><td>ACMD18</td><td colspan="4">Reserved for SD security applications ${}^{1}$</td><td></td></tr><tr><td>ACMD19-21</td><td colspan="4">Reserved</td><td></td></tr><tr><td>ACMD22</td><td>adtc</td><td>[31:0] stuff bits</td><td>R1</td><td>SEND NUM WR</td><td>Send the number of the written (without errors) write blocks. Responds with 32bit+CRC data block. <br> If WRITE_BL_PARTIAL='0', the unit of ACMD22 is always 512 byte. <br> If WRITE BL PARTIAL='1', the unit of ACMD22 is a block length which was used when the write command was executed.</td></tr><tr><td>ACMD23</td><td>ac</td><td>[31:23] stuff bits [22:0]Number of blocks</td><td></td><td>SET WR BLK ERASE COUNT</td><td>Set the number of write blocks to be pre-erased before writing (to be used for faster Multiple Block WR command). "1"=default (one wr block) ${}^{2}$ .</td></tr><tr><td>ACMD24</td><td colspan="5">Reserved</td></tr><tr><td>ACMD25</td><td colspan="5">Reserved for SD security applications</td></tr><tr><td>ACMD26</td><td colspan="5">Reserved for SD security applications</td></tr><tr><td>ACMD27</td><td colspan="5">Shall not use this command</td></tr><tr><td>ACMD28</td><td colspan="5">Reserved for DPS Specification</td></tr><tr><td>ACMD29</td><td colspan="5">Reserved</td></tr><tr><td>ACMD30-35</td><td colspan="5">Reserved for Security Specification</td></tr><tr><td>ACMD36-37</td><td colspan="5">Reserved</td></tr><tr><td>ACMD38</td><td colspan="5">Reserved for SD security applications</td></tr><tr><td>ACMD39-40</td><td colspan="5">Reserved</td></tr></table>

<table><tr><td>ACMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>ACMD41</td><td>bcr</td><td>[31]reserved bit [30]HCS(OCR[30]) [29]reserved for eSD [28]XPC [27:25]reserved bits [24]S18R [23:0] Vod Voltage Window(OCR[23:0])</td><td>R3</td><td>SD_SEND_OP_CON D</td><td>Sends host capacity support information (HCS) and asks the accessed card to send its operating condition register (OCR) content in the response on the CMD line. HCS is effective when card receives SEND_IF_COND command. Sends request to switch to 1.8V signaling (S18R). <br> Reserved bit shall be set to '0'. CCS bit is assigned to OCR[30]. <br> XPC controls the maximum power in the default speed mode of SDXC card. XPC=0 means 0.36W (100mA at 3.6V on VDD1) (max.) but speed class is not supported. XPC=1 means 0.54W (150mA at 3.6V on VDD1) (max.) and speed class is supported.</td></tr><tr><td>ACMD42</td><td>ac</td><td>[31:1] stuff bits [0]set_cd</td><td>R1</td><td>SET CLR CARD DETECT</td><td>Connect[1]/Disconnect[0] the 50 KOhm pull-up resistor on CD/DAT3 (pin 1) of the card.</td></tr><tr><td>ACMD43-49</td><td>--</td><td>--</td><td>-</td><td></td><td>Reserved for SD security applications 1</td></tr><tr><td>ACMD51</td><td>adtc</td><td>[31:0] stuff bits</td><td>R1</td><td>SEND SCR</td><td>Reads the SD Configuration Register (SCR).</td></tr><tr><td>ACMD52-54</td><td colspan="5">Reserved for Security Specification</td></tr><tr><td>ACMD55</td><td colspan="4">Not exist</td><td>Equivalent to CMD55. Refer to Section 4.3.9.1.</td></tr><tr><td>ACMD56-59</td><td colspan="5">Reserved for Security Specification</td></tr></table>

1) Refer to the "Part3 Security Specification" for a defailed explanation about the SD Security Features

2) Command STOP_TRAN (CMD12) shall be used to stop the transmission in Write Multiple Block whether or not the pre-erase (ACMD23) feature is used.

Table 4-31 : Application Specific Commands used/reserved by SD Memory Card

Table 4-32 was added in version 1.10.

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD6 <br> CMD34 <br> CMD35</td><td>adtc</td><td>[31] Mode <br> 0:Check function <br> 1:Switch function <br> [30:24] reserved (All '0') <br> [23:20] reserved for function group 6 (0h or Fh) <br> [19:16] reserved for function group 5 (0h or Fh) <br> [15:12] function group 4 for Power Limit <br> [11:8] function group 3 for Drive Strength <br> [7:4] function group 2 for Command System <br> 3:0] function group 1 for Access Mode <br> Reserved for each command system set by switch function command (CMD6). <br> Detailed definition is referred to each command system specification.</td><td>R1</td><td>SWITCH_FUNC</td><td>Checks switchable function (mode 0) and switch card function (mode 1). See Section 4.3.10.</td></tr></table>

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD36</td><td colspan="5" rowspan="2"></td></tr><tr><td>CMD37</td></tr><tr><td>CMD50</td><td colspan="5" rowspan="2"></td></tr><tr><td>CMD57</td></tr></table>

Table 4-32 : Switch Function Commands (class 10)

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD21</td><td colspan="5">Reserved for DPS Specification</td></tr><tr><td>CMD48</td><td>adtc</td><td>[31]MIO 0:Memory, 1:I/O [30:27] FNO [26] Reserved (=0) [25:9] ADDR [8:0] LEN</td><td>R1</td><td>READ_EXTR_SINGLE</td><td>Single block read type. Refer to Section 5.7.2.1.</td></tr><tr><td>CMD49</td><td>adtc</td><td>[31]MIO 0:Memory, 1:I/O [30:27] FNO [26] MW [25:9] ADDR [8:0] LEN/MASK</td><td>R1</td><td>WRITE_EXTR_SINGLE</td><td>Single block write type. Refer to Section 5.7.2.2.</td></tr><tr><td>CMD58</td><td>adtc</td><td>[31]MIO 0:Memory, 1:I/O [30:27] FNO [26] BUS 0:512B, 1:32KB [25:9] ADDR [8:0] BUC</td><td>R1</td><td>READ_EXTR_MULTI</td><td>Multi-block read type. Refer to Section 5.7.2.4.</td></tr><tr><td>CMD59</td><td>adtc</td><td>[31]MIO 0:Memory, 1:I/O [30:27] FNO [26] BUS 0:512B, 1:32KB [25:9] ADDR [8:0] BUC</td><td></td><td>WRITE_EXTR_MULTI</td><td>Multi-block write type. Refer to Section 5.7.2.5.</td></tr></table>

Note: CCC bit 11 is set to 1 when any command of class 11 is supported. Supporting of these commands is indicated in SCR register.

Table 4-33 : Function Extension Commands (class 11)

<table><tr><td>CMD INDEX</td><td>type</td><td>argument</td><td>resp</td><td>abbreviation</td><td>command description</td></tr><tr><td>CMD43</td><td>ac</td><td>[31:21] Reserved [20:16]: Task ID [3:0]: Operation Code (Abort tasks etc.)</td><td>R1b</td><td>Q MANAGEMENT</td><td>Queue Management command <br> [3:0] Operation Code: <br> 0000b – Reserved <br> 0001b – Abort Entire Queue <br> 0010b – Abort Task ID <br> 0011b to 1111b - Reserved</td></tr><tr><td>CMD44</td><td>ac</td><td>[31] Reserved [30] Direction [29:24] Reserved [23] Priority [22:21] Reserved [20:16] Task ID of Blocks [15:0] Number</td><td>R1</td><td>Q_TASK_INFO_A</td><td>Task Parameters for Command Queuing [30] Direction: <br> ‘1’ – Read <br> ‘0’ – Write <br> [23] Priority : <br> ‘1’ – Priority request <br> ‘0’ – No priority</td></tr><tr><td>CMD45</td><td>ac</td><td>[31:0] Start block address</td><td>R1</td><td>Q_TASK_INFO_B</td><td>Task Parameters for Command Queuing</td></tr><tr><td>CMD46</td><td>adtc</td><td>[31:21] Reserved [20:16] Task ID [15:0] Reserved</td><td>R1</td><td>Q RD TASK</td><td>Executing Task Read operation</td></tr><tr><td>CMD47</td><td>adtc</td><td>[31:21] Reserved [20:16] Task ID [15:0] Reserved</td><td></td><td></td><td>Executing Task Write operation</td></tr></table>

Table 4.7.4-1 : Command Queue Function Commands (class 1)

#### 4.7.5 Difference of SD Commands Definition in UHS-II

Table 4-34 shows the difference of SD commands definition when the card is in UHS-II mode.

SD-TRAN driver of host should manage the difference of SD commands functions. Not supports commands should not issue to UHS-II card. CMD13 shall not be issued during data transfer. Normally, data transfer should be stopped by setting TLEN instead of using CMD12. CMD23 and CMD55 functions are included in UHS-II packet functions.

<table><tr><td>Command</td><td>Description</td></tr><tr><td>CMD0</td><td>Terminate SD transaction and reset SD-TRAN state.</td></tr><tr><td>CMD3</td><td>Returns Device ID in the response instead of RCA</td></tr><tr><td>CMD4</td><td>Illegal</td></tr><tr><td>CMD6</td><td>Function Group 1 and 3 are not used.</td></tr><tr><td>CMD7</td><td>Device ID is set to the argument instead of RCA</td></tr><tr><td>CMD13</td><td>Device operation is up to implementation during data transfer (e.g. CTS).</td></tr><tr><td>CMD11</td><td>Illegal</td></tr><tr><td>CMD12</td><td>Normally, TLEN (data length) in UHS-II packet is used to stop data transfer. CMD12 should be used to abort an operation when illegal situation occurs.</td></tr><tr><td>CMD15</td><td>Illegal</td></tr><tr><td>CMD19</td><td>Illegal</td></tr><tr><td>CMD23</td><td>Not Affected. TLEN in UHS-II packet is used to specify data length.</td></tr><tr><td>CMD55</td><td>Not Affected. ACMD is set by APP field in UHS-II packet.</td></tr><tr><td>ACMD6</td><td>Illegal</td></tr><tr><td>ACMD42</td><td>Illegal</td></tr></table>

(1) Not Affected means that the command is not executed in any card state, and response is returned (response type is up to implementation).

(2) Illegal means that card returns response with NACK=1.

(3) As SDHC/SDXC Cards do not support CMD28, 29 and 30, these commands are also illegal in UHS-II mode.

Table 4-34 : Difference of SD Commands Definition in UHS-II

### 4.8 Card State Transition Table

Table 4-35 defines the card state transitions depend on the received command. State name in the table is the next state after the command is executed. "-" indicated that the command is treated as illegal command. In addition, whether a command is executable depends on command class (CCC).

<table><tr><td rowspan="2">Commands</td><td colspan="10">Current State</td></tr><tr><td>idle</td><td>ready</td><td>ident</td><td>stby</td><td>tran</td><td>data</td><td>rcv</td><td>prg</td><td>dis</td><td>ina</td></tr><tr><td>"Operation Complete"</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td><td>tran</td><td>-</td><td>tran</td><td>stby</td><td>-</td></tr><tr><td>class 0</td><td colspan="10">✓</td></tr><tr><td>CMD0</td><td>idle</td><td>idle</td><td>idle</td><td>idle</td><td>idle</td><td>idle</td><td>idle</td><td>idle</td><td>idle</td><td>-</td></tr><tr><td>CMD2</td><td>-</td><td>ident</td><td>-</td><td>-</td><td>-</td><td>-</td><td></td><td></td><td>-</td><td>-</td></tr><tr><td>CMD3</td><td>-</td><td>-</td><td>stby</td><td>stby</td><td>-</td><td></td><td></td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD4</td><td>-</td><td>-</td><td>-</td><td>stby</td><td>-</td><td></td><td></td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD7, card is addressed</td><td>-</td><td>-</td><td>-</td><td>tran</td><td>-</td><td></td><td></td><td>-</td><td>prg</td><td>-</td></tr><tr><td>CMD7, card is not addressed</td><td>-</td><td>-</td><td>-</td><td>stby</td><td>stb)</td><td>stby</td><td>-</td><td>dis</td><td>-</td><td>-</td></tr><tr><td>CMD8</td><td>idle</td><td>-</td><td>-</td><td></td><td>-</td><td></td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD9</td><td>-</td><td>-</td><td>-</td><td>stby</td><td>-</td><td></td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD10</td><td>-</td><td>-</td><td>-</td><td>stby</td><td></td><td></td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD11</td><td>-</td><td>ready</td><td>-</td><td></td><td></td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD12</td><td>-</td><td>-</td><td>-</td><td></td><td></td><td>tran</td><td>prg</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD13</td><td>-</td><td>-</td><td></td><td>stby</td><td>tran</td><td>data</td><td>rcv</td><td>prg</td><td>dis</td><td>-</td></tr><tr><td>CMD15</td><td>-</td><td>-</td><td>-</td><td>ina</td><td>ina</td><td>ina</td><td>ina</td><td>ina</td><td>ina</td><td>-</td></tr><tr><td>class 2</td><td colspan="10"></td></tr><tr><td>CMD16</td><td>-</td><td></td><td></td><td>✘</td><td>tran</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD17</td><td>-</td><td></td><td></td><td>-</td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD18</td><td>-</td><td></td><td></td><td>-</td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD19</td><td>-</td><td></td><td>-</td><td>-</td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD20</td><td>-</td><td></td><td>-</td><td>-</td><td>prg</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD23</td><td></td><td></td><td>-</td><td>-</td><td>tran</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>class 4</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD16</td><td></td><td>-</td><td>-</td><td>-</td><td>tran</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD20</td><td>-</td><td>-</td><td>-</td><td>-</td><td>prg</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD23</td><td>-</td><td>-</td><td>-</td><td>-</td><td>tran</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD24</td><td>-</td><td>-</td><td>-</td><td>-</td><td>rcv</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD25</td><td>-</td><td>-</td><td>-</td><td>-</td><td>rcv</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD27</td><td>-</td><td>-</td><td>-</td><td>-</td><td>rcv</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>class 6</td><td colspan="10"></td></tr><tr><td>CMD28</td><td>-</td><td>-</td><td>-</td><td>-</td><td>prg</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD29</td><td>-</td><td>-</td><td>-</td><td>-</td><td>prg</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD30</td><td>-</td><td>-</td><td>-</td><td>-</td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>class 5</td><td colspan="10"></td></tr><tr><td>CMD32</td><td>-</td><td>-</td><td>-</td><td>-</td><td>tran</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD33</td><td>-</td><td>-</td><td>-</td><td>-</td><td>tran</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD38</td><td>-</td><td>-</td><td>-</td><td>-</td><td>prg</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>class 7</td><td colspan="10"></td></tr></table>

<table><tr><td rowspan="2">Commands</td><td colspan="10">Current State</td></tr><tr><td>idle</td><td>ready</td><td>ident</td><td>stby</td><td>tran</td><td>data</td><td>rcv</td><td>prg</td><td>dis</td><td>ina</td></tr><tr><td>CMD40</td><td>-</td><td>-</td><td>-</td><td>-</td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD42</td><td>-</td><td>-</td><td>-</td><td>-</td><td>rcv</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>class 8</td><td colspan="10"></td></tr><tr><td>CMD55</td><td>idle</td><td>-</td><td>-</td><td>stby</td><td>tran</td><td>data</td><td>rcv</td><td>prg</td><td>dis</td><td>-</td></tr><tr><td>CMD56; RD/WR = 0</td><td>-</td><td>-</td><td>-</td><td>-</td><td>rcv</td><td>-</td><td>-</td><td></td><td></td><td>-</td></tr><tr><td>CMD56; RD/WR = 1</td><td>-</td><td>-</td><td>-</td><td>-</td><td>data</td><td>-</td><td>-</td><td></td><td></td><td>-</td></tr><tr><td>ACMD6</td><td>-</td><td>-</td><td>-</td><td>-</td><td>tran</td><td>A</td><td></td><td></td><td></td><td>-</td></tr><tr><td>ACMD13</td><td>-</td><td>-</td><td>-</td><td>-</td><td>data</td><td></td><td></td><td></td><td>-</td><td>-</td></tr><tr><td>ACMD14-16</td><td></td><td>Refer to DPS Specification</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>ACMD22</td><td>-</td><td>-</td><td>-</td><td>-</td><td>data</td><td></td><td></td><td></td><td>-</td><td>-</td></tr><tr><td>ACMD23</td><td>-</td><td>-</td><td>-</td><td>-</td><td>tran</td><td></td><td></td><td></td><td>-</td><td>-</td></tr><tr><td>ACMD28</td><td colspan="10">Refer to DPS Specification</td></tr><tr><td>ACMD18,25,26,38, 43,44,45,46,47,48,49</td><td colspan="10">Refer to the "Part3 Security Specification" for information about the SD Security Features</td></tr><tr><td>ACMD41, OCR check is OK and card is not busy</td><td>ready</td><td>-</td><td>-</td><td>-</td><td></td><td></td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>ACMD41, OCR check is OK and card is busy</td><td>idle</td><td>-</td><td>-</td><td></td><td></td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>ACMD41, OCR check fails</td><td>ina</td><td>-</td><td></td><td></td><td></td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>ACMD41, query mode</td><td>idle</td><td>-</td><td></td><td></td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>ACMD42</td><td>-</td><td>-</td><td></td><td>-</td><td>tran</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>ACMD51</td><td>-</td><td></td><td></td><td></td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>class 9</td><td colspan="10"></td></tr><tr><td>CMD52-CMD54</td><td colspan="10">Refer to the "SDIO Card Specification"</td></tr><tr><td>class ${10}^{1}$</td><td colspan="10"></td></tr><tr><td>CMD6</td><td></td><td></td><td>-</td><td>-</td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD34-37,50,57</td><td colspan="10">Refer to each command system specification</td></tr><tr><td>class 11</td><td colspan="10"></td></tr><tr><td>CMD21</td><td colspan="10">Refer to DPS Specification</td></tr><tr><td>CMD48</td><td>\\-</td><td>-</td><td>-</td><td>-</td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD49</td><td>\}</td><td>-</td><td>-</td><td>-</td><td>rcv</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD58</td><td>-</td><td>-</td><td>-</td><td>-</td><td>data</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD59</td><td>-</td><td>-</td><td>-</td><td>-</td><td>rcv</td><td>-</td><td>-</td><td>-</td><td>-</td><td>-</td></tr><tr><td>CMD41</td><td colspan="10">reserved</td></tr><tr><td>CMD60...CMD63</td><td colspan="10">reserved for manufacturer</td></tr><tr><td>class 1</td><td colspan="10"></td></tr><tr><td>CMD43-CMD47</td><td colspan="10">Illegal command in Non CQ mode. Refer to Table 4-75 for Card state transition in CQ mode</td></tr></table>

Note (1): Class 10 commands were defined in Version 1.10.

Note (2): Card returns busy in case of following.

- When HCS in the argument is set to 0 to SDHC or SDXC Card.

Table 4-35 : Card State Transition Table

The state transitions of the SD Memory Card application-specific commands are given under Class 8, above.

### 4.9 Responses

All responses are sent via the command line CMD. The response transmission always starts with the left bit of the bit string corresponding to the response codeword. The code length depends on the response type.

A response always starts with a start bit (always 0), followed by the bit indicating the direction of transmission (card = 0). A value denoted by ’x' in the tables below indicates a variable entry. All responses except the type R3 (see below) are protected by a CRC (see Section 4.5 for the definition of CRC7). Every command codeword is terminated by the end bit (always 1).

There are five types of responses for the SD Memory Card. The SDIO Card supports additional response types named R4 and R5. Refer to SDIO Card Spec for detailed information on the SDIO commands and responses. Their formats are defined as follows:

#### 4.9.1 R1 (normal response command):

Code length is 48 bits. The bits 45:40 indicate the index of the command to be responded to, this value being interpreted as a binary coded number (between 0 and 63). The status of the card is coded in 32 bits. Note that if a data transfer to the card is involved, then a busy signal may appear on the data line after the transmission of each block of data. The host shall check for busy after data block transmission. The card status is described in Section 4.10.

<table><tr><td>Bit position</td><td>47</td><td>46</td><td>[45:40]</td><td>[39:8]</td><td>[7:1]</td><td>0</td></tr><tr><td>Width (bits)</td><td>1</td><td>1</td><td>6</td><td>32</td><td>7</td><td>1</td></tr><tr><td>Value</td><td>'0'</td><td>'0'</td><td>X</td><td>X</td><td>X</td><td>'1'</td></tr><tr><td>Description</td><td>start bit</td><td>transmission bit</td><td>command index</td><td>card status</td><td>CRC7</td><td>end bit</td></tr></table>

Table 4-36 : Response R1

#### 4.9.2 R1b

R1b is identical to R1 with an optional busy signal transmitted on the data line. The card may become busy after receiving these commands based on its state prior to the command reception. The Host shall check for busy at the response.

#### 4.9.3 R2 (CID, CSD register)

Code length is 136 bits. The contents of the CID register are sent as a response to the commands CMD2 and CMD10. The contents of the CSD register are sent as a response to CMD9. Only the bits [127...1] of the CID and CSD are transferred, the reserved bit [0] of these registers is replaced by the end bit of the response.

<table><tr><td>Bit position</td><td>135</td><td>134</td><td>[133:128]</td><td>[127:1]</td><td>0</td></tr><tr><td>Width (bits)</td><td>1</td><td>1</td><td>6</td><td>127</td><td>1</td></tr><tr><td>Value</td><td>'0'</td><td>'0'</td><td>'111111'</td><td>X</td><td>'1'</td></tr><tr><td>Description</td><td>start bit</td><td>transmission bit</td><td>reserved</td><td>CID or CSD register incl. internal CRC7</td><td>end bit</td></tr></table>

Table 4-37 : Response R2

#### 4.9.4 R3 (OCR register)

Code length is 48 bits. The contents of the OCR register are sent as a response to ACMD41.

<table><tr><td>Bit position</td><td>47</td><td>46</td><td>[45:40]</td><td>[39:8]</td><td>[7:1]</td><td>0</td></tr><tr><td>Width (bits)</td><td>1</td><td>1</td><td>6</td><td>32</td><td>7</td><td>1</td></tr><tr><td>Value</td><td>'0'</td><td>'0'</td><td>'111111'</td><td>X</td><td>'1111111'</td><td>'1'</td></tr><tr><td>Description</td><td>start bit</td><td>transmission bit</td><td>reserved</td><td>OCR register</td><td>reserved</td><td>end bit</td></tr></table>

Table 4-38 : Response R3

#### 4.9.5 R6 (Published RCA response)

Code length is 48 bit. The bits 45:40 indicate the index of the command to be responded to - in that case, it will be '000011' (together with bit 5 in the status bits it means = CMD3). The 16 MSB bits of the argument field are used for the Published RCA number.

<table><tr><td>Bit position</td><td>47</td><td>46</td><td>[45:40]</td><td colspan="2">[39:8] Argument field</td><td>[7:1]</td><td>0</td></tr><tr><td>Width (bits)</td><td>1</td><td>1</td><td>6</td><td>16</td><td>16</td><td>7</td><td>1</td></tr><tr><td>Value</td><td>'0'</td><td>'0'</td><td>X</td><td>X</td><td>X</td><td>X</td><td>'1'</td></tr><tr><td>Description</td><td>start bit</td><td>transmission bit</td><td>command index ('000011')</td><td>New published RCA [31:16] of the card</td><td>[15:0] card status bits: 23,22,19,12:0 (see Table 4-42)</td><td>CRC7</td><td>end bit</td></tr></table>

Table 4-39 : Response R6

#### 4.9.6 R7 (Card interface condition)

Code length is 48 bits. The card supported voltage information of 3.3V range power pin is sent by the response of CMD8. Bits 19-16 indicate the voltage range that the card supports. The card that accepted the supplied voltage returns R7 response. In the response, the card echoes back both the voltage range and check pattern set in the argument.

<table><tr><td>Bit position</td><td>47</td><td>46</td><td>[45:40]</td><td>[39:20]</td><td>[19:16]</td><td>[15:8]</td><td>[7:1]</td><td>0</td></tr><tr><td>Width (bits)</td><td>1</td><td>1</td><td>6</td><td>20</td><td>4</td><td>8</td><td>7</td><td>1</td></tr><tr><td>Value</td><td>'0'</td><td>'0'</td><td>'001000'</td><td>'00000h'</td><td>X</td><td>X</td><td>X</td><td>'1'</td></tr><tr><td>Description</td><td>Start bit</td><td>Transmission bit</td><td>Command index</td><td>Reserved bits</td><td>Voltage accepted</td><td>Echo-back of check pattern</td><td>CRC 7</td><td>End bit</td></tr></table>

Table 4-40 : Response R7

Table 4-41 shows the format of 'voltage accepted' in R7.

<table><tr><td>Voltage accepted</td><td>Value Definition</td></tr><tr><td>0000b</td><td>Not Defined</td></tr><tr><td>0001b</td><td>2.7-3.6V</td></tr><tr><td>0010b</td><td>Reserved for Low Voltage Range</td></tr><tr><td>0100b</td><td>Reserved</td></tr><tr><td>1000b</td><td>Reserved</td></tr><tr><td>Others</td><td>Not Defined</td></tr></table>

Table 4-41 : Voltage Accepted in R7

Refer to Low Voltage Interface Addendum for the 'voltage accepted' in R7, during LV initialization.

### 4.10 Three Status Information of SD Memory Card

The SD Memory Card supports three status fields as follows:

- 'Card Status': Error and state information of a executed command, indicated in the response

- 'SD Status': Extended status field of 512 bits that supports special features of the SD Memory Card and future Application-Specific features.

-'Task Status'. Status information of queued tasks in CQ mode (Refer to Section 4.19), indicated in the response. CMD13 R1 indicates either Card Status or Task Status by selecting b[15] of CMD13 argument. R1 of the other commands indicates only Card Status.

#### 4.10.1 Card Status

The response format R1 shall contain a 32-bit field named card status as a response to CMD13 with argument b[15]='0'. This field is intended to transmit the card's status information (which may be stored in a local status register) to the host. If not specified otherwise, the status entries are always related to the previous issued command.

Table 4-42 defines the different entries of the status. Unused reserved bits shall be set to 0. The type and clear condition fields in the table are abbreviated as follows:

- Type:

-E: Error bit.

-S: Status bit.

-R: Detected and set for the actual command response.

-X: Detected and set during command execution. The host can get the status by issuing a command with R1 response.

- Clear Condition:

-A: According to the card current status.

-B: Always related to the previous command. Reception of a valid command will clear it (with a delay of one command).

-C: Clear by read.

<table><tr><td>Bits</td><td>Identifier</td><td>Type</td><td>Value</td><td>Description</td><td>Clear Condition</td></tr><tr><td>31</td><td>OUT_OF_RANGE</td><td>ERX</td><td>'0'= no error '1'= error</td><td>The command's argument was out of the allowed range for this card.</td><td>C</td></tr><tr><td>30</td><td>ADDRESS_ERROR</td><td>ERX</td><td>'0'= no error '1'= error</td><td>A misaligned address which did not match the block length was used in the command.</td><td>C</td></tr><tr><td>29</td><td>BLOCK_LEN_ERROR</td><td>ERX</td><td>'0'= no error '1'= error</td><td>The transferred block length is not allowed for this card, or the number of transferred bytes does not match the block length.</td><td>C</td></tr><tr><td>28</td><td>ERASE_SEQ_ERROR</td><td>ER</td><td>'0'= no error '1'= error</td><td>An error in the sequence of erase commands occurred.</td><td>C</td></tr><tr><td>27</td><td>ERASE_PARAM</td><td>ERX</td><td>'0'= no error '1'= error</td><td>An invalid selection of write-blocks for erase occurred.</td><td>C</td></tr><tr><td>26</td><td>WP_VIOLATION</td><td>ERX</td><td>'0'= not protected '1'= protected</td><td>Set when the host attempts to write to a protected block or to the temporary or permanent write protected card.</td><td>C</td></tr><tr><td>25</td><td>CARD_IS_LOCKED</td><td>S X</td><td>'0' = card unlocked <br> '1' = card locked</td><td>When set, signals that the card is locked by the host</td><td>A</td></tr><tr><td>24</td><td>LOCK_UNLOCK_FAILED</td><td>ERX</td><td>'0' = no error <br> '1' = error</td><td>Set when a sequence or password error has been detected in lock/unlock card command.</td><td>C</td></tr><tr><td>23</td><td>COM_CRC_ERROR</td><td>ER</td><td>'0'= no error '1'= error</td><td>The CRC check of the previous command failed.</td><td>B</td></tr><tr><td>22</td><td>ILLEGAL COMMAND</td><td>ER</td><td>'0'= no error '1'= error</td><td>Command not legal for the card state</td><td>B</td></tr><tr><td>21</td><td>CARD_ECC_FAILED</td><td>ERX</td><td>'0'= success '1'= failure</td><td>Card internal ECC was applied but failed to correct the data.</td><td>C</td></tr><tr><td>20</td><td>CC ERROR</td><td>ERX</td><td>'0'= no error '1'= error</td><td>Internal card controller error</td><td>C</td></tr><tr><td>19</td><td>ERROR</td><td>E R X</td><td>'0'= no error '1'= error</td><td>A general or an unknown error occurred during the operation.</td><td>C</td></tr><tr><td>18</td><td colspan="5">reserved</td></tr><tr><td>17</td><td colspan="5">reserved for DEFERRED RESPONSE (Refer to eSD Addendum)</td></tr><tr><td>16</td><td>CSD OVERWRITE <br>  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_119.jpg?x=269&y=1653&w=318&h=213&r=0"/></td><td>E R X</td><td>'0'= no error '1'= error</td><td>Can be either one of the following errors: <br> - The read only section of the CSD does not match the card content. <br> - An attempt to reverse the copy (set as original) or permanent WP (unprotected) bits was made.</td><td>C</td></tr><tr><td>15</td><td>WP_ERASE_SKIP</td><td>E R X</td><td>'0'= not protected '1'= protected</td><td>"Set when only partial address space was erased due to existing write protected blocks or the temporary or permanent write protected card was erased.</td><td>C</td></tr></table>

<table><tr><td>Bits</td><td>Identifier</td><td>Type</td><td>Value</td><td>Description</td><td>Clear Condition</td></tr><tr><td>14</td><td>CARD_ECC_DISABLED</td><td>S X</td><td>'0'= enabled <br> '1'= disabled</td><td>The command has been executed without using the internal ECC.</td><td>A</td></tr><tr><td>13</td><td>ERASE_RESET</td><td>SR</td><td>'0'= cleared '1'= set</td><td>An erase sequence was cleared before executing because an out of erase sequence command was received</td><td>C</td></tr><tr><td>12:9</td><td>CURRENT_STATE</td><td>S X</td><td>0 = idle <br> 1 = ready <br> 2 = ident <br> 3 = stby <br> 4 = tran <br> 5 = data <br> 6 = rcv <br> 7 = prg <br> 8 = dis <br> 9-14 = reserved <br> 15 = reserved for <br> I/O mode</td><td>The state of the card when receiving the command. If the command execution causes a state change, it will be visible to the host in the response to the next command. The four bits are interpreted as a binary coded number between 0 and 15.</td><td>B</td></tr><tr><td>8</td><td>READY FOR DATA</td><td>S X</td><td>'0'= not ready '1'= ready</td><td>Corresponds to buffer empty signaling on the bus</td><td>A</td></tr><tr><td>7</td><td colspan="5">reserved</td></tr><tr><td>6</td><td>FX EVENT</td><td>SX</td><td>'0'= No event <br> '1'= Event invoked</td><td>Extension Functions may set this bit to get host to deal with events.</td><td>A</td></tr><tr><td>5</td><td>APP CMD</td><td>SR</td><td>'0' = Disabled <br> '1' = Enabled</td><td>The card will expect ACMD, or an indication that the command has been interpreted as ACMD</td><td>C</td></tr><tr><td>4</td><td colspan="5">reserved for SD I/O Card</td></tr><tr><td>3</td><td>AKE SEQ ERROR (SD Memory Card app. spec.)</td><td>ER</td><td>'0' = no error '1' = error</td><td>Error in the sequence of the authentication process</td><td>C</td></tr><tr><td>2</td><td colspan="5">reserved for application specific commands</td></tr><tr><td>1,0</td><td colspan="5">reserved for manufacturer test mode</td></tr></table>

Table 4-42 : Card Status

Refer to 4.19.3 for 'CURRENT_STATE' value definition in CQ mode

For each command responded by R1 response, following table defines the affected bits in the status field. An 'x' means the error/status bit may be set in the response to the respective command.

<table><tr><td rowspan="2">CMD Number</td><td colspan="23">Response Format Card Status Bit Number</td></tr><tr><td>31</td><td>30</td><td>29</td><td>28</td><td>27</td><td>26</td><td>25</td><td>24</td><td>23</td><td>22</td><td>21</td><td>20</td><td>19</td><td>18</td><td>17</td><td>16</td><td>15</td><td>14</td><td>13</td><td>12:9</td><td>8</td><td>6</td><td>5</td></tr><tr><td>31</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td></td><td></td><td>X</td><td></td><td></td><td></td><td></td><td></td><td></td><td>X</td><td></td><td></td><td></td></tr><tr><td>62</td><td>X</td><td></td><td></td><td></td><td></td><td></td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td></td><td></td><td></td><td></td><td>X</td><td></td><td>✘</td><td></td></tr><tr><td>7</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>11</td><td></td><td></td><td></td><td></td><td></td><td></td><td>X</td><td></td><td>X</td><td>X</td><td></td><td></td><td>X</td><td></td><td></td><td></td><td></td><td></td><td></td><td>X</td><td></td><td></td><td></td></tr><tr><td>12</td><td>X</td><td>X</td><td></td><td></td><td></td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td></td><td></td><td>X</td><td></td><td>X</td><td></td><td>X</td><td></td></tr></table>

<table><tr><td rowspan="2">CMD Number</td><td colspan="23">Response Format Card Status Bit Number</td></tr><tr><td>31</td><td>30</td><td>29</td><td>28</td><td>27</td><td>26</td><td>25</td><td>24</td><td>23</td><td>22</td><td>21</td><td>20</td><td>19</td><td>18</td><td>17</td><td>16</td><td>15</td><td>14</td><td>13</td><td>12:9</td><td>8</td><td>6</td><td>5</td></tr><tr><td>13</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>16</td><td></td><td></td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>17</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>18</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>19</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>✘</td><td>X</td><td>✘</td><td></td><td>X</td><td></td></tr><tr><td>20</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>✘</td><td>X</td><td>✘</td><td>X</td><td>X</td><td></td></tr><tr><td>23</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>✘</td><td>X</td><td>✘</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>24</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>25</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>八</td><td></td><td>✘</td><td>✘</td><td>✘</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>26</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>27</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>28</td><td>X</td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td></td><td></td><td>X</td><td>✘</td><td>✘</td><td>X</td><td>X</td><td></td><td></td><td></td></tr><tr><td>29</td><td>X</td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td></td></tr><tr><td>30</td><td>X</td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td></td><td>J ♪</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td></td></tr><tr><td>32</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td>✘</td><td>✘</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>33</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td>✘</td><td>$x$</td><td>V</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>38</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td>✘</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>40</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>42</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>43</td><td></td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td></td><td>✘</td><td>✘</td><td></td><td>X</td><td>X</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>44</td><td></td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td></td><td>X</td><td>✘</td><td></td><td>X</td><td></td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>45</td><td></td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td></td><td>X</td><td></td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>46</td><td>X</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td></td></tr><tr><td>47</td><td>X</td><td></td><td></td><td></td><td>亻</td><td>X</td><td>X</td><td></td><td>✘</td><td>X</td><td></td><td>X</td><td>X</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>48</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>49</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>55</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td></tr><tr><td>56</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td></tr><tr><td>58</td><td>X</td><td>✘</td><td>X</td><td></td><td>X</td><td>X</td><td>✘</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>59</td><td>X</td><td>✘</td><td>X</td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td></tr><tr><td>ACMD6</td><td>X</td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td></tr><tr><td>ACMD13</td><td></td><td></td><td></td><td></td><td>✘</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td></tr><tr><td>ACMD22</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td></tr><tr><td>ACMD23</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td></tr><tr><td>ACMD42</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td></tr><tr><td>ACMD51</td><td></td><td></td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td></td><td>X</td><td>X</td><td>X</td><td>X</td><td>X</td><td></td><td>X</td><td>X</td></tr></table>

(1) The response to CMD3 is R6 that includes only bits 23, 22, 19 and 12:9 out of the Card Status

(2) This command was defined in version 1.10

(3) Bit 06 will be set in R1 (R1b) response after entering "tran" state.

Table 4-43 : Card Status Field/Command - Cross Reference

#### 4.10.2 SD Status

The SD Status contains status bits that are related to the SD Memory Card proprietary features and may be used for future application-specific usage. The size of the SD Status is one data block of 512 bit. The content of this register is transmitted to the Host over the DAT bus along with a 16-bit CRC. The SD Status is sent to the host over the DAT bus as a response to ACMD13 (CMD55 followed with CMD13). ACMD13 can be sent to a card only in 'tran_state' (card is selected). The SD Status structure is described in below. Unused reserved bits shall be set to 0.

The same abbreviation for 'type' and 'clear condition' were used as for the Card Status above.

<table><tr><td>Bits</td><td>Identifier</td><td>Type</td><td>Value</td><td>Description</td><td>Clear</td></tr><tr><td>511:510</td><td>DAT_BUS_WIDTH</td><td>SR</td><td>'00'= 1 (default) <br> '01'= reserved <br> '10'= 4 bit width <br> '11'= reserved</td><td>Shows the currently defined data bus width that was defined by SET BUS WIDTH command</td><td>A</td></tr><tr><td>509</td><td>SECURED_MODE</td><td>SR</td><td>'0'= Not in the mode '1'= In Secured Mode</td><td>Card is in Secured Mode of operation (refer to the "Part 3 Security Specification").</td><td>A</td></tr><tr><td>508:502</td><td colspan="5">Reserved for Security Functions (Refer to Part 3 Security Specification)</td></tr><tr><td>501:496</td><td colspan="5">reserved</td></tr><tr><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>495:480</td><td>SD_CARD_TYPE</td><td>SR</td><td>'00xxh'= SD Memory Cards as defined by this document ('x'=don't care). The following cards are currently defined: '0000h'= Regular SD RD/WR Card. '0001h'= SD ROM Card '0002h'=OTP</td><td>In the future, the 8 LSBs will be used to define different variations of an SD Memory Card (Each bit will define different SD Types).</td><td>A</td></tr><tr><td>479:448</td><td>SIZE_OF_PROTECTED_AREA</td><td>SR</td><td>Size of protected area</td><td>(See section 4.10.2.1)</td><td>A</td></tr><tr><td>447:440</td><td>SPEED_CLASS</td><td>SR</td><td>Speed Class of the card</td><td>(See section 4.10.2.2)</td><td>A</td></tr><tr><td>439:432</td><td>PERFORMANCE MOVE</td><td>SR</td><td>Performance of move indicated by 1 [MB/s] step.</td><td>(See section 4.10.2.3)</td><td>A</td></tr><tr><td>431:428</td><td>AU SIZE</td><td>SR</td><td>Size of AU</td><td>(See section 4.10.2.4)</td><td>A</td></tr><tr><td>427:424</td><td>reserved</td><td></td><td></td><td></td><td></td></tr><tr><td>423:408</td><td>ERASE SIZE</td><td>SR</td><td>Number of AUs to be erased at a time</td><td>(See section 4.10.2.5)</td><td>A</td></tr><tr><td>407:402</td><td>ERASE_TIMEOUT</td><td>SR</td><td>Timeout value for erasing areas specified by UNIT_OF_ERASE_AU</td><td>(See section 4.10.2.6)</td><td>A</td></tr><tr><td>401:400</td><td>ERASE OFFSET</td><td>SR</td><td>Fixed offset value added to erase time.</td><td>(See section 4.10.2.7)</td><td>A</td></tr><tr><td>399:396</td><td>UHS SPEED GRADE</td><td>SR</td><td>Speed Grade for UHS mode</td><td>(See section 4.10.2.8)</td><td>A</td></tr><tr><td>395:392</td><td>UHS_AU_SIZE</td><td>SR</td><td>Size of AU for UHS mode</td><td>(See section 4.10.2.9)</td><td>A</td></tr><tr><td>391:384</td><td>VIDEO_SPEED_CLASS</td><td>SR</td><td>Video Speed Class value of the card</td><td>(See section 4.10.2.10)</td><td>A</td></tr><tr><td>383:378</td><td colspan="5">reserved</td></tr></table>

<table><tr><td>Bits</td><td>Identifier</td><td>Type</td><td>Value</td><td>Description</td><td>Clear</td></tr><tr><td>377:368</td><td>VSC_AU_SIZE</td><td>S R</td><td>AU size in MB for Video Speed Class</td><td>(See section 4.10.2.11)</td><td>A</td></tr><tr><td>367:346</td><td>SUS_ADDR</td><td>S R</td><td>Suspension Address</td><td>(See section 4.10.2.12)</td><td>A</td></tr><tr><td>345:340</td><td colspan="5">reserved</td></tr><tr><td>339:336</td><td>APP_PERF_CLASS</td><td>S R</td><td>Application Performance Class Value of the card</td><td>(See section 4.10.2.13)</td><td>A</td></tr><tr><td>335:328</td><td>PERFORMANCE_ENHANCE</td><td>SR</td><td>Support for Performance Enhancement functionalities</td><td>(See section 4.10.2.1)</td><td>A</td></tr><tr><td>327:314</td><td colspan="5">reserved</td></tr><tr><td>313</td><td>DISCARD_SUPPORT</td><td>SR</td><td>'0' Not Supported ‘1’ Supported</td><td>Discard Support. (See section 4.3.6)</td><td>A</td></tr><tr><td>312</td><td>FULE_SUPPORT</td><td>SR</td><td>‘0’ Not Supported ‘1’ Supported</td><td>Full User Area Logical Erase Support. (See section 4.3.7)</td><td>A</td></tr><tr><td>311:0</td><td colspan="4">reserved for manufacturer</td><td></td></tr></table>

Table 4-44 : SD Status

4.10.2.1 SIZE_OF_PROTECTED_AREA

Setting this field differs between SDSC and SDHC/SDXC.

In case of SDSC Card, the capacity of protected area is calculated as follows:

Protected Area = SIZE_OF_PROTECTED_AREA_* MULT * BLOCK_LEN.

SIZE_OF_PROTECTED_AREA is specified by the unit in MULT*BLOCK_LEN.

In case of SDHC and SDXC Cards, the capacity of protected area is calculated as follows:

Protected Area = SIZE_OF_PROTECTED_AREA

SIZE_OF_PROTECTED_AREA is specified by the unit in byte.

##### 4.10.2.2 SPEED_CLASS

This 8-bit field indicates the Speed Class. Classes lower than indicated by this field are also effective. For example, Class 10 is indicated, host should consider Class 2 to 6 is also effective.

<table><tr><td>SPEED CLASS</td><td>Value Definition</td></tr><tr><td>00h</td><td>Class 0</td></tr><tr><td>01h</td><td>Class 2</td></tr><tr><td>02h</td><td>Class 4</td></tr><tr><td>03h</td><td>Class 6</td></tr><tr><td>04h</td><td>Class 10</td></tr><tr><td>05h – FFh</td><td>Reserved</td></tr></table>

Table 4-45 : Speed Class Code Field

Application Note:

If a Class value indicated in SD Status (including reserved value) is larger than that of host supported, the host should read as any Class can be used with the card.

##### 4.10.2.3 PERFORMANCE_MOVE

This 8-bit field indicates Pm and the value can be set by 1 [MB/sec] step. If the card does not move used RUs, Pm should be considered as infinity. Setting to FFh means infinity. The minimum value of Pm is defined by in Table 4-46. Pm is defined for Class 2 to 6 in Default Speed Mode. When host uses Class 10, Pm indicated in SD Status shall be ignored and treated as 0.

<table><tr><td>PERFORMANCE MOVE</td><td>Value Definition</td></tr><tr><td>00h</td><td>Sequential Write</td></tr><tr><td>01h</td><td>1 [MB/sec]</td></tr><tr><td>02h</td><td>2 [MB/sec]</td></tr><tr><td>... ....</td><td>... ...</td></tr><tr><td>FEh</td><td>254 [MB/sec]</td></tr><tr><td>FFh</td><td>Infinity</td></tr></table>

Table 4-46 : Performance Move Field

4.10.2.4 AU_SIZE

This 4-bit field indicates AU Size and the value can be selected from 16 KB.

<table><tr><td>AU_SIZE</td><td>Value Definition</td></tr><tr><td>0h</td><td>Not Defined</td></tr><tr><td>1h</td><td>16 KB</td></tr><tr><td>2h</td><td>32 KB</td></tr><tr><td>3h</td><td>64 KB</td></tr><tr><td>4h</td><td>128 KB</td></tr><tr><td>5h</td><td>256 KB</td></tr><tr><td>6h</td><td>512 KB</td></tr><tr><td>7h</td><td>1 MB</td></tr><tr><td>8h</td><td>2 MB</td></tr><tr><td>9h</td><td>4 MB</td></tr><tr><td>Ah</td><td>8 MB</td></tr><tr><td>Bh</td><td>12 MB</td></tr><tr><td>Ch</td><td>16 MB</td></tr><tr><td>Dh</td><td>24 MB</td></tr><tr><td>Eh</td><td>32 MB</td></tr><tr><td>Fh</td><td>64 MB</td></tr></table>

Table 4-47 : AU_SIZE Field

The maximum AU size, depends on the card capacity, is defined in Table 4-48. The card can set any AU size specified in Table 4-47 that is less than or equal to the maximum AU size. The card should set smaller AU size as much as possible.

<table><tr><td>Card Capacity</td><td>up to 64MB</td><td>up to 256MB</td><td>up to 512MB</td><td>up to 32GB</td><td>up to 2TB</td></tr><tr><td>Maximum AU Size</td><td>512 KB</td><td>1 MB</td><td>2 MB</td><td>4 MB</td><td>64MB</td></tr></table>

Table 4-48 : Maximum AU size

Application Notes:

The host should determine host buffer size based on total busy time of 4MB and the card supported class. The host can treat multiple AUs combined as one unit.

4.10.2.5 ERASE_SIZE

This 16-bit field indicates ${\mathrm{N}}_{\text{ ERASE. }}$ When ${\mathrm{N}}_{\text{ ERASE }}$ numbers of AUs are erased, the timeout value is specified by ERASE_TIMEOUT (Refer to ERASE_TIMEOUT). The host should determine proper number of AUs to be erased in one operation so that the host can indicate progress of erase operation. If this field is set to 0 , the erase timeout calculation is not supported.

<table><tr><td>ERASE SIZE</td><td>Value Definition</td></tr><tr><td>0000h</td><td>Erase Time-out Calculation is not supported.</td></tr><tr><td>0001h</td><td>1 AU</td></tr><tr><td>0002</td><td>2 AU</td></tr><tr><td>0003</td><td>3 AU</td></tr><tr><td>... ...</td><td>... ...</td></tr><tr><td>FFFFh</td><td>65535 AU</td></tr></table>

Table 4-49 : Erase Size Field

##### 4.10.2.6 ERASE_TIMEOUT

This 6-bit field indicates the T ${}_{\text{ ERASE }}$ and the value indicates erase timeout from offset when multiple AUs are erased as specified by ERASE_SIZE. The range of ERASE_TIMEOUT can be defined as up to 63 seconds and the card manufacturer can choose any combination of ERASE_SIZE and ERASE_TIMEOUT depending on the implementation. Once ERASE_TIMEOUT is determined, it determines the ERASE_SIZE. The host can determine timeout for any number of AU erase by the Equation (9). Refer to Section 4.14 for the concept of calculating erase timeout. If ERASE_SIZE field is set to 0 , this field shall be set to 0 .

<table><tr><td>ERASE_TIMEOUT</td><td>Value Definition</td></tr><tr><td>00</td><td>Erase Time-out Calculation is not supported.</td></tr><tr><td>01</td><td>1 [sec]</td></tr><tr><td>02</td><td>2 [sec]</td></tr><tr><td>03</td><td>[sec]</td></tr><tr><td>....</td><td></td></tr><tr><td>63</td><td>63 [sec]</td></tr></table>

Table 4-50 : Erase Timeout Field

##### 4.10.2.7 ERASE_OFFSET

This 2-bit field indicates the Toffset and one of four values can be selected. The erase offset adjusts the line by moving in parallel on the upper side. Refer to Figure 4-65 and Equation (9) in Section 4.14. This field is meaningless if ERASE_SIZE and ERASE_TIMEOUT fields are set to 0.

<table><tr><td>ERASE_OFFSET</td><td>Value Definition</td></tr><tr><td>0h</td><td>0 [sec]</td></tr><tr><td>1h</td><td>1 [sec]</td></tr><tr><td>2h</td><td>2 [sec]</td></tr><tr><td>3h</td><td>3 [sec]</td></tr></table>

Table 4-51 : Erase Offset Field

4.10.2.8 UHS_SPEED_GRADE

This 4-bit field indicates the UHS mode Speed Grade. Reserved values are for future speed grades larger than the highest defined value. Host shall treat reserved values (undefined) as highest grade defined.

<table><tr><td>UHS SPEED GRADE</td><td>Value Definition</td></tr><tr><td>0h</td><td>Less than 10MB/sec</td></tr><tr><td>1h</td><td>10MB/sec and above</td></tr><tr><td>2h</td><td>Reserved</td></tr><tr><td>3h</td><td>30MB/sec and above</td></tr><tr><td>4h – Fh</td><td>Reserved</td></tr></table>

Table 4-52 : UHS_SPEED_GRADE Field

##### 4.10.2.9 UHS_AU_SIZE

This 4-bit field indicates AU Size for UHS Speed Grade of UHS-I and UHS-II cards. Card should set smaller value as much as possible. Host shall refer to UHS_AU_SIZE instead of AU_SIZE when the card is operating as UHS Speed Grade in UHS-I or UHS-II bus speed modes.

<table><tr><td>UHS_AU_SIZE</td><td>Value Definition</td></tr><tr><td>0h</td><td>Not Defined</td></tr><tr><td>1h -6h</td><td>Not Used</td></tr><tr><td>7h</td><td>1 MB</td></tr><tr><td>8h</td><td>2 MB</td></tr><tr><td>9h</td><td>4 MB</td></tr><tr><td>Ah</td><td>8 MB</td></tr><tr><td>Bh</td><td>12 MB</td></tr><tr><td>Ch</td><td>16 MB</td></tr><tr><td>Dh</td><td>24 MB</td></tr><tr><td>Eh</td><td>32 MB</td></tr><tr><td>Fh</td><td>64 MB</td></tr></table>

Table 4-53 : UHS_AU_SIZE Field

4.10.2.10 VIDEO_SPEED_CLASS

Table 4-54 defines an 8-bit field that indicates the Video Speed Class supported by the card. The Video Speed Class defined in the table shall be equal or less than the minimum write performance of the card in Video Speed Class as specified in section 4.13.4.3.1 (e.g., Video Speed Class 6 supports at least 6MB/s). Any Video Speed Class lower than the specified Video Speed Class value shall also be supported (e.g., if the value in this field is 1Eh, then Video Speed Class 10 and Video Speed Class 6 are supported).

<table><tr><td>VIDEO_SPEED_CLASS</td><td>Value Definition</td></tr><tr><td>0 (=00h)</td><td>Video Speed Class 0 <br> (Video Speed Class 6</td></tr><tr><td>6 (=06h)</td><td>Video Speed Class 6</td></tr><tr><td>10 (=0Ah)</td><td>Video Speed Class 10</td></tr><tr><td>30 (=1Eh)</td><td>Video Speed Class 30</td></tr><tr><td>60 (=3Ch)</td><td>Video Speed Class 60</td></tr><tr><td>90 (=5Ah)</td><td>Video Speed Class 90</td></tr><tr><td>Others</td><td>Reserved</td></tr></table>

Table 4-54 : VIDEO_SPEED_CLASS Field

4.10.2.11 VSC_AU_SIZE

Table 4-55 defines a 10-bit field that indicates the AU Size for Video Speed Class recording. It is recommended that cards report the smallest value if multiple values are valid. This field shall be set to one of the specified AU sizes described in Table 4-56 or zero (e.g., if VSC_AU_SIZE is 480MB, 1E0h (=480) is set in this field). Note that the other values which are not specified in Table 4-56 are reserved. Since these reserved values may be assigned by SDA in future, card manufacturers shall not use these reserved values until SDA defines those in future versions of specification.

And SU size is also determined by this field, because a unique SU size is bound for each AU size. For example, if VSC_AU_SIZE is set as 160MB, SU size is 8MB as shown in Table 4-56.

<table><tr><td>VSC_AU_SIZE</td><td>Value Definition</td></tr><tr><td>0</td><td>Video Speed Class is not supported</td></tr><tr><td>1 to 1023 (=3FFh)</td><td>AU Size for Video Speed Class of the card in unit of [MB]</td></tr></table>

Table 4-55 : VSC_AU_SIZE Field

<table><tr><td>VSC AU SIZE</td><td>AU Size</td><td>SU Size</td></tr><tr><td>008h</td><td>8MB</td><td>8MB</td></tr><tr><td>010h</td><td>16MB</td><td>8MB</td></tr><tr><td>015h</td><td>21MB</td><td>7MB</td></tr><tr><td>018h</td><td>24MB</td><td>8MB</td></tr><tr><td>01Bh</td><td>27MB  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=975&y=1048&w=59&h=31&r=0"/></td><td>9MB</td></tr><tr><td>01Ch  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=648&y=1085&w=217&h=32&r=0"/></td><td>28MB</td><td>7MB</td></tr><tr><td>01Eh  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=656&y=1122&w=210&h=32&r=0"/></td><td>30MB</td><td>10MB</td></tr><tr><td>020h  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=642&y=1160&w=227&h=32&r=0"/></td><td>32MB</td><td>8MB</td></tr><tr><td>024h  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=659&y=1196&w=212&h=34&r=0"/></td><td>36MB</td><td>9MB</td></tr><tr><td>028h  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=686&y=1233&w=184&h=33&r=0"/></td><td>40MB</td><td>8MB</td></tr><tr><td>02Ah  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=691&y=1270&w=178&h=34&r=0"/></td><td>42MB</td><td>7MB</td></tr><tr><td>02Dh  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=693&y=1308&w=174&h=33&r=0"/></td><td>45MB</td><td>9MB</td></tr><tr><td>030h  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=691&y=1345&w=175&h=34&r=0"/></td><td>48MB</td><td>8MB</td></tr><tr><td>036h  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=690&y=1381&w=174&h=33&r=0"/></td><td>54MB</td><td>9MB</td></tr><tr><td>038h  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=691&y=1417&w=169&h=34&r=0"/></td><td>56MB</td><td>8MB</td></tr><tr><td>03Ch  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=688&y=1455&w=171&h=35&r=0"/></td><td>60MB</td><td>10MB</td></tr><tr><td>040h  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=679&y=1494&w=180&h=30&r=0"/></td><td>64MB</td><td>8MB</td></tr><tr><td>048h  <img src="https://cdn.noedgeai.com/bo_d5k9kon7aajc73849clg_127.jpg?x=681&y=1529&w=180&h=32&r=0"/></td><td>72MB</td><td>8MB</td></tr><tr><td>050h</td><td>80MB</td><td>8MB</td></tr><tr><td>060h</td><td>96MB</td><td>8MB</td></tr><tr><td>070h</td><td>112MB</td><td>8MB</td></tr><tr><td>078h</td><td>120MB</td><td>8MB</td></tr><tr><td>080h</td><td>128MB</td><td>8MB</td></tr><tr><td>090h</td><td>144MB</td><td>8MB</td></tr><tr><td>0A0h</td><td>160MB</td><td>8MB</td></tr><tr><td>0C0h</td><td>192MB</td><td>8MB</td></tr><tr><td>0D8h</td><td>216MB</td><td>8MB</td></tr><tr><td>0E0h</td><td>224MB</td><td>8MB</td></tr><tr><td>0F0h</td><td>240MB</td><td>8MB</td></tr><tr><td>100h</td><td>256MB</td><td>8MB</td></tr><tr><td>120h</td><td>288MB</td><td>8MB</td></tr><tr><td>140h</td><td>320MB</td><td>8MB</td></tr><tr><td>180h</td><td>384MB</td><td>8MB</td></tr></table>

<table><tr><td>VSC_AU_SIZE</td><td>AU Size</td><td>SU Size</td></tr><tr><td>1B0h</td><td>432MB</td><td>8MB</td></tr><tr><td>1C0h</td><td>448MB</td><td>8MB</td></tr><tr><td>1E0h</td><td>480MB</td><td>8MB</td></tr><tr><td>200h</td><td>512MB</td><td>8MB</td></tr></table>

Table 4-56 : Valid AU Size and SU Size

SDHC cards shall have a minimum of 40 AU blocks (e.g., for a 4GB card, AU sizes over 96MB do not result in 40 AUs). SDXC cards shall have a minimum of 80 AU blocks.

##### 4.10.2.12 SUS_ADDR

Table 4-57 defines a 22-bit field that indicates a valid suspension address in 512KB units. If this field is set to zero, then this card does not have a valid suspension address. If this field is non-zero, then a valid suspension address is reported by this field.

<table><tr><td>SUS_ADDR</td><td>Value Definition</td></tr><tr><td>0</td><td>No valid suspension address</td></tr><tr><td>Non-zero</td><td>Valid suspension address in 512KB units</td></tr></table>

Table 4-57 : SUS_ADDR Field

A valid suspension address is set by the CMD20 "Suspend AU" command (see section 4.13.4.7.5).

The suspension address is cleared by any of these events:

a) the host issues a CMD20 "Set Free AU" command (see section 4.13.4.7.7);

b) the host writes to any location within the suspended AU; and

c) the host erases any location within the suspended AU.

##### 4.10.2.13 APP_PERF_CLASS

Table 4.10.2-1 defines a 4-bit field that indicates the Application Performance Class supported by the card. The Application Performance Class defined in the table shall be equal or less than the average random performance of the card as specified in section 4.16.1.

<table><tr><td>APP_PERF_CLASS</td><td>Value Definition</td></tr><tr><td>0h</td><td>Application Performance Class is not supported</td></tr><tr><td>1h</td><td>A1, Application Performance Class 1</td></tr><tr><td>2h</td><td>A2, Application Performance Class 2</td></tr><tr><td></td><td>Reserved</td></tr></table>

Table 4.10.2-1 : APP_PERF_CLASS Field

Application Notes:

For any APP_PERF_CLASS indicated by the card, it is assumed that the lower classes are supported as well. Then Application Performance supported Hosts should assume that higher APP_PERF_CLASS levels may be set in the future. For example, A1 host should interpret APP_PERF_CLASS; not only 1h but also higher value indicates support of Application Class 1.

4.10.2.1 PERFORMANCE_ENHANCE

Table 4.10.2-2 defines a 8-bit field that indicates the performance enhancement functionalities supported by the card.

<table><tr><td>PERFORMANCE ENHANCE</td><td>Description</td></tr><tr><td>SD_STATUS b[335:331]</td><td>Command Queue Support. Refer to Table 4.10.2-3</td></tr><tr><td>SD_STATUS b[330]</td><td>Support for Cache <br> 0 : Not Supported <br> 1: Supported</td></tr><tr><td>SD_STATUS b[329]</td><td>Support for Host-initiated maintenance <br> 0 : Not Supported <br> 1: Supported</td></tr><tr><td>SD_STATUS b[328]</td><td>Support for Card-initiated maintenance <br> 0 : Not Supported <br> 1: Supported</td></tr></table>

Table 4.10.2-2 : PERFORMANCE_ENHANCE_Field

SD Status b[335:331], as in Table 4.10.2-3, indicates the command queue support and the depth required to meet Application Performance Class 2.

<table><tr><td>Command Queue Support</td><td>Value Definition</td></tr><tr><td>0h</td><td>Command Queue is not supported</td></tr><tr><td>1h</td><td>Command Queue supported, with queue depth 2</td></tr><tr><td>2h</td><td>Command Queue supported, with queue depth 3</td></tr><tr><td>....</td><td></td></tr><tr><td>1Fh</td><td>Command Queue supported, with queue depth 32</td></tr></table>

Table 4.10.2-3 : Command Queue Support Field

#### 4.10.3 Task Status

The response format R1 shall contain a 32-bit field named task status as a response to CMD13 with argument b[15]='1'. This field is intended to transmit the queued task's status information (which may be stored in a local status register) to the host.

Table 4.10.3-1 defines the different entries of the status. Unused reserved bits shall be set to 0. The type and clear condition fields in the table are abbreviated as follows:

<table><tr><td>Bits</td><td>Identifier</td><td>Type</td><td>Value</td><td>Description</td><td>Clear Condition</td></tr><tr><td>31</td><td>STATUS TASK_31</td><td>S</td><td>‘0’ – Not Ready ‘1’ - Ready</td><td>Ready status of queued task 31</td><td>A</td></tr><tr><td>30</td><td>STATUS TASK 30</td><td>S</td><td>‘0’ – Not Ready ‘1’ - Ready</td><td>Ready status of queued task 30</td><td>A</td></tr><tr><td>...</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>0</td><td>STATUS TASK 0</td><td>S</td><td>‘0’ – Not Ready ‘1’ - Ready</td><td>Ready status of queued task 0</td><td>A</td></tr></table>

Table 4.10.3-1 : Task Status

### 4.11 Memory Array Partitioning

This section is a blank in the Simplified Specification.

### 4.12 Timings

This section is a blank in the Simplified Specification.

### 4.13 peed Class Specification

This section provides descriptions of several speed class methods. Each classifies card performance by a speed class number and offers a method to calculate performance. These methods enable the host to support AV applications to perform real time recording to an SD memory card. The following sections describe the speed class methods for the card.

Section 4.13.1 and 4.13.2 provides a description of the Speed Class specification. The Speed Class specification is supported by SDHC and SDXC cards. Speed Class 2, Speed Class 4, Speed Class 6, and Speed Class 10 are defined in this method.

Section 4.13.3 provides a description of the UHS Speed Grade specification. The UHS Speed Grade specification is supported by SDHC and SDXC cards. UHS Speed Grade 1 and UHS Speed Grade 3 are defined in this method,

Section 4.13.4 provides a description of the Video Speed Class specification. The Video Speed Class specification is supported by SDHC and SDXC cards. Video Speed Class 6, Video Speed Class 10, Video Speed Class 30, Video Speed Class 60 and Video Speed Class 90 are defined in this method.

In version 4.20 or earlier of this specification, the Speed Class method was mandatory for cards and the UHS Speed Grade method was optional for cards. In this version, all three speed class methods are optional for cards.

Figure 4-46 specifies the speed classes that are supported by each interface mode.

![bo_d5k9kon7aajc73849clg_131_207_1065_1441_660_0.jpg](images/bo_d5k9kon7aajc73849clg_131_207_1065_1441_660_0.jpg)

Figure 4-46 : Overview of Speed Class Specification

#### 4.13.1 Speed Class Specification for SDSC and SDHC

4.13.1.1 Allocation Unit (AU)

The User Area is divided into units called "Allocation Unit (AU)" (Refer to Figure 4-47). AU is physical boundary in User Area of a card and is not defined by the file system boundary. Each card has its own fixed AU Size (SAu) and the maximum AU Size is defined depending on the card's capacity. The host should manage data areas with the unit of AU. If the first AUs in the card contain file system information then they should not be used for real time recording. An AV application should start recording from the first complete AU, to which only user data can be recorded. Note that this specification does not apply to the Protected Area.

![bo_d5k9kon7aajc73849clg_132_400_339_1042_265_0.jpg](images/bo_d5k9kon7aajc73849clg_132_400_339_1042_265_0.jpg)

Figure 4-47 : Definition of Allocation Unit (AU)

4.13.1.2 Recording Unit (RU)

Each AU is divided into units called "Recording Unit (RU)" (Refer to Figure 4-47). The unit of RU Size $\left( {\mathrm{S}}_{\mathrm{{RU}}}\right)$ is 16KByte. The RU Size is a multiple of 16KByte and shall not span across an AU boundary. Larger RU size may improve performance. The condition and requirement of the minimum RU Size is defined by Section 4.13.1.8.1. The number of RUs in an AU (NRU) is calculated from ${S}_{AU}/{S}_{RU}$ .

##### 4.13.1.3 Write Performance

Figure 4-48 shows the typical data management of the card when the host writes RUs of an AU. When the host writes to a fragmented AU, the card prepares a new AU by copying the used RUs and writing the new RUs. The location A is at the start of the AU boundary and location B is at the end of the AU boundary. From A to B, the host shall write data to free RUs contiguously and skip used RUs (shall not skip any free RU). The card may indicate busy to the host, so the host can wait, during the time the card controller is writing and moving data. The total write time from A to B can be calculated by summing up the write time of free RUs and the moving time of the used RUs. The number of used RUs (Nu) is available by counting it over one AU and number of free RUs is expressed by $\left( {{\mathrm{N}}_{\mathrm{{RU}}} - \mathrm{{Nu}}}\right)$ .

![bo_d5k9kon7aajc73849clg_132_338_1238_1048_392_0.jpg](images/bo_d5k9kon7aajc73849clg_132_338_1238_1048_392_0.jpg)

Figure 4-48 : Example of Writing Fragmented AU

The average Performance of a Fragmented AU can be calculated by dividing the number of free RUs by the total execution time. It is expressed by using Performance Wite (Pw) and Performance Move (Pm).

$$
\text{ Performance of Fragmented AU: }P\left( {Nu}\right)  = \frac{{S}_{RU}\left( {{N}_{RU} - {Nu}}\right) }{\frac{{S}_{RU}\left( {{N}_{RU} - {Nu}}\right) }{Pw} + \frac{{S}_{RU}{Nu}}{Pm}}
$$

$$
= \frac{\left( {{\mathrm{N}}_{\mathrm{{RU}}} - \mathrm{{Nu}}}\right) \mathrm{{PmPw}}}{\left( {{\mathrm{N}}_{\mathrm{{RU}}} - \mathrm{{Nu}}}\right) \mathrm{{Pm}} + \mathrm{{NuPw}}} \tag{.1}
$$

The Performance Write (Pw) is defined as a minimum average write performance over an AU. It is calculated by taking the average of all sequential RU write operations to one complete AU, which is not fragmented. Pw is not influenced even if read operations are inserted between write operations.

The Performance Move (Pm) is defined as a minimum average move performance. It is calculated by taking the average over sequential RU move operations to one complete AU. A move is an internal operation of the card, so SD clock frequency does not affect the time of the move operation. In case the card does not have to move RU, Pm should be considered as infinity (1/Pm = 0). Refer to Table 4-61 for the values defined for each Speed Class.

Note that a Speed Class that supports Class10 shall not use the Pm value stored in the SD Status to calculate performance in any fragmented AU. Class 10 performance is defined only for entirely free AUs.

Application Notes:

Performance may increase when larger data is written by one multiple write command. Therefore, the host may use larger RU sizes and transfer multiple RUs with one multiple-write command.

##### 4.13.1.4 Read Performance

Two kinds of read performances are defined. It is possible to insert either type of read operation during write operations. All read operations, regardless of read address shall meet this performance specification.

(1) Read Performance of Stream Data

This is simply called Read Performance (Pr). Pr is defined as minimum average random RU read performance. The average is measured over 256 random single RU read operations. Each RU is read by a multiple-read command. Pr shall be greater than or equal to Pw.

(2) FAT and Directory Entry Read Time

${T}_{FR}\left( {4KB}\right)$ is defined as the maximum time to read a ${4KB}\;{FAT}$ and Directory Entry. The FAT and Directory Entry Read Time $\left( {{\mathbf{S}}_{\mathrm{{FR}}}\left\lbrack  \mathrm{{KB}}\right\rbrack  }\right)$ is defined using the CEIL function:

$$
\text{ FAT Read Time of }{\mathrm{S}}_{\mathrm{{FR}}}\left\lbrack  \mathrm{{KB}}\right\rbrack   : {\mathrm{T}}_{\mathrm{{FR}}}\left( {\mathrm{S}}_{\mathrm{{FR}}}\right)  = \left\lbrack  \frac{{\mathrm{S}}_{\mathrm{{FR}}}}{4\mathrm{{KB}}}\right\rbrack   \cdot  {\mathrm{T}}_{\mathrm{{FR}}}(4\mathrm{{KB}} \tag{.2}
$$

(CEIL function - Convert decimal fraction $x$ to the smallest integer greater than or equal to $x$ .)

Refer to Table 4-61 for the values defined for each Speed Class.

4.13.1.5 Performance Curve Definition

Figure 4-49 shows the write performance bar chart of P(Nu) of equitation (1). An AU consists of 16 RUs in this example. Joining the points of each bar shows the performance curve, which can be determined from the two parameters, Pw and Pm.

![bo_d5k9kon7aajc73849clg_134_431_373_1032_649_0.jpg](images/bo_d5k9kon7aajc73849clg_134_431_373_1032_649_0.jpg)

Figure 4-49 : Card Performances between 16 RUs

The ratio of used RU (r) is defined as:

$$
\mathrm{r} = \frac{\mathrm{{Nu}}}{{\mathrm{N}}_{\mathrm{{RU}}}},\;\mathrm{{Nu}} = {\mathrm{{rN}}}_{\mathrm{{RU}}}
$$

The range of $r$ is 0 to 1. $\left( {1 - r}\right)$ means ratio of free RU, $r = 0$ means all RUs are free. $r = 1$ means all RUs are used and performance indicates zero at this point. By using r, Equation (1) is transformed into Equation (3).

$$
\text{ Performance Curve: }P\left( r\right)  = \frac{\left( {1 - r}\right) {PwPm}}{{rPw} + \left( {1 - r}\right) {Pm}}\;\left( {0 \leq  r \leq  1}\right) \tag{.3}
$$

P(Nu) in Equation (1) is a discrete function but P(r) is treated as a continuous function.

##### 4.13.1.6 Speed Class Definition

Figure 4-50 shows three performance curves. Pw indicates the performance of r=0 and Pm determines the shape of the curve. All performance curves converge at the point $\left( {1,0}\right)$ . Therefore, there is little difference in performance where r is near to 1 . These three curves divide the performance into four speed classes: Class 0, Class 2, Class4 and Class 6. The Class 0 card provides no guarantee to be compliant to the Speed Class Specification. It does not report performance parameters even if the cards can achieve performance of higher speed classes. Class 0 also covers all legacy SD products prior to the introduction of this specification. The Classes are defined so that an AV application, such as MPEG2 recording, can support an SD card device. The performance of a Speed Class 2 card shall be higher than performance curve 2. It is defined for standard TV image quality; approximately 2MB/sec performance will be required. The performance of a Speed Class 4 card shall be higher than performance curve 4. Speed Class 4 is defined for HD video quality; approximately 4MB/sec performance will be required. Higher classes can be added in the future, if required. It is important that the host shall always accept cards which meet minimum speed class performance.

Note that performance of Class 10 does not conform to the performance curve. Class 10 is supported only in the case $r = 0$ .

Speed Class shall be defined as SD Bus interface level performance, though the performance curve is derived from only back-end performance analysis in Section 4.13.1.3. SD clock frequency and RU size are defined as measurement conditions for Speed Classes. Refer to Section 4.13.1.8.

![bo_d5k9kon7aajc73849clg_135_402_443_1058_722_0.jpg](images/bo_d5k9kon7aajc73849clg_135_402_443_1058_722_0.jpg)

Figure 4-50 : Three Performance Curves

Application Note:

For the convenience of legacy card users, the host should try to use the card that has lower performance than expected and attempt to record if necessary. When a mode provides operation only for specific Speed Class cards, one of the other modes should provide operation for lower Speed Class cards including Class 0.

##### 4.13.1.7 Consideration for Inserting FAT Update during Recording

Figure 4-51 shows the typical sequence of the FAT update cycle for real time recording. FAT updates can be inserted between any RU accesses. The FAT update cycle consists of 3 write operations. The FAT1 and FAT2 means two FAT-table writes using one multiple write command for each FAT-table. The FAT table write can start any 512-byte boundary address and any size up to 16 KBytes. Only modified parts of FAT should be written. The DIR stands for directory entry write. A directory entry should be created before recording starts and only the modified parts should be written in the directory entry (512 Bytes). The FAT Write Time (TFW) is defined as the total time of 3 write operations of FAT update cycle. The host shall take the sequence to be able to calculate degradation of performance by inserting a FAT update cycle. The card requires higher Card Performance (Pc) than Application Performance (Pa) to insert FAT update cycle. It is noted that any order of 3 write operations is allowed for FAT update. Figure 4-51 shows an example order.

![bo_d5k9kon7aajc73849clg_136_279_208_1238_264_0.jpg](images/bo_d5k9kon7aajc73849clg_136_279_208_1238_264_0.jpg)

Figure 4-51 : Typical Sequence of FAT Update

4.13.1.7.1 Measurement Condition to determine Average ${\mathrm{T}}_{\mathrm{{Fw}}}$

The equation (4) defines Average FAT Write Time (TFW(ave.)), which is the maximum sliding average of 8 times FAT write cycles.

Average FAT Write Time: ${\mathrm{T}}_{\mathrm{{FW}}}\left( \text{ ave. }\right)  = \frac{\max \left( {\mathop{\sum }\limits_{{\mathrm{i} = 1}}^{8}{\mathrm{\;T}}_{\mathrm{{FW}}}\left( \mathrm{i}\right) }\right) }{8}$.(4)

4.13.1.7.2 Maximum FAT Write Time

During a FAT update, the host cannot write data to the card. Therefore, the host should prepare enough buffers to save the data temporarily. The Maximum FAT Write Time (TFw (max.)) is one of the factors to determine host buffer size. During 8 times FAT write cycle, occurrence of TFW (max.) should not appear more than once. On the method of Host Buffer Size estimation, refer to the Implementation Guideline of the Speed Class Specification.

Maximum FAT Write Time: ${\mathrm{T}}_{\mathrm{{FW}}}\left( {\max .}\right)  \leq  {750}\mathrm{{ms}}$.(5)

4.13.1.8 Measurement Conditions and Requirements of the Speed Class

4.13.1.8.1 Measurement Conditions

Table 4-61 shows measurement conditions for each Speed Class. The Speed Class 10 card shall support high speed mode. The higher Speed Class may require higher frequency or larger RU size. These values provide margin for host applications running at maximum speed.

<table><tr><td rowspan="2" colspan="2">Card Capacity</td><td colspan="5">SDSC</td><td>SDHC</td></tr><tr><td>~64MB</td><td>~256MB</td><td>~512MB</td><td>~1GB</td><td>~2GB</td><td>~32GB</td></tr><tr><td colspan="2">AU Size (max.)</td><td>512KB</td><td>1MB</td><td>2MB</td><td colspan="3">4MB</td></tr><tr><td rowspan="3">RU Size</td><td>Class2, 4</td><td colspan="4">16KB</td><td colspan="2">32KB</td></tr><tr><td>Class6</td><td colspan="6">64KB</td></tr><tr><td>Class 10</td><td colspan="5">Not Supported</td><td>512KB</td></tr></table>

Notes: Class 2 to 6 are measured at 20MHz in Default Speed Mode Class 10 is measured at 40MHz in High Speed Mode

Table 4-61 : Measurement Condition of Speed Class (SDSC and SDHC)

Application Note:

The minimum performance is measured at 100% usage rate of the SD Bus (No idle time is assumed in accesses). Therefore, writing to the card at intervals decreases performance.

Host needs to use higher frequency clock than that of measurement condition.

4.13.1.8.2 Requirements of the Performance Parameters for Each Speed Class

Table 4-62 identifies the requirement of the parameters for each class under measurement conditions. All conditions of any Class should apply simultaneously. Any cards having a specific Speed Class shall also satisfy the requirements and conditions of lower Classes. For example, Class 6 card shall satisfy Class 4 performance under Class 4 condition. Class 10 card shall satisfy Class 6 performance under the Class 6 conditions and Class 4 performance under the Class 4 conditions (Class 4 always covers Class 2 because of using the same conditions).

Regarding Class 10 Card, as Class 10 mode does not support Pm, the minimum requirement of Pm is more than or equal to 2MB/sec under the Class 4 conditions and 3MB/sec under the Class 6 conditions even if PERFORMANCE_MOVE in SD Status is set to 0.

<table><tr><td></td><td>Pw min. [MB/sec]</td><td>Pm min. [MB/sec]</td><td>Pr min. [MB/sec]</td><td>TFW (ave.) [ms]</td><td>Trw (max.) [ms]</td><td>TFR (4KB) max. [ms]</td></tr><tr><td>Class 2</td><td>2</td><td>1</td><td>2</td><td>100</td><td>750</td><td>12*1</td></tr><tr><td>Class 4</td><td>4</td><td>2</td><td>4</td><td>100</td><td>750</td><td>12*1</td></tr><tr><td>Class 6</td><td>6</td><td>3</td><td>6</td><td>100</td><td>750</td><td>12*1</td></tr><tr><td>Class 10</td><td>10</td><td>0*2</td><td>10</td><td>100</td><td>750</td><td>12*1</td></tr></table>

Note 1: ${\mathrm{T}}_{\mathrm{{FR}}}\left( {4\mathrm{\;{KB}}}\right)$ value is changed in Version 3.00

Note 2: Even Class 10 card, Pm may be used for Class 2 to 6 operations by host. In this case, if Pm=0, host should consider that Pm is half of Pw for Class 2 to 6. If host uses Class 10 mode, Pm indicated in SD Status shall be ignored and treated as 0.

Table 4-62 : Performance Requirements for Each Class (SDSC and SDHC)

4.13.1.8.3 Requirements of SD File System

This specification can be applied only to the SD file system formatted card defined by the File System Specification Version 3.00. This includes complying with the format parameter calculation specified in the Appendix C of the File System Specification Ver3.00.

Furthermore, the Number of Hidden Sectors shall be adopted as minimum number that meets Boundary Unit Recommendation for Data Area.

##### 4.13.1.9 CMD20 Support

SDHC Memory Card may support Speed Class Control Command (CMD20) as optional. Setting SCR bit 32 to 1 indicates support of CMD20 but use of CMD20 is optional for host. Then even if a card supports CMD20, the card shall satisfy Speed Class specification without using CMD20. Refer to Section 4.13.2.8 about CMD20 functions definition.

---

#### 4.13.2 Speed Class Specification for SDXC

		Speed Class is defined for SDXC. Though the basic concept is similar to Speed Class for SDSC and

		SDHC, there are several differences. Key features of SDXC Speed Class are listed below.

						(1) The table of valid AU sizes (Table 4-47) is updated with six values larger than 4MB. When an

									AU size larger than 4MB is used, performance is measured in each of the 4MB sub-unit.

						(2) RU sizes are larger and common for each card capacity range.

						(3) Speed Class performance is defined only in the case of sequential writes to an entirely free AU.

									No move operation is supported.

						(4) The FAT Update sequence is based on the exFAT file system for SDXC.

						(5) Sequence of updating CI (Continuous Information, defined in Part2 File System Specification

									Version 3.00) during stream recording is defined and supported.

						(6) Speed Class Control command (CMD20) is introduced to optimize card operation for Speed

									Class recording.

##### 4.13.2.1 Speed Class Parameters

		4.13.2.1.1 AU

				Capacities of up to 2TB and the UHS high speed interface require larger AU sizes.

				In the case of SDXC the maximum AU size is increased to 64MB.

				To record the stream data, a Speed Class host shall manage the memory area in units of an AU and

				use only completely free AUs (zero fragmentation) to record the data.

				Note that all AU sizes larger than 4MB are integer multiples of 4MB and performance is measured

				over each 4MB sub-unit of an AU.

		4.13.2.1.2 RU

				The definition of an RU is the same as in SDSC and SDHC. A Speed Class host shall write data in

				units of an RU.

				The RU sizes are defined in Table 4-63. The same RU size is used for Class 2, 4 and 6. For Class 10,

				the RU size is larger to achieve higher performance. The same RU size is applied across the entire

				card capacity range (over 32GB~2TB) and varies only for each performance Class.

##### 4.13.2.2 Write Performance

		4.13.2.2.1 Measurement of Pw

				Pw is measured in the case when data is written in units of RUs, from top to the bottom of an entirely

				free AU. There are two cases of how to measure Pw.

					1. If the AU size is equal to or smaller than 4MB;

								Pw is defined as the minimum average write performance over an AU. This is the same definition

								as that for SDSC and SDHC.

					2. If the AU size is larger than 4MB (Always a multiple of 4MB);

								Pw is defined as the minimum of the average write performance of every 4MB sub-unit in an

								AU.

				Figure 4-52 shows the measurement of an AU's Pw. In the figure, performance of the measured AU is

				defined as the minimum of Pw1, Pw2,...PwN. The card's Pw is defined as the minimum performance

				of all AUs in the memory area.

				Regardless of its size, an AU is the size of the memory area to which Speed Class host shall write

				data sequentially from top to the bottom in units of RU.

---

![bo_d5k9kon7aajc73849clg_139_280_222_1242_478_0.jpg](images/bo_d5k9kon7aajc73849clg_139_280_222_1242_478_0.jpg)

Figure 4-52 : Measurement of Pw (AU size is larger than 4MB)

###### 4.13.2.2.2 Performance Move

In contrast with Speed Class for SDSC and SDHC, Pm is not supported in SDXC. This means that Speed Class host shall write data to the entire free AUs so that SDXC card can provide Class performance. Pm shall be set to 0 in SD Status of SDXC card.

Application Note:

The amount of unwritten memory and the amount of Speed Class recordable memory may be different. Speed Class hosts can maximize the amount of recordable memory by defragmenting and freeing AUs for use when Speed Class performance is required.

##### 4.13.2.3 Read Performance

The read performance of an SDXC card has the same definition as that for SDSC and SDHC. Pr is defined as the minimum average random RU read performance over 256 RUs. Pr shall be greater than or equal to Pw.

${T}_{FR}\left( {4KB}\right)$ is defined as the maximum time to read ${4KB}$ data.

##### 4.13.2.4 FAT Update

The SDXC FAT update cycle has almost the same definition as in SDSC and SDHC. The only difference is the data type and its location. In the case of SDXC, the FAT update cycle consists of three write operations, FAT, Bitmap and directory entry. The FAT is written starting at any 512-byte boundary address and with any size up to 16Kbytes. Bitmap is written starting at any 512-byte boundary address and with any size from 512-byte to 16Kbytes.

A directory entry should be created before starting recording and the same block should be written by 512-byte single block write (either CMD24 or CMD25).

Average and Maximum FAT Write Time ( ${T}_{FW}$ (ave.) and ${T}_{FW}$ (max.) ) are the same as defined for SDSC and SDHC. Average FAT Write time is defined as the maximum sliding average of 8 FAT update cycles.

Note that a Speed Class host can insert FAT update at any RU boundary. Insertion of FAT update never affects Pw.

4.13.2.5 CI (Continuous Information) Update

CI (Continuous Information) is a new structure used to manage exFAT file fragments. It is newly defined in the Part2 File System Specification Version 3.00. CI may be updated during Speed Class recording. Creating CI is optional for the host. The specific feature of CI update is described below.

- CI can be inserted at any RU boundary. The frequency of CI update depends on the host implementation.

If a host tries to protect recorded data from any error including power failure, it may update CI frequently.

- A cluster is allocated to store CI and when it is filled, a new cluster is allocated. The first update of $\mathrm{{Cl}}$ in a stream recording may be written from any point in an existing cluster. After the existing cluster is filled, a new cluster is allocated and all subsequent updates are written from the beginning to the end before a new cluster is allocated.

- The address to which CI is written may change during a stream recording. The same address may be overwritten several times. When the address is changed, it is always increased sequentially within the cluster. When a CI cluster is filled and a new one is allocated, the CI cluster address is changed randomly. (Any free cluster can be allocated).

The Speed Class specification for SDXC defines the CI Update sequence and operation time. The sequence is similar to the directory entry update. CI is always written by a 512-byte single block write (either CMD24 or CMD25) and preceded by CMD20 Update CI command. The CI update operation time is maximum 250ms.

Note that Insertion of CI update never affects Pw.

Application Note:

It is recommended that CI be updated after Speed Class recording is finished. In this case, the CI update is performed outside of Speed Class recording and the host does not need to consider it as overhead.

4.13.2.6 Distinction of Data Type

During Speed Class recording, several types of data (Stream data, FAT, Bitmap, directory entry and CI) are written by the host.

To satisfy Class performance, an SDXC card needs to distinguish between each type of data in order to treat them properly.

For example, directory entry and CI can be distinguished by their data size (always written by 512B), so the card can store them in separate areas from the stream data.

Locations of the FAT and bitmap are described in Section 4.13.2.7.3.

Since directory entry and CI are written by 512-byte single block write (either CMD24 or CMD25), in user area, they should be distinguished by CMD20.

4.13.2.7 Measurement Conditions and Requirements of the Speed Class for SDXC

4.13.2.7.1 Measurement Conditions

The measurement conditions of Speed Class for SDXC are defined in Table 4-63. Class 10 card shall meet Class 6 performance under Class 6 condition.

<table><tr><td colspan="2" rowspan="2">Card Capacity</td><td>SDXC</td></tr><tr><td>Over 32GB ~ 2TB</td></tr><tr><td colspan="2">AU Size (max.)</td><td>64MB</td></tr><tr><td colspan="2">Unit of Performance Measurement</td><td>4MB</td></tr><tr><td rowspan="2">RU Size</td><td>Class2, 4, 6</td><td>256KB</td></tr><tr><td>Class 10</td><td>512KB</td></tr></table>

Notes: Class 2 to 6 are measured at 20MHz in Default Speed Mode Class 10 is measured at 40MHz in High Speed Mode

Table 4-63 : Measurement Conditions of Speed Class (SDXC)

Host needs to use higher frequency clock than that of measurement condition.

4.13.2.7.2 Requirements of the Performance Parameters for Each Speed Class Table 4-64 identifies the requirement of the parameters for each class under measurement conditions.

<table><tr><td></td><td>Pw min. [MB/sec]</td><td>Pm min. [MB/sec]</td><td>Pr min. [MB/sec]</td><td>TFW (ave.) [ms]</td><td>Thw (max.) [ms]</td><td>TFR (4KB) max. [ms]</td></tr><tr><td>Class 2</td><td>2</td><td>0</td><td>2</td><td>100</td><td>750</td><td>20</td></tr><tr><td>Class 4</td><td>4</td><td>0</td><td>4</td><td>100</td><td>750</td><td>20</td></tr><tr><td>Class 6</td><td>6</td><td>0</td><td>6</td><td>100</td><td>750</td><td>20</td></tr><tr><td>Class 10</td><td>10</td><td>0</td><td>10</td><td>100</td><td>750</td><td>20</td></tr></table>

Table 4-64 : Performance Requirements for Each Class (SDXC)

4.13.2.7.3 Requirements of SD File System

This specification can be applied only to the SD file system formatted card defined by the File System Specification Version 3.00. This includes complying with the format parameter calculation specified in the Appendix C of the File System Specification Version 3.00.

Furthermore, the Number of Hidden Sectors shail be adopted as minimum number that meets Boundary Unit Recommendation for Data Area. And in case of exFAT file system, Allocation Bitmap shall be stored in the first 4MB of Cluster Heap.

##### 4.13.2.8 Speed Class Control Command (CMD20)

CMD20 is defined to optimize card operation to support Speed Class recording. Figure 4-53 shows the definition of CMD20 timing and arguments. If any error occurs during the CMD20 busy period, it will be reported in the R1 response of next command. The host may issue CMD13 to check the occurrence of an error.

Speed Class Control (SCC) in the argument controls several functions which assist the card in supporting and meeting Class performance.

The response type of CMD20 is R1b. The maximum busy indication period depends on the function selected by SCC in the argument.

![bo_d5k9kon7aajc73849clg_141_264_1327_1262_726_0.jpg](images/bo_d5k9kon7aajc73849clg_141_264_1327_1262_726_0.jpg)

Figure 4-53 : Definition of CMD20

Support of CMD20 is indicated by CMD_SUPPORT of SCR[32].

Support of CMD20 is mandatory for SDXC card and optional for SDHC card. SDXC cards can meet Class performance when data is written after receiving CMD20 indicating the Start Recording function. SDHC cards can meet Class performance without CMD20.

4.13.2.8.1 Definition of Each CMD20 Function

## (1) Start Recording

This function indicates that Speed Class host starts stream recording. When the card receives CMD20 Start Recording function, the card indicates busy up to 1 second to prepare recording (Garbage collection, clean-up of internal status, etc.).

## (2) Update DIR

This function indicates that following write command shall be a directory entry write. On receiving CMD20 Update DIR function, the card shall recognize and manage the 512-byte area (DIR) specified by the following single block write command (either CMD24 or CMD25) as a location of the directory entry updated during the stream recording. The designated area (DIR) shall be written by single block writes and may be written repeatedly without preceding CMD20 Update DIR. Write to DIR (even without FAT write) counts in one of 8 times FAT write cycles. This function is always needed before Start Recording. If this function is issued during the recording, the card recognizes that the current recording is ended and the following write command is recognized as the directory entry for the next recording. After that, the host shall issue CMD20 Start Recording to start the next Speed Class recording. The busy indication of this function is up to ${10}\mathrm{{ms}}$ for this function.

## (3) Update CI

This function indicates that the following write command is a write to a CI cluster. When the card receives CMD20 Update CI function during the recording, the card recognizes that following 512- byte single block write (either CMD24 or CMD25) is an update to a CI cluster. Busy indication of CMD20 Update CI is up to 10ms for this function.

4.13.2.8.2 Requirements for Speed Class Host

There are requirements for host to support CMD20

- If host records data to SDXC card, it shall support CMD20 to indicate Start Recording.

- The host shall issue CMD20 Update DIR before Start Recording regardless of updating CI during the recording.

- If host updates CI during the recording, it shall issue CMD20 Update CI just before the 512-byte single block write (either CMD24 or CMD25) updating CI.

4.13.2.9 Example of Speed Class Recording Sequence

Figure 4-54 shows example sequence of Speed Class recording.

Even if the write data size after CMD20 Update DIR is wrong (larger than 512-byte), the card accepts data writes without error but Speed Class performance is not maintained.

The host starts Speed Class recording by CMD20 indicating the Start Recording function and exits by either CMD20 indicating the Update DIR function or non-Speed Class write command. During the recording period, allowable write operations are limited to those shown below.

1. Stream data is written by one or more RU

2. FAT Update consists of three write commands, FAT(≤16KB)+Bitmap(≤16KB)+DIR(512-byte)

3. CI Update consists of single block write (512-byte by either CMD24 or CMD25 always preceded by CMD20 Update CI)

Even if the write data size after CMD20 Update CI is wrong (larger than 512-byte), the card accepts data writes without error but Speed Class performance is not maintained.

The SDXC Speed Class host shall issue CMD20 Update DIR before CMD20 Start Recording so that the card can distinguish DIR and CI properly. Between Update DIR and Start Recording, data read/write/erase commands and secure commands are allowed. In addition, read commands of registers/status are also allowed.

If any other commands are issued, CMD20 Update DIR shall be issued again before CMD20 Start Recording.

![bo_d5k9kon7aajc73849clg_143_193_558_1441_490_0.jpg](images/bo_d5k9kon7aajc73849clg_143_193_558_1441_490_0.jpg)

Figure 4-54 : Example of Speed Class Recording Sequence

---

#### 4.13.3 Speed Grade Specification for UHS-I and UHS-II

	4.13.3.1 Speed Grade Parameters

		4.13.3.1.1 UHS Speed Grade

			Following grades are defined and indicated by UHS_SPEED_GRADE in SD Status. Speed Grade may

			be supported in SDHC and SDXC. Any cards having a specific Speed Grade shall also satisfy the

			requirements and conditions of lower Speed Grades. In case of UHS-II card supports Speed Grade 1,

			both UHS-I mode and UHS-II mode shall support Speed Grade 1. Similarly, in case of UHS-II card

			supports Speed Grade 3, both UHS-I mode and UHS-II mode shall support Speed Grade 1 and 3.

					(1) Speed Grade 0: Performance is less than 10MB/sec

					(2) Speed Grade 1: Performance is 10MB/sec and above

					(3) Speed Grade 3: Performance is 30MB/sec and above

		4.13.3.1.2 AU (Allocation Unit)

			AU size of Speed Grade is specified by UHS_AU_SIZE in SD Status. The maximum AU size is 64MB.

			Card should indicate smaller AU Size as much as possible. Refer to Section 4.10.2 for more details.

		4.13.3.1.3 RU (Recording Unit)

			RU size is 512KB.

		4.13.3.1.4 Pw (Write Performance)

			The definition of Pw is the same as SDXC. Refer to Section 4.13.2.2.

		4.13.3.1.5 Pm (Performance Move)

			Pm shall be treated as 0 regardless of the register value.

		4.13.3.1.6 Pr and ${T}_{FR}\left( {4KB}\right)$ (Read Performance)

			The definition of Pr and ${T}_{FR}\left( {4KB}\right)$ are the same as SDXC. Refer to Section 4.13.2.3.

		4.13.3.1.7 UHS-II Parameters

			Host may use any N_FCU size in case of using Speed Grade 1 and more than or equal to N_FCU=4

			in case of using Speed Grade 3. Use of larger N_FCU is recommended. Speed Grade is not supported

			in 2L-HD Mode or Low Power Mode.

	4.13.3.2 Support of Speed Class Control Command (CMD20)

	With regard to Speed Grade supported Host and Card, support of CMD20 is mandatory for SDXC and

	optional for SDHC. In order to maintain backward compatibility, Speed Grade SDHC cards shall support

	Speed Class and Speed Grade without the host indication of CMD20.

---

4.13.3.3 Speed Grade Measurement Conditions

Speed Grades Measurement Conditions are defined in Table 4-65.

<table><tr><td>Item</td><td>Definition</td></tr><tr><td>Pw Measurement Conditions for UHS-I</td><td>Performance is measured the same as Pw under following conditions. RU=512KB, Power Limit=1.44W (400mA at 3.6V) <br> An AU Size is used described in UHS_AU_SIZE (Up to 64MB). <br> [For Speed Grade 1] <br> SDCLK=80MHz for SDR and 40MHz for DDR <br> [For Speed Grade 3] <br> SDCLK=90MHz for SDR and 45MHz for DDR <br> The measurement method of UHS-I performance is the same as SDXC. If AU size is larger than 4MB, performance is measured in each 4MB sub-unit.</td></tr><tr><td>Pw Measurement Conditions for UHS-II</td><td>Performance is measured the same as Pw under following conditions. RU=512KB, Power Limit=1.44W (400mA at 3.6V) <br> An AU Size is used described in UHS_AU_SIZE (Up to 64MB). <br> [For Speed Grade 1] <br> RCLK=35MHz, Transmission Speed Range=Range A (x15 Multiplier) In FD Mode and Fast Mode. N FCU=1. <br> [For Speed Grade 3] <br> RCLK=26MHz, Transmission Speed Range=Range B (x30 Multiplier) In FD Mode and Fast Mode. N FCU=4. <br> The measurement method of UHS-II performance is the same as SDXC. Performance is measured in each 4MB sub-unit.</td></tr><tr><td>FAT Update / CI Update</td><td>Same as existing Speed Class</td></tr><tr><td>Write busy</td><td>Each write busy shall be less than or equal to 250ms <br> Except DIR write of SDXC card may be up to ${500}\mathrm{{ms}}$</td></tr></table>

Table 4-65 : Speed Grade Measurement Conditions for UHS-I and UHS-II

4.13.3.4 Notes for Preparation Time of UHS-I and UHS-II Card

At the beginning of a recording, the SD Memory Card indicates busy as preparation time to start Speed Class Recording. The maximum preparation time is considered as 1 second. If CMD20 is received, the card shall indicate the preparation time in busy of CMD20 Start Recording. If CMD20 is not received, the card should indicate the preparation time in the busy of write operations, which writes to the first AU. In this case, the card is not necessary to include preparation time of the first AU in Pw and host should estimate 1 second preparation time to write the first AU.

4.13.3.5 Host Operating Frequency

In case of Non UHS-II mode, Host needs to use higher frequency clock than that of measurement condition.

In case of Speed Grade 1 in UHS-II mode, as Speed Grade of card is measured at 35MHz Range A, host needs to set higher bit rate than measurement bit rate. That is when UHS-II is used in Transmission Speed Range A (x15 Multiplier), host needs to provide RCLK more than or equal to 35MHz. When UHS-II card is used in Transmission Speed Range B (x30 Multiplier), any frequency of RCLK range (26MHz - 52MHz) may be used.

In case of Speed Grade 3 in UHS-II mode, as Speed Grade of card is measured at 26MHz Range B, host needs to set higher bit rate than measurement bit rate. That is when UHS-II card is used in Transmission Speed Range B (x30 Multiplier), any frequency of RCLK range (26MHz - 52MHz) may be used. Speed Grade 3 is not supported in Range A (x15 Multiplier).

---

#### 4.13.4 Video Speed Class Specification

##### 4.13.4.1 AU Use in Video Speed Class

		4.13.4.1.1 Video Speed Class Introduction

				In Video Speed Class, the AU (see Section 4.13.4.2.2) is used differently than in the other speed class

				methods. In Video Speed Class recording, the following steps occur:

					1. The host issues one or more (up to eight) CMD20 "Update DIR" functions (see Section

								4.13.4.7.3) to set up directory entries.

					2. The host selects an LBA space on AU boundaries that contains no data to be retained or

								prepares the space by moving the data to be retained to free the AU (see Section 4.13.1.1). If

								there is data in this LBA space to be retained, then the host is responsible to relocate this data

								to other logical areas in the card.

					3. The host tells the card to use the selected LBA space by specifying one to eight AUs using the

								CMD20 "Set Free AU" command (see Section 4.13.4.7.7), which informs the card that the

								contents of the specified AUs have been released by the host and those AUs may be prepared

								for efficient sequential writing.

					4. The host issues the CMD20 "Start Recording" command (see Section 4.13.4.7.2).

					5. The host begins issuing sequential write operations from the lowest LBA in the first active AU in

								units of RU. The host uses assigned AUs sequentially from the lowest to the highest. If the host

								writes to non-sequential locations within the assigned AUs, the card may drop out of Video

								Speed Class recording without warning (i.e., subsequent writes will have non-speed class

								timing).

					6. If the assigned AUs have been completely written, then:

								a) the host may continue Video Speed Class recording by issuing another CMD20 "Set Free

											AU" command and issuing sequential write operations from the lowest LBA in the first

											newly-active AU;

								b) issuing CMD20 "Start Recording" is optional after an AU boundary if the previous AU was

											completely written (i.e., the last RU in this AU was written); and

								c) issuing CMD20 "Start Recording" is required after an AU boundary if the previous AU was

											not completely written (i.e., the last RU in this AU was not written).

			If the card receives CMD20 "Set Free AU" command before completing an active AU (e.g., step 6c)

				above), then the data stored in the unwritten LBAs in those AUs is undefined.

			Use of Speed Class (see Section 4.13.1 and 4.13.2) or UHS Speed Grade (see Section 4.13.3) during

			Video Speed Class recording results indeterminate card behavior.

			As described in step 3 above, AUs become assigned through a CMD20 "Set Free AU" command.

			As described in step 6 above, the active assigned AU is released by sequentially writing all its LBAs

			from its lowest LBA to its highest LBA. If another AU remains assigned, Video Speed Class recording

			may continue in that AU.

			A CMD20 "Suspend AU" command releases all assigned AUs (i.e., only the active AU is suspended)

			and terminates Video Speed Class recording (i.e., Pw (see Section 4.13.4.3.1) is not maintained).

			Video Speed Class recording may be resumed by a CMD20 "Resume AU" command (see Section

			4.13.4.1,2).

				If any violating condition from Table 4-66 occurs while there are assigned AUs:

								a) all assigned AUs shall be released;

								b) Video Speed Class recording shall be terminated (i.e., Pw (see Section 4.13.4.3.1) is not

											maintained); and

								c) without a suspend address, Video Speed Class recording is not resumable.

---

<table><tr><td>Commands</td><td>Violating Conditions</td></tr><tr><td>CMD0-CMD11</td><td>Any CMD0 through CMD11 terminates the Video Speed Class recording.</td></tr><tr><td>CMD14-CMD16</td><td>Any CMD14 through CMD16 terminates the Video Speed Class recording.</td></tr><tr><td>CMD22</td><td>Any CMD22 terminates the Video Speed Class recording.</td></tr><tr><td>CMD24</td><td>If CMD24 addresses any non-sequential LBA in an active AU, then the Video Speed Class recording is terminated. <br> Any other CMD24 in an active AU breaks SU timing.</td></tr><tr><td>CMD25</td><td>If CMD25 addresses any non-sequential LBA in an active AU, then the Video Speed Class recording is terminated. <br> Any CMD25 that is not multiple RU size in an active AU breaks SU timing. <br> Any CMD25 that does not start on an RU boundary in an active AU breaks SU timing.</td></tr><tr><td>CMD26-CMD31</td><td>Any CMD26 through CMD31 terminates the Video Speed Class recording.</td></tr><tr><td>CMD34-37</td><td>If any CMD34 through CMD37 addresses any non-sequential LBA in an active AU, then the Video Speed Class recording is terminated. <br> Any CMD34 through CMD37 that is not multiple RU size in an active AU breaks SU timing. <br> Any CMD34 through CMD37 that does not start on an RU boundary in an active AU breaks SU timing.</td></tr><tr><td>CMD38</td><td>If an LBA area designated by CMD32 and CMD33 includes a part of an active AU, CMD38 terminates the Video Speed Class recording.</td></tr><tr><td>CMD39</td><td>Any CMD39 terminates the Video Speed Class recording.</td></tr><tr><td>CMD41-CMD47</td><td>Any CMD41 through CMD47 terminates the Video Speed Class recording.</td></tr><tr><td>CMD50</td><td>If CMD50 addresses any non-sequential LBA in an active AU, then the Video Speed Class recording is terminated. <br> Any CMD50 that is not multiple RU size in an active AU breaks SU timing. <br> Any CMD50 that does not start on an RU boundary in an active AU breaks SU timing.</td></tr><tr><td>CMD51</td><td>Any CMD51 terminates the Video Speed Class recording.</td></tr><tr><td>CMD56</td><td>Any CMD56 terminates the Video Speed Class recording.</td></tr><tr><td>CMD57</td><td>If CMD57 addresses any non-sequential LBA in an active AU, then the Video Speed Class recording is terminated. <br> Any CMD57 that is not multiple RU size in an active AU breaks SU timing. <br> Any CMD57 that does not start on an RU boundary in an active AU breaks SU timing.</td></tr><tr><td>CMD60-63</td><td>Any CMD60 through CMD63 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD1-ACMD12</td><td>Any ACMD1 through ACMD12 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD17</td><td>Any ACMD17 terminates the Video Speed Class recording</td></tr><tr><td>ACMD19-ACMD21</td><td>Any ACMD19 through ACMD21 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD24</td><td>Any ACMD24 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD27-</td><td>Any ACMD27 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD29-ACMD37</td><td>Any ACMD29 through ACMD37 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD39-42</td><td>Any ACMD39 through ACMD42 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD50</td><td>Any ACMD50 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD52-ACMD54</td><td>Any ACMD52 through ACMD54 terminates the Video Speed Class recording.</td></tr><tr><td>ACMD56-ACMD63</td><td>Any ACMD56 through ACMD63 terminates the Video Speed Class recording.</td></tr></table>

Table 4-66 : Video Speed Class Violating Conditions

---

4.13.4.1.2 Suspend and Resume in Video Speed Class

	In Video Speed Class it is possible to continue using an AU across a power cycle. This involves a save

	of the current write state of an AU, an optional power cycle the card, and then a resume of the Video

	Speed Class write operations.

	To save the current write location in the active AU the host suspends the AU by issuing the CMD20

	"Suspend AU" command (see Section 4.13.4.7.5).

	While the card is performing Video Speed Class recording, the results of processing a CMD20

	"Suspend AU" command between RU writes are:

		a) all assigned DIR slots shall be released;

		b) unused assigned AUs shall be released;

		c) if the lowest address of the subsequent RU is in an active AU, then the SUS_ADDR field shall

					be set to the lowest address of the subsequent RU; and

		d) if the lowest address of the subsequent RU is not in an active AU, then the SUS_ADDR field

					shall be set to zero.

	While the card is performing Video Speed Class recording, the current RU is partially filled and a

	CMD20 "Suspended AU" command is issued, then:

		a) all assigned DIR slots shall be released;

		b) all active AUs shall be released; and

		c) the SUS_ADDR field shall be set to zero.

	If the card doesn't have active AU (e.g., a CMD20 "Set Free AU" command has not been issued) and

	the card receives a CMD20 "Suspend AU", then the SUS_ADDR field shall not be changed.

	If the SUS_ADDR field is non-zero, the process to resume the Video Speed Class write operations to

		a suspended AU in a card is:

		1) the host shall issue one or more CMD20 "Update DIR" commands;

		2) the host shall issue the CMD20 "Resume AU" command;

		3) the host shall issue the CMD20 "Start Recording" command; and

		4) the host may continue write operations starting at the suspend address.

	If the SUS_ADDR field is zero, then the card is not configured to resume and the host should select a

	new free AU to start Video Speed Class recording (see Section 4.13.4.1.1).

	While the AU is suspended, any write to the suspended AU will result in the SUS_ADDR field being

	cleared to zero (see Section 4.10.2.12).

4.13.4.1.3 Multiple File Recording in Video Speed Class Introduction

	In Video Speed Class, an AU may contain multiple files. It is possible to concatenate multiple files in

	an AU, or to interleave write operations of different files within an AU. Video Speed Class supports up

	to eight directory locations to be opened at the same time. Each directory location is assigned using

	the CMD20 "Update DIR" command (with CNT/ID "slot ID") (see Section 4.13.4.7.3) and released for

	reassignment using the CMD20 "Release DIR" command (with CNT/ID "slot ID") (see Section

	4.13.4.7.8).

	Figure 4-55 is a video recording with multiple captures of still photo. In this example the host will assign

	a CNT/ID "slot ID" for the video file and another CNT/ID "slot ID" to be used for each of the capture

		photos. In this example:

			1. the host configures the directory entries for the first two files;

			2. begins writing file #1;

			3. writes file #2;

			4. writes additional data for file #1;

---

5. reconfigures CNT/ID "slot ID" for file #3;

6. writes file #3;

7. writes additional data for file #1;

8. reconfigures CNT/ID "slot ID" for file #4;

9. writes file #4; and

10. fills the remaining blocks in the AU with data for file #1.

![bo_d5k9kon7aajc73849clg_149_164_447_1441_542_0.jpg](images/bo_d5k9kon7aajc73849clg_149_164_447_1441_542_0.jpg)

Figure 4-55 : Example of Interleaved Multiple File Write in One AU

The example shown in Figure 4-56 includes the concatenated write of two files. In this example the host will assign a CNT/ID "slot ID" for the first file and reassign the CNT/ID "slot ID" for the second file.

1. the host configures the directory entries for file #1;

2. completes writing file #1;

3. reconfigures CNT/ID "slot ID" for file #2; and

4. completes writing file #2.

![bo_d5k9kon7aajc73849clg_149_274_1348_1259_326_0.jpg](images/bo_d5k9kon7aajc73849clg_149_274_1348_1259_326_0.jpg)

Figure 4-56 : Example of Concatenated File Write in One AU

4.13.4.1.4 Access Rules for Multiple File Recording

When a host writes multiple files in one AU, the following access rules apply:

a) file data of multiple files are recorded sequentially in one AU by the multiple size of RU, where partial RUs are to be padded by the host (the preferred pad value is zero); and

b) if the DIR address or the CI address of the next file differs from the address of the previous file, then the new address may be assigned by using the CMD20 "Release DIR", the CMD20 "Update DIR" or the CMD20 "Update CI" during the recording period.

Examples of these rules are shown in Figure 4-57.

![bo_d5k9kon7aajc73849clg_150_213_271_1368_423_0.jpg](images/bo_d5k9kon7aajc73849clg_150_213_271_1368_423_0.jpg)

Figure 4-57 : Access Rules for Multiple Files Recording

4.13.4.1.5 CMD25 Boundary Crossovers in Video Speed Class

Cards shall maintain Pw (see Section 4.13.4.3.1) for CMD25, WRITE_MULTIPLE_BLOCK commands that cross SU (see Section 4.13.4.2.4) boundaries within the active AUs.

Cards shall maintain Pw for CMD25, WRITE_MULTIPLE_BLOCK commands that cross AU boundaries within the assigned AUs.

Cards may not maintain Pw (see Section 4.13.4.3.1) for the portion of CMD25, WRITE_MULTIPLE_BLOCK commands that cross the end of the active AUs.

4.13.4.1.6 Read Response and Data in Active AUs

When the card processes a CMD20 "Set Free AU" command, AUs to be selected become active (see Section 4.13.4.7.7). When the CMD20 "Set Free AU" command received, the host has released the content of active AUs. In Video Speed Class recording, these active AUs are filled sequentially.

If the host reads LBAs in the active AUs that have been sequentially written, then the data that was written should be returned.

If the host reads LBAs in the active AUs that have not been written yet, then the data to be returned changes during recording process. The data to be returned is undefined.

##### 4.13.4.2 Video Speed Class Parameters

4.13.4.2.1 Video Speed Class

The Video Speed Class of the card is specified by VIDEO_SPEED_CLASS (see Section 4.10.2.10) in SD Status.

4.13.4.2.2 AU (Allocation Unit)

The AU size for Video Speed Class is specified by VSC_AU_SIZE (see Section 4.10.2.11) in SD Status. The maximum AU size is 512MB. Card should indicate the smallest valid AU size that meets the card design target.

4.13.4.2.3 RU (Recording Unit)

The RU size for Video Speed Class is 512KB.

4.13.4.2.4 SU (Sub Unit)

An AU is composed of multiple SU's. Pw measurement (see Section 4.13.4.3.1) is collected across each SU. The SU size for Video Speed Class is defined by the card's AU size (see Section 4.10.2.11).

4.13.4.2.5 N_FCU

The configured N_FCU is reported in the LINK/TRAN Settings Register and the card's maximum N_FCU is reported in the Device-specific N_FCU in the LINK/TRAN Capabilities Register. Both registers are described in the SD Part 1 Physical Layer Specification UHS-II Addendum.

The minimum configured N_FCU required for Video Speed Class is defined in the Video Speed Class Measurement Conditions (see Section 4.13.4.8.2).

##### 4.13.4.3 Video Speed Class Timing

4.13.4.3.1 Pw (Write Performance)

The sum of the time for the sequential write operations needed to write a SU (see Section 4.13.4.2.4) defines the performance measurement period of that SU. The performance measurement period of the first SU in the first AU preceded by a CMD20 "Set Free AU" command includes the busy time of the CMD20 "Set Free AU" command that is issued after CMD20 "Start Recording". See Figure 4-58. If a RU write is halted (e.g., CMD12) on an address that does not complete the RU, then the Pw measurement over the affected SU (i.e. the SU which contains the interrupted RU) is not valid. If the AU writing remains sequential, the timing of next SU is valid.

![bo_d5k9kon7aajc73849clg_151_413_1027_973_544_0.jpg](images/bo_d5k9kon7aajc73849clg_151_413_1027_973_544_0.jpg)

Figure 4-58 : Time Components for Video Speed Class Performance Write Measurement

The time needed to complete any other commands including write commands outside of the SU is not included in the time measurement period of any SU (e.g., CMD20 "Start Recording", CMD20 "Update DIR" operations, CMD20 "Release DIR", CMD20 "Update CI" operations, CMD20 "Suspend AU", CMD20 "Resume AU", CMD17, CMD18, CMD23).

The measured performance write time period (Pw time) of a card is the largest performance time measurement period of each of the SUs that are included in all AUs except the AUs in the card that contain file system information. The measured Pw of SU is the SU size in MB (see Section 4.13.4.2.4) divided by Pw_time in seconds. The value reported by VIDEO_SPEED_CLASS (see Section 4.10.2.10) is equal or less than the measured Pw.

The card shall satisfy the above measured Pw regardless of the frequency of FAT Update cycles during Video Speed Class write. The minimum FAT Update frequency is zero. The card stops performing

Video Speed Class recording, if receives any of the commands in Table 4-66.

Figure 4-59 shows the measurement of an AU's Pw.

![bo_d5k9kon7aajc73849clg_152_226_343_1389_604_0.jpg](images/bo_d5k9kon7aajc73849clg_152_226_343_1389_604_0.jpg)

Figure 4-59 : Measurement of Pw

4.13.4.3.2 Pm (Performance Move)

Pm doesn't apply to Video Speed Class.

4.13.4.3.3 Pr and TFR(4KB) (Read Performance)

The read performance period of an SU is the sum of the time used for the sequential read operations (see Figure 4-60) that are needed to read the entire SU (see Section 4.13.4.2.4), given:

a) the SU is aligned within an AU (see Section 4.13.4.2.2);

b) the SU is in an AU that does not contain file system information as defined in: SD Specifications, Part 2, File System Specification;

c) the sequential read commands have a data size equal to an RU (see Section 4.13.4.2.3); and

d) the sequential read commands are not interleaved with any other commands.

The Pr of a given SU is the SU's size in MB divided by read performance period of that SU in seconds.

The Pr of the card is the smallest Pr for all the SUs in the card that are in AUs that do not contain file system information as defined in: SD Specifications, Part 2, File System Specification.

If Video Speed Class recording is supported, then the card's Pr shall be greater than, or equal to the card's Pw (see Section 4.13.4.3.1).

${T}_{FR}\left( {4KB}\right)$ is defined as the maximum time to read a 4KB FAT and Directory Entry (see Figure 4-60), given:

a) the read command addresses a 4KB extent that contains file system information as defined in: SD Specifications, Part 2, File System Specification; and

b) the read command is a single read command with a data size of 4KB.

The ${\mathrm{T}}_{\mathrm{{FR}}}\left( {4\mathrm{\;{KB}}}\right)$ of the card is the largest all ${\mathrm{T}}_{\mathrm{{FR}}}\left( {4\mathrm{\;{KB}}}\right)$ reads.

![bo_d5k9kon7aajc73849clg_153_423_203_945_284_0.jpg](images/bo_d5k9kon7aajc73849clg_153_423_203_945_284_0.jpg)

Figure 4-60 : Read Performance Period for Pr and TFR(4KB)

${\mathrm{T}}_{\mathrm{{FR}}}\left( {4\mathrm{\;{KB}}}\right)$ of the card shall be less than or equal to ${20}\mathrm{\;{ms}}$ .

4.13.4.3.4 Busy Times for CMD20 Operations

The busy time for CMD20 operations and whether the busy times are include in Pw measurement is defined in Table 4-67.

<table><tr><td>No.</td><td>CMD20 Function</td><td>tBUSY</td><td>Applies to VSC Pw</td></tr><tr><td>1</td><td>Start Recording</td><td>1 second</td><td>No</td></tr><tr><td>2</td><td>Update DIR</td><td>10ms</td><td>No</td></tr><tr><td>3</td><td>Associated Write Command to (2)</td><td>250ms (SDHC) / 500ms (SDXC)</td><td>No</td></tr><tr><td>4</td><td>Update CI</td><td>10ms</td><td>No</td></tr><tr><td>5</td><td>Associated Write Command to (4)</td><td>250ms</td><td>No</td></tr><tr><td>6</td><td>Suspend AU</td><td>250ms</td><td>No</td></tr><tr><td>7</td><td>Resume AU</td><td>250ms</td><td>No</td></tr><tr><td>8</td><td>Set Free AU</td><td>250ms</td><td>Yes</td></tr><tr><td>9</td><td>Release DIR</td><td>50ms</td><td>No</td></tr></table>

Table 4-67 : Busy Time for CMD20 Operations

4.13.4.4 SD Interface Mode Requirements for Video Speed Classes

The requirements for lower Video Speed Class support (see Section 4.10.2.10) and the SD interface mode requirements (see Section 3.10.5) interact. Two examples of interacting requirements on a card supports Video Speed Class 90 are:

a) the card supports Video Speed Class 6 and its required SD interface mode (e.g., High Speed mode); and

b) the card supports Video Speed Class on all SD interface modes that the card supports (e.g., if UHS-I SDR104 is supported, then all supported Video Speed Classes are supported on UHS-I SDR104).

Table 4-68 defines the SD interface modes that shall be supported for each Video Speed Class. This table also defines the SD interface modes that shall be supported if the combination of a Video Speed Class and a SD interface mode is supported.

Note: DS and SDR12 interface modes are not applicable to Video Speed Class specification.

<table><tr><td rowspan="2">Video <br> Speed <br> Class</td><td rowspan="2">HS</td><td colspan="4">UHS-I</td><td colspan="2">UHS-II</td></tr><tr><td>SDR25</td><td>SDR50</td><td>DDR50</td><td>SDR104</td><td>FD</td><td>HD</td></tr><tr><td>VSC6</td><td>M</td><td>MiS</td><td>MiS</td><td>MiS</td><td>MiS</td><td>MiS</td><td>MiS</td></tr><tr><td>VSC10</td><td>M</td><td>MiS</td><td>MiS</td><td>MiS</td><td>MiS</td><td>MiS</td><td>MiS</td></tr><tr><td>VSC30</td><td></td><td></td><td>M</td><td>MiS</td><td>MiS</td><td>MiS</td><td>MiS</td></tr><tr><td>VSC60</td><td></td><td></td><td></td><td></td><td></td><td>M</td><td>MiS</td></tr><tr><td>VSC90</td><td></td><td></td><td></td><td></td><td></td><td>M</td><td>MiS</td></tr></table>

"M": Video Speed Class support is mandatory.

"MiS": Video Speed Class support is mandatory if the SD interface mode is supported.

---

						## Table 4-68 : SD Interface Mode Requirements for Video Speed Classes

4.13.4.5 Requirements of SD File System for Video Speed Class

		See Section 4.13.1.8.3.

4.13.4.6 FAT Updates in Video Speed Class

	4.13.4.6.1 Multiple Files in an AU

		The FAT update cycle is defined in Section 4.13.1.7. In Video Speed Class, up to eight directory entries

		(see Section 4.13.4.1.3) may be supported to allow simultaneous access of up to eight files, resulting

		in up to eight FAT update cycles between any RU accesses. The Average FAT Write Time and

		Maximum FAT Write Time for Video Speed Class Specification are described below.

###### 4.13.4.6.2 Average FAT Write Time

		Equation (6) defines Average FAT Write Time (TFW(ave.)) of Video Speed Class for Single Slot mode,

		which has compatibility to that of Speed Class. Equation (7) defines Average FAT Write Time

		(TFW(ave.)) of Video Speed Class for Multi-Slot mode.

				Average FAT Write Time:

$$
{\mathrm{T}}_{\mathrm{{FW}}}\left( \text{ ave. }\right)  = \frac{\mathop{\sum }\limits_{{\mathrm{i} = 1}}^{8}{\mathrm{T}}_{\mathrm{{FW}}}\left( \mathrm{i}\right) }{8} \leq  {100}\mathrm{{ms}}\left( {\max .}\right) \text{ for Slot 1 only }
$$

																																																			(6)

$$
{\mathrm{T}}_{\mathrm{{FW}}}\left( \text{ ave. }\right)  = \frac{\mathop{\sum }\limits_{{\mathrm{i} = 1}}^{8}{\mathrm{\;T}}_{\mathrm{{FW}}}\left( \mathrm{i}\right) }{8} \leq  {150}\mathrm{{ms}}\left( {\max \text{ . }}\right) \text{ for multiple slots }
$$

																																																		.(7)

		Single Slot is default mode. Card keeps Single Slot mode or switches to Multi-Slot mode depends on

		assignment of DIR Slots on receiving CMD20 "Start of Recording" command:

				(1) when no DIR Slot has been assigned, card is in Single Slot mode (default)

					If any of DIR Slots is assigned, another "Start Recording" command is required

			(2) when only DIR Slot 1 has been assigned, card is in Single Slot mode

						DIR Slot 1 can be re-assigned after "Start Recording" command

						If any of DIR Slot 2 to Slot 8 is assigned, another "Start Recording" command changes to Multi-

						Slot mode

				(3) when card has been assigned any of DIR Slot 2 to Slot 8, card is in Multi-Slot mode

					Any of DIR Slots can be re-assigned after "Start Recording" command

		Host needs to prepare buffer to save streaming data while FAT update is performed. For example, if

		host budgets time for 8 FAT updates cycles, 800ms (=8x100ms) host buffer is required for single slot

---

mode and 1.2seconds (=8x150ms) host buffer is required for Multi-Slot mode regardless of the number of slots.

4.13.4.6.3 Maximum FAT Write Time

Equation (8) limits the Maximum FAT Write Time (T ${}_{\mathrm{{FW}}}$ (max.)) of Video Speed Class Specification.

Maximum FAT Write Time: ${\mathrm{T}}_{\mathrm{{FW}}}\left( {\max .}\right)  \leq  {750}\mathrm{\;{ms}}$.(8)

At most one ${\mathrm{T}}_{\mathrm{{FW}}}$ (max.) may be indicated during any 8 FAT update cycles to satisfy sliding average requirement by managing DIR slots.

4.13.4.6.4 Example Sequence of FAT Cycle

${\mathrm{T}}_{\mathrm{{FW}}}$ (ave.) is calculated as the sliding average of 8 FAT updates cycles among all DIR slots (see Section 4.13.4.6.2). Host may perform any slot combination of FAT Update.

![bo_d5k9kon7aajc73849clg_155_208_780_1386_382_0.jpg](images/bo_d5k9kon7aajc73849clg_155_208_780_1386_382_0.jpg)

Figure 4-61 : Example Sequence of FAT Cycle

4.13.4.7 CMD20 in Video Speed Class

4.13.4.7.1 CMD20 in Video Speed Class Overview

CMD20 has several functions that were not used in earlier speed classes. Support of CMD20 is mandatory to support Video Speed Class for Hosts and Cards.

![bo_d5k9kon7aajc73849clg_156_241_397_1354_769_0.jpg](images/bo_d5k9kon7aajc73849clg_156_241_397_1354_769_0.jpg)

Figure 4-62 : Definition of CMD20 (Video Speed Class)

###### 4.13.4.7.2 Start Recording Parameters

4.13.4.7.2.1 Start Recording Description

A value of 0000b in the SCC field (see Section 4.13.4.7.1) of CMD20 is "Start Recording". Video Speed Class uses this CMD20 function differently than Speed Class and UHS Speed Grade.

In Video Speed Class, this function indicates that host intends to starts stream recording (see Section 4.13.4.2.1). This function requests the card to prepare recording (Garbage collection, clean-up of internal status, etc.).

---

4.13.4.7.2.2 Start Recording Parameters

	For CMD20 "Start Recording":

			a) VSC is set to 1b;

			b) CNT/ID is reserved; and

			c) ADDR is reserved.

4.13.4.7.2.3 Start Recording Busy Timing

	The maximum tBUSY for CMD20 "Start Recording" is 1 second (see Section 4.13.4.3.4).

4.13.4.7.2.4 Start Recording Error Conditions

	CMD20 "Start Recording" has no error conditions.

---

---

4.13.4.7.3 Update DIR

4.13.4.7.3.1 Update DIR Description

	A value of 0001b in the SCC field (see Section 4.13.4.7.1) of CMD20 is "Update DIR". Video Speed

	Class has added parameters and functionality to this CMD20 function that are not used in Speed Class

	and UHS Speed Grade.

	This function indicates that following write command shall be a directory entry write. On receiving

	CMD20 "Update DIR", the card shall recognize and manage the 512-byte area (DIR) specified by the

	Slot ID in the CNT/ID field. The address of the following single block write command (either CMD24 or

	CMD25) is the location of the directory entry specified by the Slot ID in the CNT/ID field. The designated

	area (DIR) shall be written by single block writes and may be written repeatedly without preceding

	CMD20 "Update DIR". Subsequent write commands to this location apply to FAT update timings as

	defined in Section 4.13.4.6.

	Cards shall support eight concurrently active Slot IDs.

	The assignment of any directory entry write areas in the card shall not persist over power cycles or

	after processing a CMD20 "Suspend AU" command.

	This function may be issued before Start Recording and during Video Speed Class writing.

	Application Note:

	(1) VSC application should use the minimum number of Directory Entries as much as possible so that

		8 DIR slots can be efficiently utilized.

	(2) VSC application should consider that DIR locations are not distributed. If all DIRs belong to an AU,

		release of DIRs will generate a write back to the AU. However, if DIRs are distributed to multiple

		AUs, release of DIRs will generate inefficient write backs to the all AUs in which DIRs have been

		assigned.

4.13.4.7.3.2 Update DIR Parameters

	For CMD20 "Update DIR":

		a) VSC is set to 1b;

		b) CNT/ID shall contain the slot ID to be assigned (e.g., 000b is the first slot); and

		c) ADDR is reserved.

4.13.4.7.3.3 Update DIR Busy Timing

	The maximum tBUSY for CMD20 "Update DIR" is 10ms (see Section 4.13.4.3.4).

	The maximum tBUSY for the write command associated with CMD20 "Update DIR" is 250ms (SDHC)

	/ 500ms (SDXC) (see Section 4.13.4.3.4).

4.13.4.7.3.4 Update DIR Error Conditions

	If the card receives CMD20 "Update DIR" to a slot ID that has been assigned and not released (CMD20

	"Release DIR"), then the card indicates ERROR in R1 (ERX).

	If the card does not receive one or more CMD20 "Update DIR" in the sequence before CMD20 "Start

	Recording", then the card may not enter Video Speed Class recording without warning.

	And if host changes DIR address that has already been stored in a specific slot to other DIR address

	without power cycle, host shall release the registration by issuing CMD20 "Release DIR" and then

	register other DIR address by issuing CMD20 "Update DIR" with the same "SLOT ID".

---

---

4.13.4.7.4 Update CI

	4.13.4.7.4.1 Update CI Description

		A value of 0100b in the SCC field (see Section 4.13.4.7.1) of CMD20 is "Update CI". The use of this

	function in Video Speed Class is described in Section 4.13.4.1.1.

	This function indicates that the following write command is a write to a CI cluster. When the card

	receives CMD20 Update CI function during the recording, the card recognizes that following 512-byte

		single block write (either CMD24 or CMD25) is an update to a CI cluster.

	4.13.4.7.4.2 Update CI Parameters

		For CMD20 "Update DIR":

				a) VSC is set to 1b;

				b) CNT/ID is reserved; and

				c) ADDR is reserved.

	4.13.4.7.4.3 Update CI Busy Timing

			The maximum tBUSY for CMD20 "Update CI" is 10ms (see Section 4.13.4.3.4).

			The maximum tBUSY for the write command associated with CMD20 "Update CI" is 250ms

			(SDHC/SDXC) (see Section 4.13.4.3.4).

	4.13.4.7.4.4 Update CI Error Conditions

			CMD20 "Update CI" has no error conditions.

4.13.4.7.5 Suspend AU

	4.13.4.7.5.1 Suspend AU Description

	A value of 0101b in the SCC field (see Section 4.13.4.7.1) of CMD20 is "Suspend AU". This function

		is not used in Speed Class recording or in UHS Speed Grade recording.

	This function indicates that Video Speed Class host intends to suspend Video Speed Class recording.

		On receiving CMD20 "Suspend AU", the card shall recognize that Video Speed Class recording is

	suspended, and store the lowest address in the next RU to be recorded as the suspension address.

		This suspension address is available in the SUS_ADDR field (see Section 4.10.2.12).

	After suspension, the card leaves the recording period and it doesn't ensure performance based on

		Video Speed Class Specification. To restart Video Speed Class recording, the host shall follow the

		resume procedure (see Section 4.13.4.1.2).

	And after suspension, if host alters any data in the target AU which includes the suspension address,

		the suspension address is cleared by the card (see Section 4.10.2.12).

		If CMD20 "Suspend AU" is issued under the conditions that the suspension address has already been

		registered in the card, the suspension address is not changed.

		If CMD20 "Suspend AU" command is issued to a partially filled RU (see Section 4.13.4.1.2), then:

				a) any assigned DIR slot are released;

				b) any active AUs are released; and

				c) the SUS_ADDR field is cleared to zero.

---

Application Note: If CMD20 "Suspend AU" is not issued at SU boundary, the host should estimate the write time of the incomplete SU as write time of one complete SU.

---

4.13.4.7.5.2 Suspend AU Parameters

	For CMD20 "Suspend AU":

			a) VSC is set to 1b;

			b) CNT/ID is reserved; and

			c) ADDR is reserved.

4.13.4.7.5.3 Suspend AU Busy Timing

		The maximum tBUSY for CMD20 "Suspend AU" is 250ms (see Section 4.13.4.3.4).

4.13.4.7.5.4 Suspend AU Error Conditions

		CMD20 "Suspend AU" has no error conditions.

---

Application Note: If the card did not suspend for any reason, then the only warning to the host is that the SUS_ADDR field (see Section 4.10.2.12) is set to zero.

4.13.4.7.6 Resume AU

4.13.4.7.6.1 Resume AU Description

A value of 0110b in the SCC field (see Section 4.13.4.7.1) of CMD20 is "Resume AU". This function is not used in Speed Class recording or in UHS Speed Grade recording.

This function indicates that Video Speed Class host intends to resume stream recording. Video Speed Class hosts issue this command at any time after suspension. See Section 4.13.4.1.2 for a description of the procedure to suspend and resume.

Application Note: After CMD20 "Resume AU" is issued and before CMD20 "Start Recording" is issued, any write command to the AU to be resumed clears the SUS_ADDR field so that the card will not resume Video Speed Class recording when requested.

Application Note: If CMD20 "Resume AU" is not issued at SU boundary, the host should estimate the write time of the incomplete SU as write time of one complete SU.

4.13.4.7.6.2 Resume AU Parameters

For CMD20 "Resume AU":

a) VSC is set to 1b;

b) CNT/ID is reserved; and

c) ADDR is reserved.

4.13.4.7.6.3 Resume AU Busy Timing

The maximum tBUSY for CMD20 "Resume AU" is 250ms (see Section 4.13.4.3.4).

4.13.4.7.6.4 Resume AU Error Conditions

If the card receives CMD20 "Resume AU" command and the SUS_ADDR field (see Section 4.10.2.12) is zero, then the card indicates ERROR in R1 (ERX).

4.13.4.7.7 Set Free AU

4.13.4.7.7.1 Set Free AU Description

A value of 0111b in the SCC field (see Section 4.13.4.7.1) of CMD20 is "Set Free AU". This function is not used in Speed Class recording or in UHS Speed Grade recording.

This function indicates that Video Speed Class host assigns one or more sequential write AUs for Video Speed Class recording. See Section 4.13.4.1 for a description of the Video Speed Class recording flow.

After issuing this command, data stored in the active AUs may not be preserved and the card may return indeterminate data until subsequent write commands succeed.

If more than one AU is bundled in this command, then the AUs are assigned are sequential, starting at the AU specified in the ADDR field (see Section 4.13.4.7.7.2).

If the card receives a CMD20 "Set Free AU" command before the current assigned AUs are filled, then

a) the contents of the unwritten portion of the previous bundled AUs are undefined; and

b) the contents of the newly assigned AUs may not be preserved (e.g. the data is undefined).

The read response for LBAs that are assigned by this command is specified in Section 4.13.4.1.6.

Figure 4-63 illustrates an example of the relationship between assigned AUs and the active AU. The figure illustrates the assigned AUs and the active AU after a sequence where:

1. A CMD20 "Set Free AU" assigned four AUs

2. The first two AUs have been filled by Video Speed Class recording

3. The third AU of the original bundle is to be used for the next Video Speed Class recording (i.e., the active AU)

4. The third AU and fourth AU of the original bundle are still reserved for Video Speed Class recording (i.e., the assigned AUs)

![bo_d5k9kon7aajc73849clg_160_253_1295_1292_592_0.jpg](images/bo_d5k9kon7aajc73849clg_160_253_1295_1292_592_0.jpg)

Figure 4-63 : Example of the Relationship between Assigned AUs and the Active AU

4.13.4.7.7.2 Set Free AU Parameters

For CMD20 "Set Free AU":

a) VSC is set to 1b;

b) CNT/ID contains the count of the number of bundled AUs to be assigned (e.g., 000b is one AU, 111b is eight AUs); and

c) ADDR contains the lowest address of the first bundled AU where the address is in 512KB units (e.g., the first usable free AU may be AU 3).

Cards shall support all CNT/ID field count values.

4.13.4.7.7.3 Set Free AU Busy Timing

The maximum tBUSY for CMD20 "Set Free AU" is 250ms (see Section 4.13.4.3.4).

The busy time of CMD20 "Set Free AU" is included in Pw calculations (see Section 4.13.4.3.1).

4.13.4.7.7.4 Set Free AU Error Conditions

If the card receives CMD20 "Set Free AU" command with non-AU aligned address, then the card indicates ERROR in R1 (ERX).

Application Note: If the card receives CMD20 "Set Free AU" command with the ADDR field set in the file system area (see Section 4.13.4.5), then the Video Speed Class performance may not be achieved.

###### 4.13.4.7.8 Release DIR

4.13.4.7.8.1 Release DIR Description

A value of 1000b in the SCC field (see Section 4.13.4.7.1) of CMD20 is "Release DIR". This function is not used in Speed Class recording or in UHS Speed Grade recording.

This function indicates that the DIR address stored in the specified slot shall be cleared. This function used before reassigning the directory entry assigned to a slot ID as shown in Section 4.13.4.1.3.

4.13.4.7.8.2 Release DIR Parameters

For CMD20 "Release DIR":

a) VSC is set to 1b;

b) CNT/ID shall contain the slot ID to be released (e.g., 000b is the first slot); and

c) ADDR is reserved.

4.13.4.7.8.3 Release DIR Busy Timing

The maximum tBUSY for CMD20 "Release DIR" is 50ms (see Section 4.13.4.3.4).

4.13.4.7.8.4 Release DIR Error Conditions

CMD20 "Release DIR" has no error conditions.

4.13.4.8 Video Speed Class Measurement Conditions

4.13.4.8.1 Video Speed Class Measurement Conditions Overview

Video Speed Class Measurement Conditions are defined in Table 4-69.

<table><tr><td>Item</td><td>Definition</td></tr><tr><td>AU Size</td><td>See Section 4.13.4.2.2</td></tr><tr><td>RU Size</td><td>See Section 4.13.4.2.3</td></tr><tr><td>SU Size</td><td>See Section 4.13.4.2.4 and Section 4.10.2.11</td></tr><tr><td>Clock Condition</td><td>See Section 4.13.4.8.2</td></tr><tr><td>Power Limit</td><td>See Section 4.13.4.8.3</td></tr><tr><td>Pw Measurement Method</td><td>See Section 4.13.4.3.1</td></tr><tr><td>FAT Update Timing</td><td>See Section 4.13.4.6</td></tr><tr><td>Update CI Timing</td><td>See Section 4.13.4.7.4.3</td></tr><tr><td>Update DIR Timing</td><td>See Section 4.13.4.7.3,3</td></tr></table>

Table 4-69 : Video Speed Class Measurement Conditions

4.13.4.8.2 Clock Condition

Clock condition to measure each Video Speed Class value is shown in Table 4-70. Video Speed Class is not supported in Low Power Mode of UHS-II.

<table><tr><td rowspan="2">VSC Value</td><td rowspan="2">DS [MHz]</td><td rowspan="2">HS [MHz]</td><td colspan="4">UHS-I</td><td></td><td colspan="3">UHS-II FD</td><td colspan="3">UHS-II HD</td></tr><tr><td>SDR12 [MHz]</td><td>SDR25 [MHz]</td><td>DDR50 [MHz]</td><td>SDR50 [MHz]</td><td>SDR104 [MHz]</td><td>RCLK [MHz]</td><td>PLL Range2</td><td>N_FCU</td><td>RCLK [MHz]</td><td>PLL Range2</td><td>N_FCU</td></tr><tr><td rowspan="2">VSC61</td><td rowspan="2">N/A</td><td rowspan="2">20</td><td rowspan="2">N/A</td><td rowspan="2">20</td><td rowspan="2">40</td><td rowspan="2">80</td><td rowspan="2">80</td><td>26</td><td>A</td><td rowspan="2">1</td><td>26</td><td>A</td><td rowspan="2">1</td></tr><tr><td>26</td><td>B</td><td>26</td><td>B</td></tr><tr><td rowspan="2">VSC101</td><td rowspan="2">N/A</td><td rowspan="2">40</td><td rowspan="2">N/A</td><td rowspan="2">40</td><td rowspan="2">40</td><td rowspan="2">80</td><td rowspan="2">80</td><td>35</td><td>A</td><td rowspan="2">1</td><td>35</td><td>A</td><td rowspan="2">1</td></tr><tr><td>26</td><td>B</td><td>26</td><td>B</td></tr><tr><td>VSC30</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>45</td><td>90</td><td>90</td><td>26</td><td>B</td><td>4</td><td>26</td><td>B</td><td>4</td></tr><tr><td>VSC60</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>38</td><td>B</td><td>4</td><td>38</td><td>B</td><td>4</td></tr><tr><td>VSC90</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>N/A</td><td>47</td><td>B</td><td>16</td><td>47</td><td>B</td><td>16</td></tr></table>

Note1: Video Speed Class 6 and Video Speed Class 10 shall support both conditions A and B of PLL Range shown in this table.

Note2: "PLL Range" means "Transmission Speed Range".

## Table 4-70 : Clock Condition for Video Speed Class

4.13.4.8.3 Power Limit

The following table shows the Power Limit for each interface when measuring Video Speed Class performance. Host should supply this power supply level or more to ensure Video Speed Class performance.

For a given interface, the power requirements of the card will be lower for lower speeds.

<table><tr><td>Interface</td><td>Power Limit [W]</td><td>Video Speed Class</td></tr><tr><td>HS</td><td>0.72</td><td>6, 10</td></tr><tr><td rowspan="2">UHS-I</td><td>0.72</td><td>6, 10 (SDR25)</td></tr><tr><td>1.44</td><td>6, 10, 30 (DDR50, SDR50 and SDR104)</td></tr><tr><td rowspan="2">UHS-II</td><td>1.44</td><td>6, 10, 30</td></tr><tr><td>1.80</td><td>6, 10, 30, 60, 90</td></tr></table>

Table 4-71 : Power Limit per Interface for Video Speed Class

4.13.4.9 Host Operating Frequency

Card performance is specified with a fixed clock frequency for each Video Speed Class mode and Bus Speed mode, see Table 4-70. To ensure a level of performance, a host has to use the specified frequency or higher for Video Speed Class recording.

In case of UHS-II mode, use of Range B covers all Video Speed Class modes but the RCLK frequency is different for each Video Speed Class mode. Video Speed Class 6, Video Speed Class 10 and Video Speed Class 30 can be used in RCLK range 26MHz to 52MHz, Video Speed Class 60 can be used in 38MHz to 52MHz and Video Speed Class 90 can be used in 47MHz to 52MHz. For example, if the measurement condition defines RCLK=38MHz in Transmission Speed Range B (x30 Multiplier), the host needs to use 38MHz to 52MHz with Transmission Speed Range B (x30 Multiplier).

### 4.14 Erase Timeout Calculation

This chapter provides the guideline for long erase and a method to calculate erase timeout value.

#### 4.14.1 Erase Unit

The Speed Class Specification defines a new management unit of AU (Allocation Unit). Erase timeout calculation is defined as the basis of AU. SD memory card supports block erase but it takes more time to erase blocks, which are part of AU (partial erase AU). In this case, the host should add 250 ms to the result of timeout calculated on AU basis. When the start and end blocks are in the same partially erase AU, 500ms should be added.

#### 4.14.2 Case Analysis of Erase Time Characteristics

Figure 4-64 shows an example of erase characteristics, number of AU erased versus erase time. Erase time is derived from erasing specified numbers of AUs by one erase command. Assuming that Erase is performed on AU basis and its erase characteristics can be approximated to a linear line. The line A illustrated in Figure 4-64 is an example characteristic.

The red line indicates the erase timeout value the host should use. The timeout value can be determined by line A. If the erase timeout is less than 1 second the host should use 1 second as timeout. If the timeout is bigger than 1 second the host should use the value determined by Line A.

Register parameters ${\mathrm{N}}_{\text{ ERASE }},{\mathrm{T}}_{\text{ ERASE }}$ and ${\mathrm{T}}_{\text{ OFFSET }}$ define the shape of the line. ${\mathrm{T}}_{\text{ ERASE }}$ indicates timeout for erasing ${\mathrm{N}}_{\text{ ERASE }}$ AUs from T ${}_{\text{ OFFSET }}$ . TERASE and ${\mathrm{N}}_{\text{ ERASE }}$ determine the slope of the line. ToFFSET adjusts the line by moving in parallel on the upper side. The card manufacturer shall determine these parameters so that the line is always greater than the erase time of any AUs. Actual erase time shall be always less than erase timeout and the slope of the line shall be less than 3 second per AU.

![bo_d5k9kon7aajc73849clg_164_302_1103_1222_642_0.jpg](images/bo_d5k9kon7aajc73849clg_164_302_1103_1222_642_0.jpg)

Figure 4-64 : Example Erase Characteristics (Case 1 TOFFSET=0)

The line B illustrated in Figure 4-65 shows another example of erase characteristics. The red line indicates the erase timeout value that the host should use. Since the time-out is bigger than 1 second, the red line and line B are equivalent.

Erase time of an AU shall be less than 3 second. ToFFSET is mainly used to adjust erase timeout of an AU.

![bo_d5k9kon7aajc73849clg_165_315_375_1210_644_0.jpg](images/bo_d5k9kon7aajc73849clg_165_315_375_1210_644_0.jpg)

Figure 4-65 : Example Erase Characteristics (Case 2 TOFFSET=2)

#### 4.14.3 Method for Erase Large Areas

The calculated erase timeout for multiple AUs might be too large compared with the actual erase time. The calculation of erase timeout is not accurate because calculated timeout includes a margin. A margin per AU accumulates and the result of calculating the timeout for large number of AUs will include large margins. Such calculations would be meaningless because the range of margin might be in order of minutes. Therefore, a small number of AUs should be erased at one time. This enables the host to calculate smaller timeout with fewer errors.

Application Note:

When a large area is erased, the host should divide it into small areas at the AU boundary and continuously erase the small areas using a small area erase timeout. It may take a long time to erase a large area, so the host should inform the user about the erase progress, otherwise the user might abort the execution of the erase.

#### 4.14.4 Calculation of Erase Timeout Value Using the Parameter Registers

Erase Timeout of X AU can be calculated by Equation (9).

$$
\text{ Erase Time-out of }{XAU} = \frac{{T}_{\text{ ERASE }}}{{N}_{\text{ ERASE }}} \cdot  X + {T}_{\text{ OFFSET }} \tag{.9}
$$

Erase timeout is determined by following steps:

(1) Calculate Equation (9).

(2) If the result of (1) is less than 1 second, the timeout is set to 1 second.

(3) 250 ms should be added to the result of (2) for each partial erase AU. When the start and end blocks are in partially erase AUs, add 500 ms to the result of (2).

### 4.15 Set Block Count Command

CMD12 has been used to stop multiple-block Read / Write operation. However, CMD12 is timing dependent and it is difficult to control timing to issue CMD12 at exact timing. As UHS104 card has large delay variation between clock and data, CMD23 is useful for the host to stop multiple read / write operation instead of CMD12. Host is not necessary to control timing of CMD12. This command is applicable to always 512-byte block length read/write operation and then SDSC card does not support this command. Support of CMD23 is mandatory for UHS104 card.

Support of CMD23 is defined in SCR. The response type of CMD23 is R1 and busy is not indicated.

CMD23 is accepted in transfer state and effective to the multiple-block read/write command (CMD18 or CMD25) just behind CMD23. If another command follows CMD23, set block count is canceled (including CMD13). If command CRC error occurs, the card does not return R1 response for CMD23. In this case, Set block count is not valid and retry of CMD23 is required. If multiple CMD23 are issued, the last one is valid.

Figure 4-66 shows the definition of CMD23. If block count in the argument is set to 0, CMD23 has no effect. The block count value set by CMD23 is not checked by the card and then CMD23 does not indicate any error in the response (A previous command error is indicated in the response of CMD23). If illegal block count is set, out of range error will be indicated during read/write operation (For example, data transfer is stopped at user area boundary). Host needs to issue CMD-12 if any error is detected in the CMD18 and CMD25 operations. If a CMD25 is aborted and the amount of data transferred is less than the amount of data indicated by the preceding CMD23, then the area specified by CMD23 that is unwritten may contain undefined data. If the amount of data transferred is greater than the amount of data indicated by the preceding CMD23, then the extra data is not written.

![bo_d5k9kon7aajc73849clg_166_249_1069_1301_595_0.jpg](images/bo_d5k9kon7aajc73849clg_166_249_1069_1301_595_0.jpg)

Figure 4-66 : Set Block Count Command

### 4.16 Application Performance Specification

The Application Performance specification classifies card random performance levels under specific conditions. The specification defines a level of performance that satisfies both random and sequential access requirements as defined below. The level of performance may be used to indicate a sufficient performance levels for specific products.

#### 4.16.1 Application Performance Classes

4.16.1.1 Application Performance Class 1

Application Performance Class 1 assures the following performance levels:

- Random Performance under the defined conditions as defined in section 4.16.2:

Read : 1500 IOPS

Write : 500 IOPS

- Sustained Sequential Write performance:

Minimum of 10MB/s write performance while writing any contiguous

1GB range using aligned 4MB chunks, overwriting a fully sequentially written card.

The preconditions and test method of the given levels provided in the following sections.

##### 4.16.1.2 Application Performance Class 2

Application Performance Class 2 assures the following performance levels, when using Command Queue scheme along with Cache enabled:

- Random Performance under the defined conditions as defined in section 4.16.2:

Read : 4000 IOPS

Write : 2000 IOPS

- Sustained Sequential Write performance:

Minimum of 10MB/s write performance while writing any contiguous 1GB range using aligned 4MB chunks, overwriting a fully sequentially written card.

Application Performance Class 2 supported card also shall support Application Performance Class 1 under the condition of disabling Command Queue and Cache.

Card shall indicate the queue depth required to meet Application Performance Class 2 in both Performance Enhancement Function Register Byte[6], refer to Table 5-30, and SD_STATUS(bit[335:331]), refer to Table 4.10.2-2. Card that meets Application Performance Class 2 shall support LV signaling, refer to Low Voltage Interface Addendum.

The preconditions and test method of the given levels provided in the following sections

#### 4.16.2 Application Performance Class Measurement Conditions

The Application Performance Class measurement conditions include the clock condition, power limit, precondition state of the card and the performance parameters

4.16.2.1 Clock Condition

Clock condition to measure random and sustained sequential performance is shown in Table 4-72. Application Performance is not supported in Low Power Mode of UHS-II.

<table><tr><td rowspan="2">Application Performance Class</td><td rowspan="2">DS [MHz]</td><td rowspan="2">HS [MHz]</td><td colspan="5">UHS-I</td><td colspan="3">UHS-II FD</td><td colspan="3">UHS-II HD</td></tr><tr><td>SDR12 [MHz]</td><td>SDR25 [MHz]</td><td>DDR50 [MHz]</td><td>SDR50 [MHz]</td><td>SDR104 [MHz]</td><td>RCLK [MHz]</td><td>PLL Range2</td><td>N_FCU</td><td>RCLK [MHz]</td><td>PLL Range2</td><td>N_FCU</td></tr><tr><td rowspan="2">A1</td><td rowspan="2">N/A</td><td rowspan="2">NA</td><td rowspan="2">N/A</td><td rowspan="2">NA</td><td rowspan="2">40</td><td>80</td><td rowspan="2">80</td><td>35</td><td>A</td><td rowspan="2">1</td><td>35</td><td>A</td><td rowspan="2">1</td></tr><tr><td></td><td>26</td><td>B</td><td>26</td><td>B</td></tr></table>

Table 4-72: Clock Condition for Application Performance Class

4.16.2.2 Power Limit

The following table shows the Power Limit for each interface when measuring Application Performance. Host should supply this power supply level or more to ensure card Application Performance.

For a given interface, the power requirements of the card shall be lower for lower speeds.

<table><tr><td>Interface</td><td>Power Limit [W]</td><td>Application Performance Class</td></tr><tr><td>UHS-I</td><td>1.44</td><td>A1, A2 (DDR50, SDR50 and SDR104)</td></tr><tr><td>UHS-II</td><td>1.80</td><td>A1, A2</td></tr></table>

Table 4-73: Power Limit per Interface for Application Performance Class

##### 4.16.2.3 Host Operating Frequency

Application Performance is measured with a fixed clock frequency for each Bus Speed mode, see Table 4-72. To ensure a level of Application Performance, a host has to use the specified frequency or higher for access.

4.16.2.4 Application Performance Measurement Conditions Overview

The Application Performance measurement conditions include the precondition state of the card and the Application performance test. .

###### 4.16.2.4.1 Precondition

The card under measurement shall be preconditioned with the following steps

1. Full user area is erased by CMD38 FULE as described in Section 4.3.5.3 (If FULE is not supported, card shall execute legacy erase).

2. 75% of user area shall be written sequentially using CMD25 with data size of 4MB, aligned with 4MB boundary starting LBA 0.

3. On already written region as in step 2, sequential write 256MB area starting from a randomly selected 4KB aligned LBA.

The preconditioned 256MB region shall be noted as 'Random Performance Test Unit' (RPTU).

For Application Performance Class 2, Sequential CQ mode shall be used to carry out the precondition. Step 2 and 3 as mentioned above shall be written sequentially using class 1 commands, as below, in increasing order of Task ID.

- Task Submission : CMD44/CMD45 with Block count = 8192 [4MB size] and increasing start block address per Task ID.

- Task Execution : CMD47 with increasing order of Task ID

4.16.2.4.2 Random Performance Test

Perform random writes / reads by targeting 4KB sized IO, aligned with 4KB unit, to the already preconditioned 256MB region, RPTU. Write and Read test shall be carried out for 10minutes each, over RPTU. The same RPTU shall be used to measure the random write and random read performance.

For Application Performance Class 2, Cache shall be enabled and Voluntary CQ mode shall be used to carry out random performance test. Average random read/write performance of the card shall be measured as average number of 4KB sized task carried out per second over RPTU.

- Task Submission : CMD44+CMD45 with Block count = 8 [4KB size]

- Task Execution : CMD46/CMD47 with Task ID which was marked 'ready' by card

- CMD46 used during random read performance test

- CMD47 used during random write performance test

4.16.2.5 Sustained Sequential Write Performance Measurement Conditions Overview The Sustained Sequential Write performance measurement conditions include the precondition state of the card and the sequential performance test.

###### 4.16.2.5.1 Precondition

The card under measurement shall be preconditioned with the following steps

1. Full user area is erased by CMD38 FULE as described in Section 4.3.5.3 (If FULE is not supported, card shall execute legacy erase).

2. 100% of user area shall written sequentially using CMD25 with data size of 4MB, aligned with 4MB boundary

For Application Performance Class 2, Sequential CQ mode shall be used to carry out the precondition. 100% of user capacity shall be written sequentially using class 1 commands, as below, in increasing order of Task ID.

- Task Submission : CMD44/CMD45 with Block count = 8192 [4MB size] and increasing start block address per Task ID.

- Task Execution : CMD47 with increasing order of Task ID

###### 4.16.2.5.2 Sequential Write Performance Test

Sequential write up to 1GB (1024MB) using CMD25 with data size of 4MB, aligned with 4MB boundary, to the already preconditioned card.

For Application Performance class 2, Sequential CQ mode shall be used to carry out sequential write performance test. Sequential write up to 1GB (1024MB) shall be carried out using Class 1 commands, as below, in increasing order of Task ID.

- Task Submission : CMD44/CMD45 with Block count = 8192 [4MB size] and increasing start block address per Task ID

- Task Execution : CMD47 with increasing order of Task ID

#### 4.16.3 Application Performance Class Parameters

4.16.3.1 Performance of Random Write, (PRw)

Random write performance, PRw is measured as average number of 4KB sized writes performed per second for a duration of 10minutes over RPTU and the unit is IOPS.

For example, PRw 500 IOPS denotes, on an average 2000KB of data is transferred to card in one second.

4.16.3.2 Performance of Random Read, (PRr)

Random read performance, PRr is measured as average number of 4KB sized reads performed per second for a duration of 10minutes over RPTU and the unit is IOPS.

For example, PRr 1500 IOPS denotes, on an average 6000KB of data is read from card in one second.

4.16.3.3 Performance of Sustained Sequential Write, (PSSw)

Sustained sequential write performance, PSSw is measured as the average write performance of the card measured over 1GB contiguous region using CMD25 with data size of 4MB.

### 4.17 Cache

Card shall indicate Cache feature support in the Performance Enhancement Function Register Byte[4], refer to Table 5-30 and 'PERFORMANCE_ENHANCE' of SD Status(b[330]), refer to Table 4.10.2-2 : PERFORMANCE_ENHANCE Field. The Cache shall be transparent to the host and host does not have direct access to the contents in the Cache. It is up to card implementation to decide which of host data goes into Cache.

Host shall exercise 'Flush Cache', Performance Enhancement Function Register Byte[261] bit[0]='1' as in Table 5-30, at least once before power off. Otherwise data kept in Cache may be lost. Any power loss occurring during 'Flush Cache' operation may end in losing host data.

Card shall not take more than 1 second to complete 'Flush Cache' operation. Card shall indicate 'busy' using DATO line during 'Flush Cache' operation. Card shall ensure that the Cache size is as much required to complete 'Flush Cache' operation within 1 second.

Card shall support 'Power off Notification' when supporting Cache and on reception of 'Power off Notification', host data stored in Cache shall be flushed to non-volatile memory.

Below flow chart illustrates checking for Cache support, enable Cache and power off notification

![bo_d5k9kon7aajc73849clg_170_203_807_1489_830_0.jpg](images/bo_d5k9kon7aajc73849clg_170_203_807_1489_830_0.jpg)

Figure 4-67 : Flowchart for Checking Cache

4.18 Self Maintenance

Card may carryout internal maintenance using any of the two methods as follows, when enabled by the host.

- Card initiated maintenance

- Host initiated maintenance

#### 4.18.1 Card Initiated Maintenance

Card shall indicate support for card initiated maintenance in 'PERFORMANCE_ENHANCE' of SD_STATUS (b[328]), refer to Table 4.10.2-2 and Performance Enhancement Function Register Byte[2], refer to Table 5-30. Host shall enable card initiated maintenance and 'Power Sustenance'(refer to 5.8.1.4) for allowing card to carryout internal maintenance operations. Once card initiated maintenance is enabled by host, card may carryout internal maintenance operations when the SD bus is idle.

Card shall receive and execute any command within the time limit defined by specification.

Host that enable card initiated maintenance shall ensure to send 'Power Off Notification' as described in section 5.8.1.3 before turning off power to card, so that card shall gracefully complete any active internal maintenance operation within 1 second.

Below flowchart illustrates the checking for card initiated maintenance, enabling and disabling card initiated maintenance

![bo_d5k9kon7aajc73849clg_171_227_552_1407_788_0.jpg](images/bo_d5k9kon7aajc73849clg_171_227_552_1407_788_0.jpg)

Figure 4-68 : Flowchart for Card Initiated Maintenance

#### 4.18.2 Host Initiated Maintenance

Card shall indicate support for host initiated maintenance in 'PERFORMANCE_ENHANCE' of SD_STATUS (b[329]), refer to Table 4.10.2-2 and Performance Enhancement Function Register Byte[2], refer to Table 5-30. If card that support host initiated maintenance wants to indicate the urgency level, it shall indicate it in Performance Enhancement Function Register Byte[3], refer to Table 5-30, for carrying out internal maintenance operation. Card shall choose any one of the four urgency level whenever required. Based on urgency level host may instruct the card to carryout internal maintenance operation up to 1 second. If the card needs additional time to carryout internal maintenance, card shall keep or change the urgency level. Card shall clear the urgency level once the internal maintenance has been completed.

Card may utilize the FX_EVENT to indicate the host that maintenance has to be carried out. FX_EVENT support is indicated in Performance Enhancement Function Register Byte[1], refer to Table 5-30. Host may enable FX_EVENT method to receive urgency level indication from the card using Performance Enhancement Function Register Byte[257], refer to Table 5-30.

Below flowchart illustrates the checking for host initiated maintenance, FX_EVENT and feature enable methods.

![bo_d5k9kon7aajc73849clg_172_199_189_1455_1054_0.jpg](images/bo_d5k9kon7aajc73849clg_172_199_189_1455_1054_0.jpg)

Figure 4-69 : Flowchart for Checking Host Initiated Maintenance

### 4.19 Command Queue

Command Queue separates bus transaction in tasks assignment phase and data transfer phase. Multiple of memory read/write tasks can be assigned. Card shall indicate the support for Command Queue and the depth of queue in Performance Enhancement Function Register Byte[6], refer to Table 5-30 and in 'PERFORMANCE_ENHANCE' of SD_STATUS b[335:331], refer to Table 4.10.2-3. The following sections define the different phases in command queue. Card supporting command queue shall support 'Power Off Notification'. Command Queue scheme is enabled by host using Performance Enhancement Function Register Byte[262] b[0], refer to Table 5-30.

#### 4.19.1 Command Queue Mode

Command Queue mode, herein referred by CQ mode, is selected by host using Performance Enhancement Function Register Byte[262] b[1], refer to Table 5-30. Cache Feature (Refer to section 4.17) should be enabled before enabling Command Queue .

Two Command Queue modes are defined in this specification:

- Voluntary CQ Mode

- Sequential CQ Mode

Application Performance Class 2, refer to section 4.16.1.2, is guaranteed only in Voluntary CQ Mode with Cache Feature enabled.

When command queue is not enabled and Class 1 commands(refer to Table 4.7.4-1) are received card shall not respond and indicate 'Illegal Command' in next R1.

4.19.1.1 Voluntary CQ Mode

Host shall set Voluntary CQ mode by setting Performance Enhancement Function Register Byte[262] b[1] = '0', refer to Table 5-30. In Voluntary CQ mode, task reordering is up to card implementation and Host shall ensure the data integrity by submitting tasks in proper order to avoid any data loss. 'Priority' field of CMD44 shall be supported by card in Voluntary CQ mode, however the readiness of a task submitted with 'Priority' may not be guaranteed by card.

##### 4.19.1.2 Sequential CQ Mode

Host shall set Sequential CQ mode by setting Performance Enhancement Function Register Byte[262] b[1] = '1', refer to Table 5-30. In Sequential CQ mode, tasks shall be executed in increasing Task ID order. 'Priority' field of CMD44 shall be ineffective.

The following conditions are to be followed during Task assignment

- Queue shall be empty before assigning Tasks [Host may abort entire queue of tasks queued earlier]

- Tasks shall always be assigned at once from Task ID 0 in sequential order before execution

- Card shall prepare tasks from Task ID 0 in sequential order

The following conditions are to be followed during Task execution

- Host shall execute tasks from Task ID 0 in sequential order without polling for ready state in Task Status Register, refer to section 4.10.3.

If the above conditions are not followed in Sequential CQ Mode, the behavior of the card is undefined. CMD46 or CMD47 may be illegal during Task execution. Host shall abort all queued tasks when there are errors in Sequential CQ Mode.

#### 4.19.2 Command Support in CQ Mode

Table 4-74 lists the command support in CQ mode is enabled and disabled [non CQ mode]

<table><tr><td>CQ Mode</td><td>Commands</td><td>Behavior</td></tr><tr><td rowspan="2">Disabled</td><td>Class 1 commands [CMD43,44,45,46,47]</td><td>Illegal</td></tr><tr><td>Other Commands</td><td>Legal</td></tr><tr><td rowspan="6">Enabled</td><td>CMD0, CMD12, CMD13</td><td>Legal</td></tr><tr><td>Class 1 commands [CMD43,44,45,46,47]</td><td>Legal</td></tr><tr><td>CMD32, CMD33, CMD38[Discard]</td><td>Legal</td></tr><tr><td>Extension Function [CMD48/49/58/59]</td><td>Legal</td></tr><tr><td>CMD6, CMD19</td><td>Legal</td></tr><tr><td>Others</td><td>Illegal</td></tr></table>

Table 4-74 : Command Support list in CQ Mode

4.19.3 CURRENT_STATE for CQ mode

Table 4-75 lists the CURRENT_STATE values of R1 Response for CQ mode.

<table><tr><td>CURRENT STATE Value</td><td>CQ Disabled</td><td>CQ Enabled</td></tr><tr><td>0</td><td>idle</td><td>reserved</td></tr><tr><td>1</td><td>ready</td><td>reserved</td></tr><tr><td>2</td><td>ident</td><td>reserved</td></tr><tr><td>3</td><td>stby</td><td>reserved</td></tr><tr><td>4</td><td>tran</td><td>CQ Tran</td></tr><tr><td>5</td><td>data</td><td>Rdt</td></tr><tr><td>6</td><td>rcv</td><td>Wdt</td></tr><tr><td>7</td><td>prg</td><td>Bsy</td></tr><tr><td>8</td><td>dis</td><td>reserved</td></tr><tr><td>9-14</td><td>reserved</td><td>reserved</td></tr><tr><td>15</td><td>reserved for I/O mode</td><td>reserved</td></tr></table>

Table 4-75 : CURRENT_STATE for CQ Mode

#### 4.19.4 Card State Machine in CQ mode

Figure 4-70 illustrates the state machine transition of card in CQ mode.

![bo_d5k9kon7aajc73849clg_174_187_1029_1439_591_0.jpg](images/bo_d5k9kon7aajc73849clg_174_187_1029_1439_591_0.jpg)

Figure 4-70 : State Diagram in CQ Mode

4.19.5 Task Submission

A data transfer task shall be assigned to command queue by the host using CMD44 followed by CMD45. CMD44 arguments contain direction of data, Priority, Task ID and the total number of blocks to be transferred. CMD45 argument contains the start block address for the Task ID given in CMD44. On successful reception of Task submission[CMD44+CMD45], card shall respond with R1 response for each command and shall queue the task. When a valid task is received, card shall clear the corresponding error bit in Task Error Status of Performance Enhancement Function Register Bytes[15:8], refer to Table 5-30.

If CMD44 is not successful due to the following, card shall not respond and indicate 'Illegal Command' in

the next R1.

- Task ID already exists

- Task ID is larger than supported Queue Depth

- Number of blocks equals to 0

If CMD44 is not successful for other reasons, card shall indicate appropriate errors during the Task Execution phase. If CMD45 is not immediate after a valid CMD44, card shall not respond and indicate 'Illegal Command' in next R1.

A task is assigned when valid CMD44 is followed by valid CMD45.

If another command follows CMD44, the CMD44 is invalidated (including CMD13).If multiple CMD44 are issued, the last one is valid.

Host may add a task to queue while the DAT lines are idle or during active data transfer or during indication of BUSY by card. In Voluntary CQ mode, host may add any number of task to queue, up to supported queue depth, as long as unique Task IDs are available. In Sequential mode, host shall ensure that tasks are queued in increasing order of Task ID.

![bo_d5k9kon7aajc73849clg_175_173_808_1461_326_0.jpg](images/bo_d5k9kon7aajc73849clg_175_173_808_1461_326_0.jpg)

Figure 4-71 : Illustration of Task Submission

#### 4.19.6 Queued Task Status Check

To understand which of the queued tasks are ready, Host shall read the Task status register by sending CMD13 SEND_STATUS - Send Task Status extension command in Voluntary CQ mode. Card shall indicate the ready status by setting '1' in the corresponding Task ID bit of Task Status Register, refer to section 4.10.3.

![bo_d5k9kon7aajc73849clg_175_173_1479_1461_333_0.jpg](images/bo_d5k9kon7aajc73849clg_175_173_1479_1461_333_0.jpg)

Figure 4-72 : Illustration of Reading Task Ready Status

Card shall ensure at least one task to be ready within 250ms of successful task submission after R1 of CMD45. However host shall not expect additional queued tasks to be set as 'ready' by repeatedly reading Task status.

In Sequential CQ mode, host may not need to check the Task status for execution.

#### 4.19.7 Execution of Task

Host shall execute queued task using CMD46 and CMD47. CMD46 for Read Task and CMD47 for Write Task .Host shall issue CMD46/CMD47 for the tasks which are marked as ready by card in Voluntary CQ mode. In Sequential CQ mode, host shall issue CMD46/47 with task ID in increasing order irrespective of Task ID's ready status. On successful reception of CMD46 card shall be ready to start the data transmission up to the block numbers, which is specified for the Task ID earlier during task submission, within 100ms. On successful reception of CMD47 card shall be ready to receive the data from host up to the block numbers specified for the Task ID earlier during task submission. The write timeout per block shall be 250ms (500ms for SDXC).

![bo_d5k9kon7aajc73849clg_176_327_595_1302_293_0.jpg](images/bo_d5k9kon7aajc73849clg_176_327_595_1302_293_0.jpg)

Figure 4-73 : Illustration of Executing Read Task

![bo_d5k9kon7aajc73849clg_176_319_1005_1318_289_0.jpg](images/bo_d5k9kon7aajc73849clg_176_319_1005_1318_289_0.jpg)

Figure 4-74 : Illustration of Executing Write Task

Card shall not respond for CMD46/CMD47 for the following conditions and indicate 'Illegal Command'

- Task ID not in queue

- Wrong data direction

- Task ID not ready in Voluntary CQ Mode

- Task ID not in sequential order for Sequential CQ Mode

Memory errors caused by an execution of CMD46/47 may be set in CMD46/47 R1 or any R1 after the CMD46/47 by Card status bit19.

Any error caused due to task parameters, submitted using CMD44+CMD45, or due to card internal operations shall be indicated with the corresponding error [ERX] in R1 response, for example OUT_OF_RANGE, WP_VIOLATION, CARD_ECC_FAILED, ERROR, etc. The error Task ID shall be indicated in Task Error Status of Performance Enhancement Function Register Bytes[15:8], refer to Table 5-30.

#### 4.19.8 Task Management

Host shall send CMD43 - Q_MANAGEMENT to abort either any of the queued task or the entire queue using operation code in the argument, refer to Table 4.7.4-1. For an invalid operation code, card shall indicate 'ERROR' [ERX] in R1 Response.

## 5. Card Registers

Six registers are defined within the card interface: OCR, CID, CSD, RCA, DSR and SCR. These can be accessed only by corresponding commands (see Section 4.7). The OCR, CID, CSD and SCR registers carry the card/content specific information, while the RCA and DSR registers are configuration registers storing actual configuration parameters.

In order to enable future extension, the card shall return 0 in the reserved bits of the registers.

### 5.1 OCR register

The 32-bit operation conditions register stores the ${V}_{DD}$ voltage profile of the non UHS-II card and ${V}_{DD1}$ voltage profile of the UHS-II card. Additionally, this register includes status information bits. One status bit is set if the card power up procedure has been finished. This register includes another status bit indicating the card capacity status after set power up status bit. The OCR register shall be implemented by the cards.

The 32-bit operation conditions register stores the ${V}_{DD}$ voltage profile of the card. Bit 7 of OCR is newly defined for Dual Voltage Card and set to 0 in default. If a Dual Voltage Card does not receive CMD8, OCR bit 7 in the response indicates 0, and the Dual Voltage Card which received CMD8, sets this bit to 1.

Additionally, this register includes 2 more status information bits.

Bit 31 - Card power up status bit, this status bit is set if the card power up procedure has been finished. Bit 30 - Card Capacity Status bit, 0 indicates that the card is SDSC. 1 indicates that the card is SDHC or SDXC. The Card Capacity Status bit is valid after the card power up procedure is completed and the card power up status bit is set to 1. The Host shall read this status bit to identify SDSC Card or SDHC/SDXC Card.

![bo_d5k9kon7aajc73849clg_178_489_231_1089_1049_0.jpg](images/bo_d5k9kon7aajc73849clg_178_489_231_1089_1049_0.jpg)

1) This bit is valid only when the card power up status bit is set.

2) This bit is set to LOW if the card has not finished the power up routine.

3) Only UHS-I card supports this bit.

Table 5-1 : OCR Register Definition

The supported voltage range is coded as shown in Table 5-1. A voltage range is not supported if the corresponding bit value is set to LOW. As long as the card is busy, the corresponding bit (31) is set to LOW.

VDD Voltage Window of OCR indicates ${V}_{DD1}$ voltage range in case of UHS-II Card.

UHS-II Card Status bit is added in Bit 29 to indicate whether the card supports UHS-II Interface. Non UHS-II Card sets Bit 29 to 0 and UHS-II Card sets Bit 29 to 1. This bit is not affected by whether VDD2 is supplied or not.

### 5.2 CID register

The Card IDentification (CID) register is 128 bits wide. It contains the card identification information used during the card identification phase. Every individual Read/Write (RW) card shall have a unique identification number. The structure of the CID register is defined in the following paragraphs:

<table><tr><td>Name</td><td>Field</td><td>Width</td><td>CID-slice</td></tr><tr><td>Manufacturer ID</td><td>MID</td><td>8</td><td>[127:120]</td></tr><tr><td>OEM/Application ID</td><td>OID</td><td>16</td><td>[119:104]</td></tr><tr><td>Product name</td><td>PNM</td><td>40</td><td>[103:64]</td></tr><tr><td>Product revision</td><td>PRV</td><td>8</td><td>[63:56]</td></tr><tr><td>Product serial number</td><td>PSN</td><td>32</td><td>[55:24]</td></tr><tr><td>reserved</td><td>-</td><td>4</td><td>[23,20]</td></tr><tr><td>Manufacturing date</td><td>MDT</td><td>12</td><td>[19:8]</td></tr><tr><td>CRC7 checksum</td><td>CRC</td><td>7</td><td>[7:1]</td></tr><tr><td>not used, always 1</td><td>-</td><td>1</td><td>[0:0]</td></tr></table>

Table 5-2 : The CID Fields

- MID

An 8-bit binary number that identifies the card manufacturer. The MID number is controlled, defined, and allocated to a SD Memory Card manufacturer by the SD-3C, LLC. This procedure is established to ensure uniqueness of the CID register.

## OID

A 2-character ASCII string that identifies the card OEM and/or the card contents (when used as a distribution media either on ROM or FLASH cards). The OID number is controlled, defined, and allocated to a SD Memory Card manufacturer by the SD-3C, LLC. This procedure is established to ensure uniqueness of the CID register.

Note: SD-3C, LLC licenses companies that wish to manufacture and/or sell SD Memory Cards, including but not limited to flash memory, ROM, OTP, RAM, and SDIO Combo Cards.

SD-3C, LLC is a limited liability company established by Panasonic Corporation, SanDisk Corporation and Toshiba Corporation.

## PNM

The product name is a string, 5-character ASCII string.

- PRV

The product revision is composed of two Binary Coded Decimal (BCD) digits, four bits each, representing an "n.m" revision number. The "n" is the most significant nibble and "m" is the least significant nibble. As an example, the PRV binary value field for product revision "6.2" will be: 0110 0010b

## PSN

The Serial Number is 32 bits of binary number.

- MDT

The manufacturing date is composed of two hexadecimal digits, one is 8 bits representing the year(y) and the other is 4 bits representing the month (m).

The "m" field [11:8] is the month code. 1 = January.

The "y" field [19:12] is the year code. 0 = 2000.

As an example, the binary value of the Date field for production date "April 2001" will be:

00000001 0100.

## CRC

CRC7 checksum (7 bits). This is the checksum of the CID contents computed as described in Section 4.5.

### 5.3 CSD Register

The Card-Specific Data register provides information regarding access to the card contents. The CSD defines the data format, error correction type, maximum data access time, whether the DSR register can be used, etc. The programmable part of the register (entries marked by W or E, see below) can be changed by CMD27. The types of the entries in the table below are coded as follows: $R =$ readable, $W\left( 1\right)$ = writable once, W = multiple writable.

#### 5.3.1 CSD_STRUCTURE

Field structures of the CSD register are different depend on the Physical Layer Specification Version and Card Capacity.

The CSD_STRUCTURE field in the CSD register indicates its structure version.

Table 5-3 shows the version number of the related CSD structure.

<table><tr><td>CSD_STRUCTURE</td><td>CSD structure version</td><td>Card Capacity</td></tr><tr><td>0</td><td>CSD Version 1.0</td><td>Standard Capacity</td></tr><tr><td>1</td><td>CSD Version 2.0</td><td>High Capacity and Extended Capacity</td></tr><tr><td>2-3</td><td>reserved</td><td></td></tr></table>

Table 5-3 : CSD Register Structure

5.3.2 CSD Register (CSD Version 1.0)

<table><tr><td>Name</td><td>Field</td><td>Width</td><td>Value</td><td>Cell Type</td><td>CSD-slice</td></tr><tr><td>CSD structure</td><td>CSD STRUCTURE</td><td>2</td><td>00b</td><td>R</td><td>[127:126]</td></tr><tr><td>reserved</td><td>-</td><td>6</td><td>00000b</td><td>R</td><td>[125:120]</td></tr><tr><td>data read access-time-1</td><td>TAAC</td><td>8</td><td>xxh</td><td>R</td><td>[119:112]</td></tr><tr><td>data read access-time-2 in CLK cycles (NSAC*100)</td><td>NSAC</td><td>8</td><td>xxh</td><td>R</td><td>[111:104]</td></tr><tr><td>max. data transfer rate</td><td>TRAN SPEED</td><td>8</td><td>32h or 5Ah</td><td>R</td><td>[103:96]</td></tr><tr><td>card command classes</td><td>CCC</td><td>12</td><td>01x110110101b</td><td>R</td><td>[95:84]</td></tr><tr><td>max. read data block length</td><td>READ_BL_LEN</td><td>4</td><td>xh</td><td>R</td><td>[83:80]</td></tr><tr><td>partial blocks for read allowed</td><td>READ_BL_PARTIAL</td><td>1</td><td>1b</td><td>R</td><td>[79:79]</td></tr><tr><td>write block misalignment</td><td>WRITE BLK MISALIGN</td><td>1</td><td>xb</td><td>R</td><td>[78:78]</td></tr><tr><td>read block misalignment</td><td>READ BLK MISALIGN</td><td>1</td><td>xb</td><td>R</td><td>[77:77]</td></tr><tr><td>DSR implemented</td><td>DSR IMP</td><td>1</td><td>xb</td><td>R</td><td>[76:76]</td></tr><tr><td>reserved</td><td>-</td><td>2</td><td>00b</td><td>R</td><td>[75:74]</td></tr><tr><td>device size</td><td>C SIZE</td><td>12</td><td>xxxh</td><td>R</td><td>[73:62]</td></tr><tr><td>max. read current @VDD min</td><td>VDD_R_CURR_MIN</td><td>3</td><td>xxxb</td><td>R</td><td>[61:59]</td></tr><tr><td>max. read current @VDD max</td><td>VDD R CURR MAX</td><td>3</td><td>xxxb</td><td>R</td><td>[58:56]</td></tr><tr><td>max. write current @VDD min</td><td>VDD W CURR MIN</td><td>3</td><td>xxxb</td><td>R</td><td>[55:53]</td></tr><tr><td>max. write current @VDD max</td><td>VDD W CURR MAX</td><td>3</td><td>xxxb</td><td>R</td><td>[52:50]</td></tr><tr><td>device size multiplier</td><td>C_SIZE_MULT</td><td>3</td><td>xxxb</td><td>R</td><td>[49:47]</td></tr><tr><td>erase single block enable</td><td>ERASE_BLK EN</td><td>1</td><td>xb</td><td>R</td><td>[46:46]</td></tr><tr><td>erase sector size</td><td>SECTOR_SIZE</td><td>7</td><td>xxxxxxxb</td><td>R</td><td>[45:39]</td></tr><tr><td>write protect group size</td><td>WP_GRP_SIZE</td><td>7</td><td>xxxxxxxb</td><td>R</td><td>[38:32]</td></tr><tr><td>write protect group enable</td><td>WP GRP ENABLE</td><td>1</td><td>xb</td><td>R</td><td>[31:31]</td></tr><tr><td>reserved (Do not use)</td><td></td><td>2</td><td>00b</td><td>R</td><td>[30:29]</td></tr><tr><td>write speed factor</td><td>R2W FACTOR</td><td>3</td><td>xxxb</td><td>R</td><td>[28:26]</td></tr><tr><td>max. write data block length</td><td>WRITE BL LEN</td><td>4</td><td>xxxxb</td><td>R</td><td>[25:22]</td></tr><tr><td>partial blocks for write allowed</td><td>WRITE BL PARTIAL</td><td>1</td><td>xb</td><td>R</td><td>[21:21]</td></tr><tr><td>reserved</td><td>-</td><td>5</td><td>00000b</td><td>R</td><td>[20:16]</td></tr><tr><td>File format group</td><td>FILE FORMAT GRP</td><td>1</td><td>xb</td><td>R/W(1)</td><td>[15:15]</td></tr><tr><td>copy flag</td><td>COPY</td><td>1</td><td>xb</td><td>R/W(1)</td><td>[14:14]</td></tr><tr><td>permanent write protection</td><td>PERM_WRITE_PROTECT</td><td>1</td><td>xb</td><td>R/W(1)</td><td>[13:13]</td></tr><tr><td>temporary write protection</td><td>TMP_WRITE_PROTECT</td><td>1</td><td>xb</td><td>R/W</td><td>[12:12]</td></tr><tr><td>File format</td><td>FILE FORMAT</td><td>2</td><td>xxb</td><td>R/W(1)</td><td>[11:10]</td></tr><tr><td colspan="2">reserved</td><td>2</td><td>00b</td><td>R/W</td><td>[9:8]</td></tr><tr><td>CRC</td><td>CRC</td><td>7</td><td>xxxxxxxb</td><td>R/W</td><td>[7:1]</td></tr><tr><td>not used, always'1'</td><td>-</td><td>1</td><td>1b</td><td>-</td><td>[0:0]</td></tr></table>

The following sections describe the CSD fields and the relevant data types. If not explicitly defined otherwise, all bit strings are interpreted as binary coded numbers starting with the left bit first.

- TAAC

Defines the asynchronous part of the data access time.

<table><tr><td>TAAC bit position</td><td>code</td></tr><tr><td>2:0</td><td>time unit <br> 0=1ns, 1=10ns, 2=100ns, 3=1μs, 4=10μs <br> 5=100μs, 6=1ms, 7=10ms</td></tr><tr><td>6:3</td><td>time value <br> 0=reserved, 1=1.0, 2=1.2, 3=1.3, 4=1.5, 5=2.0, <br> 6=2.5, 7=3.0, 8=3.5, 9=4.0, A=4.5, B=5.0, <br> C=5.5, D=6.0, E=7.0, F=8.0</td></tr><tr><td>7</td><td>reserved</td></tr></table>

Table 5-5 : TAAC Access Time Definition

## NSAC

Defines the worst case for the clock-dependent factor of the data access time. The unit for NSAC is 100 clock cycles. Therefore, the maximal value for the clock-dependent part of the data access time is ${25.5}\mathrm{k}$ clock cycles.

The total access time ${\mathrm{N}}_{\mathrm{{AC}}}$ is the sum of TAAC and NSAC. It should be computed by the host for the actual clock rate. The read access time should be interpreted as a typical delay for the first data bit of a data block or stream.

## TRAN_SPEED

Table 5-6 defines the maximum data transfer rate per one data line - TRAN_SPEED:

<table><tr><td>TRAN_SPEED bit</td><td>code</td></tr><tr><td>2:0</td><td>transfer rate unit <br> 0=100kbit/s, 1=1Mbit/s, 2=10Mbit/s, 3=100Mbit/s, 4... 7=reserved</td></tr><tr><td>6:3</td><td>time value <br> 0=reserved, 1=1.0, 2=1.2, 3=1.3, 4=1.5, 5=2.0, 6=2.5, 7=3.0, 8=3.5, 9=4.0, A=4.5, B=5.0, C=5.5, D=6.0, E=7.0, F=8.0</td></tr><tr><td></td><td>reserved</td></tr></table>

Table 5-6 : Maximum Data Transfer Rate Definition

Note that for current SD Memory Cards, this field shall be always 0_0110_010b (032h) which is equal to 25 MHz - the mandatory maximum operating frequency of SD Memory Card.

In High-Speed mode, this field shall be always 0_1011_010b (05Ah) which is equal to 50 MHz, and when the timing mode returns to the default by CMD6 or CMD0 command, its value will be 032h.

- CCC

The SD Memory Card command set is divided into subsets (command classes). The card command class register CCC defines which command classes are supported by this card. A value of 1 in a CCC bit means that the corresponding command class is supported. For command class definitions, refer to Table 4-21.

<table><tr><td>CCC bit</td><td>Supported card command class</td></tr><tr><td>0</td><td>class 0</td></tr><tr><td>1</td><td>class 1</td></tr><tr><td colspan="2">...</td></tr><tr><td>11</td><td>class 11</td></tr></table>

Table 5-7 : Supported Card Command Classes

- READ_BL_LEN

The maximum read data block length is computed as ${2}^{\text{ READ\_BL\_LEN }}$ . The maximum block length might therefore be in the range 512...2048 bytes (Refer to 4.3.3 for details). Note that in an SD Memory Card the WRITE_BL_LEN is always equal to READ_BL_LEN

<table><tr><td>READ_BL_LEN</td><td>Block length</td></tr><tr><td>0-8</td><td>reserved</td></tr><tr><td>9</td><td>${2}^{9} = {512}$ Bytes</td></tr><tr><td>10</td><td>${2}^{10} = {1024}$ Bytes</td></tr><tr><td>11</td><td>211 = 2048 Bytes</td></tr><tr><td>12-15</td><td>reserved</td></tr></table>

Table 5-8 : Data Block Length

- READ_BL_PARTIAL (always = 1 in SD Memory Card)

Partial Block Read is always allowed in an SD Memory Card. It means that smaller blocks can be used as well. The minimum block size will be one byte.

## WRITE_BLK_MISALIGN

Defines if the data block to be written by one command can be spread over more than one physical block of the memory device. The size of the memory block is defined in WRITE_BL_LEN.

WRITE_BLK_MISALIGN=0 signals that crossing physical block boundaries is invalid.

WRITE_BLK_MISALIGN=1 signals that crossing physical block boundaries is allowed.

## READ_BLK_MISALIGN

Defines if the data block to be read by one command can be spread over more than one physical block of the memory device. The size of the memory block is defined in READ_BL_LEN.

READ_BLK_MISALIGN=0 signals that crossing physical block boundaries is invalid.

READ_BLK_MISALIGN=1 signals that crossing physical block boundaries is allowed.

- DSR_IMP

Defines if the configurable driver stage is integrated on the card. If set, a driver stage register (DSR) shall be implemented (also see Section 5.5).

<table><tr><td>DSR_IMP</td><td>DSR type</td></tr><tr><td>0</td><td>no DSR implemented</td></tr><tr><td>1</td><td>DSR implemented</td></tr></table>

Table 5-9 : DSR Implementation Code Table

- C_SIZE

This parameter is used to compute the user's data card capacity (not include the security protected area). The memory capacity of the card is computed from the entries C_SIZE, C_SIZE_MULT and READ_BL_LEN as follows:

$$
\text{ memory capacity = BLOCKNR * BLOCK\_LEN }
$$

Where

BLOCKNR = (C_SIZE+1) * MULT

MULT = 2C_SIZE_MULT+2 (C_SIZE_MULT < 8)

BLOCK_LEN = 2READ_BL_LEN, TREAD_BL_LEN < 12)

To indicate 2 GByte card, BLOCK_LEN shall be 1024 bytes.

Therefore, the maximal capacity that can be coded is 4096*512*1024 = 2 G bytes.

Example: A 32 Mbyte card with BLOCK_LEN = 512 can be coded by C_SIZE_MULT = 3 and C_SIZE = 2000.

The Maximum Data Area size of Standard Capacity SD Card is 4,153,344 sectors (2028MB).

- VDD_R_CURR_MIN, VDD_W_CURR_MIN

The maximum values for read and write currents at the minimal power supply ${V}_{DD}$ are coded as follows:

<table><tr><td>VDD_R_CURR_MIN VDD_W_CURR_MIN</td><td>Code for Current Consumption @ VDD</td></tr><tr><td>2:0</td><td>0=0.5mA； 1=1mA； 2=5mA； 3=10mA； 4=25mA; 5=35mA; 6=60mA; 7=100mA</td></tr></table>

Table 5-10 : VDD Min. Current Consumption

- VDD_R_CURR_MAX, VDD_W_CURR_MAX

The maximum values for read and write currents at the maximal power supply V ${}_{DD}$ are coded as follows:

<table><tr><td>VDD_R_CURR_MAX <br> VDD_W_CURR_MAX</td><td>Code for Current Consumption @ VDD</td></tr><tr><td>2:0</td><td>0=1mA; 1=5mA; 2=10mA; 3=25mA; 4=35mA; 5=45mA; 6=80mA; 7=200mA</td></tr></table>

Table 5-11 : VDD Max. Current Consumption

- C_SIZE_MULT

This parameter is used for coding a factor MULT for computing the total device size (see 'C_SIZE'). The factor MULT is defined as ${2}^{ \circ  }$ _SIZE_MULT+2.

<table><tr><td>C SIZE MULT</td><td>MULT</td></tr><tr><td>0</td><td>${2}^{2} = 4$</td></tr><tr><td>1</td><td>${2}^{3} = 8$</td></tr><tr><td>2</td><td>${2}^{4} = {16}$</td></tr><tr><td>3</td><td>${2}^{5} = {32}$</td></tr><tr><td>4</td><td>${2}^{6} = {64}$</td></tr><tr><td>5</td><td>${2}^{7} = {128}$</td></tr><tr><td>6</td><td>${2}^{8} = {256}$</td></tr><tr><td>7</td><td>${2}^{9} = {512}$</td></tr></table>

Table 5-12 : Multiply Factor for the Device Size

## ERASE_BLK_EN

The ERASE_BLK_EN defines the granularity of the unit size of the data to be erased. The erase operation can erase either one or multiple units of 512 bytes or one or multiple units (or sectors) of SECTOR_SIZE (see definition below).

If ERASE_BLK_EN=0, the host can erase one or multiple units of SECTOR_SIZE. The erase will start from the beginning of the sector that contains the start address to the end of the sector that contains the end address. For example, if SECTOR_SIZE=31 and the host sets the Erase Start Address to 5 and the Erase End Address to 40, the physical blocks from 0 to 63 will be erased as shown in Figure 5-1.

![bo_d5k9kon7aajc73849clg_185_330_1044_1161_334_0.jpg](images/bo_d5k9kon7aajc73849clg_185_330_1044_1161_334_0.jpg)

If ERASE_BLK_EN=1 the host can erase one or multiple units of 512 bytes. All blocks that contain data from start address to end address are erased. For example, if the host sets the Erase Start Address to 5 and the Erase End Address to 40, the physical blocks from 5 to 40 will be erased as shown in Figure 5-2.

![bo_d5k9kon7aajc73849clg_185_267_1554_1114_239_0.jpg](images/bo_d5k9kon7aajc73849clg_185_267_1554_1114_239_0.jpg)

Figure 5-2 : ERASE_BLK_EN = 1 Example

- SECTOR_SIZE

The size of an erasable sector. The content of this register is a 7-bit binary coded value, defining the number of write blocks (see WRITE_BL_LEN). The actual size is computed by increasing this number by one. A value of zero means one write block, 127 means 128 write blocks.

- WP_GRP_SIZE

The size of a write protected group. The content of this register is a 7-bit binary coded value, defining the number of erase sectors (see SECTOR_SIZE). The actual size is computed by increasing this number by one. A value of zero means one erase sector, 127 means 128 erase sectors.

## WP_GRP_ENABLE

A value of 0 means no group write protection possible.

## R2W_FACTOR

Defines the typical block program time as a multiple of the read access time. The following table defines the field format.

<table><tr><td>R2W_FACTOR</td><td>Multiples of read access time</td></tr><tr><td>0</td><td>1</td></tr><tr><td>1</td><td>2 (write half as fast as read)</td></tr><tr><td>2</td><td>4</td></tr><tr><td>3</td><td>8</td></tr><tr><td>4</td><td>16</td></tr><tr><td>5</td><td>32</td></tr><tr><td>6,7</td><td>reserved</td></tr></table>

Table 5-13 : R2W_FACTOR

## WRITE_BL_LEN

The maximum write data block length is computed as 2WRITE_BL_LEN, The maximum block length might therefore be in the range from 512 to 2048 bytes. Write Block Length of 512 bytes is always supported. Note that in the SD Memory Card, the WRITE_BL_LEN is always equal to READ_BL_LEN.

<table><tr><td></td><td>Block Length</td></tr><tr><td>0-8</td><td>reserved</td></tr><tr><td>9</td><td>${2}^{9} = {512}$ bytes</td></tr><tr><td>10</td><td>${2}^{10} = {1024}$ Bytes</td></tr><tr><td>11</td><td>${2}^{11} = {2048}$ Bytes</td></tr><tr><td>12-15</td><td>reserved</td></tr></table>

Table 5-14 : Data Block Length

- WRITE_BL_PARTIAL

Defines whether partial block sizes can be used in block write commands.

WRITE_BL_PARTIAL=0 means that only the WRITE_BL_LEN block size and its partial derivatives, in resolution of units of 512 bytes, can be used for block oriented data write.

WRITE_BL_PARTIAL=1 means that smaller blocks can be used as well. The minimum block size is one byte.

- FILE_FORMAT_GRP

Indicates the selected group of file formats. This field is read-only for ROM. The usage of this field is shown in Table 5-15 (Refer to FILE_FORMAT).

## COPY

Defines whether the contents is original (=0) or has been copied (=1). Setting this bit to 1 indicates that the card content is a copy. The COPY bit is a one time programmable bit except ROM card.

## PERM_WRITE_PROTECT

Permanently protects the entire card content against overwriting or erasing (all write and erase commands for this card are permanently disabled). The default value is 0, i.e. not permanently write protected.

## TMP_WRITE_PROTECT

Temporarily protects the entire card content from being overwritten or erased (all write and erase commands for this card are temporarily disabled). This bit can be set and reset. The default value is 0, i.e. not write protected.

## FILE_FORMAT

Indicates the file format on the card. This field is read-only for ROM. The following formats are defined:

<table><tr><td>FILE_FORMAT_GRP</td><td>FILE_FORMAT</td><td>Type</td></tr><tr><td>0</td><td>0</td><td>Hard disk-like file system with partition table</td></tr><tr><td>0</td><td>1</td><td>DOS FAT (floppy-like) with boot sector only (no partition table)</td></tr><tr><td>0</td><td>2</td><td>Universal File Format</td></tr><tr><td>0</td><td>3</td><td>Others/Unknown</td></tr><tr><td>1</td><td>0, 1, 2, 3</td><td>Reserved</td></tr></table>

Table 5-15 : File Formats

A more detailed description is given in the File System Specification.

## CRC

The CRC field carries the check sum for the CSD contents. It is computed according to Section 4.5. The checksum has to be recalculated by the host for any CSD modification. The default corresponds to the initial CSD contents.

#### 5.3.3 CSD Register (CSD Version 2.0)

Table 5-16 shows Definition of the CSD Version 2.0 for the High Capacity SD Memory Card and Extended Capacity SD Memory Card.

The following sections describe the CSD fields and the relevant data types for SDHC and SDXC Cards.

CSD Version 2.0 is applied to SDHC and SDXC Cards. The field name in parenthesis is set to fixed value and indicates that the host is not necessary to refer these fields. The fixed values enables host, which refers to these fields, to keep compatibility to CSD Version 1.0. The Cell Type field is coded as follows: R = readable, W(1) = writable once, W = multiple writable.

<table><tr><td>Name</td><td>Field</td><td>Width</td><td>Value</td><td>Cell Type</td><td>CSD-slice</td></tr><tr><td>CSD structure</td><td>CSD_STRUCTURE</td><td>2</td><td>01b</td><td>R</td><td>[127:126]</td></tr><tr><td>reserved</td><td>-</td><td>6</td><td>00000b</td><td>R</td><td>[125:120]</td></tr><tr><td>data read access-time</td><td>(TAAC)</td><td>8</td><td>0Eh</td><td>R</td><td>[119:112]</td></tr><tr><td>data read access-time in CLK cycles (NSAC*100)</td><td>(NSAC)</td><td>8</td><td>00h</td><td>R</td><td>[111:104]</td></tr><tr><td>max. data transfer rate</td><td>(TRAN_SPEED)</td><td>8</td><td>32h, 5Ah, 0Bh or 2Bh</td><td>R</td><td>[103:96]</td></tr><tr><td>card command classes</td><td>CCC</td><td>12</td><td>x1x110110101b</td><td>R</td><td>[95:84]</td></tr><tr><td>max. read data block length</td><td>(READ_BL_LEN)</td><td>4</td><td>9</td><td>R</td><td>[83:80]</td></tr><tr><td>partial blocks for read allowed</td><td>(READ BL PARTIAL)</td><td>1</td><td>0</td><td>R</td><td>[79:79]</td></tr><tr><td>write block misalignment</td><td>(WRITE BLK MISALIGN)</td><td>1</td><td>0</td><td>R</td><td>[78:78]</td></tr><tr><td>read block misalignment</td><td>(READ_BLK_MISALIGN)</td><td>1</td><td>0</td><td>R</td><td>[77:77]</td></tr><tr><td>DSR implemented</td><td>DSR IMP</td><td>7</td><td>X</td><td>R</td><td>[76:76]</td></tr><tr><td>reserved</td><td>-</td><td>6</td><td>00000b</td><td>R</td><td>[75:70]</td></tr><tr><td>device size</td><td>C SIZE</td><td>22</td><td>xxxxxxh</td><td>R</td><td>[69:48]</td></tr><tr><td>reserved</td><td>-</td><td>1</td><td>0</td><td>R</td><td>[47:47]</td></tr><tr><td>erase single block enable</td><td>(ERASE BLK EN)</td><td>1</td><td>1</td><td>R</td><td>[46:46]</td></tr><tr><td>erase sector size</td><td>(SECTOR SIZE)</td><td>7</td><td>7Fh</td><td>R</td><td>[45:39]</td></tr><tr><td>write protect group size</td><td>(WP GRP SIZE)</td><td>7</td><td>0000000b</td><td>R</td><td>[38:32]</td></tr><tr><td>write protect group enable</td><td>(WP GRP ENABLE)</td><td>1</td><td>0</td><td>R</td><td>[31:31]</td></tr><tr><td>reserved</td><td></td><td>2</td><td>00b</td><td>R</td><td>[30:29]</td></tr><tr><td>write speed factor</td><td>(R2W FACTOR)</td><td>3</td><td>010b</td><td>R</td><td>[28:26]</td></tr><tr><td>max. write data block length</td><td>(WRITE_BL_LEN)</td><td>4</td><td>9</td><td>R</td><td>[25:22]</td></tr><tr><td>partial blocks for write allowed</td><td>(WRITE BL PARTIAL)</td><td>1</td><td>0</td><td>R</td><td>[21:21]</td></tr><tr><td>reserved</td><td>-</td><td>5</td><td>00000b</td><td>R</td><td>[20:16]</td></tr><tr><td>File format group</td><td>(FILE FORMAT GRP)</td><td>1</td><td>0</td><td>R</td><td>[15:15]</td></tr><tr><td>copy flag</td><td>COPY</td><td>1</td><td>X</td><td>R/W(1)</td><td>[14:14]</td></tr><tr><td>permanent write protection</td><td>PERM WRITE PROTECT</td><td>1</td><td>X</td><td>R/W(1)</td><td>[13:13]</td></tr><tr><td>temporary write protection</td><td>TMP WRITE PROTECT</td><td>1</td><td>X</td><td>R/W</td><td>[12:12]</td></tr><tr><td>File format</td><td>(FILE FORMAT)</td><td>2</td><td>00b</td><td>R</td><td>[11:10]</td></tr><tr><td>reserved</td><td>-</td><td>2</td><td>00b</td><td>R</td><td>[9:8]</td></tr><tr><td>CRC</td><td>CRC</td><td>7</td><td>xxxxxxxb</td><td>R/W</td><td>[7:1]</td></tr><tr><td>not used, always'1'</td><td>-</td><td>1</td><td>1</td><td>-</td><td>[0:0]</td></tr></table>

Table 5-16 : The CSD Register Fields (CSD Version 2.0)

## TAAC

This field is fixed to 0Eh, which indicates 1 ms. The host should not use TAAC, NSAC, and R2W_FACTOR to calculate timeout and should uses fixed timeout values for read and write operations (See 4.6.2).

## NSAC

This field is fixed to 00h. NSAC should not be used to calculate time-out values.

## TRAN_SPEED

TRAN_SPEED is variable depends on bus speed mode of SD Interface. Definition of this field is same as in CSD Version1.0 in case of Default and High Speed mode. This field shall be set to 0Bh (100Mbit/sec) in both SDR50 and DDR50 mode, and shall be set to 2Bh (200Mbit/sec) in SDR104 mode. When CMD0 is received, this field is reset to 32h.

UHS-II mode is not related to this field.

- CCC

Definition of this field is same as in CSD Version1.0.

## READ_BL_LEN

This field is fixed to 9h, which indicates READ_BL_LEN=512 Byte.

## READ_BL_PARTIAL

This field is fixed to 0 , which indicates partial block read is inhibited and only unit of block access is allowed.

## WRITE_BLK_MISALIGN

This field is fixed to 0, which indicates that write access crossing physical block boundaries is always disabled in SDHC and SDXC Cards.

## READ_BLK_MISALIGN

This field is fixed to 0 , which indicates that read access crossing physical block boundaries is always disabled in SDHC and SDXC Cards.

## DSR_IMP

Definition of this field is same as in CSD Version1.0.

- C_SIZE

This field is expanded to 22 bits and can indicate up to 2 TBytes (It is the same as the maximum memory space specified by a 32-bit block address.)

This parameter is used to calculate the user data area capacity in the SD memory card (not include the protected area). The user data area capacity is calculated from C_SIZE as follows:

memory capacity = (C_SIZE+1) * 512KByte

The Minimum user area size of SDHC Card is 4,211,712 sectors (2GB + 8.5MB).

The Minimum value of C_SIZE for SDHC in CSD Version 2.0 is 001010h (4112).

The maximum user area size of SDHC Card is (32GB - 80MB)

The maximum value of C_SIZE for SDHC in CSD Version 2.0 is 00FF5Fh (65375).

The Minimum user area size of SDXC Card is 67,108,864 sectors (32GB).

The Minimum value of C_SIZE for SDXC in CSD Version 2.0 is 00FFFFh (65535).

## ERASE_BLK_EN

This field is fixed to 1, which means the host can erase one or multiple units of 512 bytes.

## SECTOR_SIZE

This field is fixed to 7Fh, which indicates 64 KBytes. This value is not related to erase operation. SDHC and SDXC Cards indicate memory boundary by AU size and this field should not be used.

## WP_GRP_SIZE

This field is fixed to 00h. SDHC and SDXC Cards do not support write protected groups.

## WP_GRP_ENABLE

This field is fixed to 0. SDHC and SDXC Cards do not support write protected groups.

## R2W_FACTOR

This field is fixed to 2h, which indicates 4 multiples. Write timeout can be calculated by multiplying the read access time and R2W_FACTOR. Refer to Section 4.6.2 about write time.

## WRITE_BL_LEN

This field is fixed to 9h, which indicates WRITE_BL_LEN=512 Byte.

## WRITE_BL_PARTIAL

This field is fixed to 0 , which indicates partial block read is inhibited and only unit of block access is allowed.

## FILE_FORMAT_GRP

This field is set to 0 . Host should not use this field.

- COPY

Definition of this field is same as in CSD Version1.0.

## PERM_WRITE_PROTECT

Definition of this field is same as in CSD Version1.0.

## TMP_WRITE_PROTECT

Definition of this field is same as in CSD Version1.0.

- FILE_FORMAT

This field is set to 0 . Host should not use this field.

## CRC

Definition of this field is same as in CSD Version1.0.

### 5.4 RCA register

The writable 16-bit relative card address register carries the card address that is published by the card during the card identification. This address is used for the addressed host-card communication after the card identification procedure. The default value of the RCA register is 0x0000. The value 0x0000 is reserved to set all cards into the Stand-by State with CMD7.

In UHS-II mode, Node ID is used as RCA. Refer to SD-TRAN Section of UHS-II Addendum for more details.

### 5.5 DSR register (Optional)

The 16-bit driver stage register is described in detail in Section 6.5.It can be optionally used to improve the bus performance for extended operating conditions (depending on parameters like bus length, transfer rate or number of cards). The CSD register carries the information about the DSR register usage. The default value of the DSR register is 0x404.

### 5.6 SCR register

In addition to the CSD register, there is another configuration register named SD CARD Configuration Register (SCR). SCR provides information on the SD Memory Card's special features that were configured into the given card. The size of SCR register is 64 bits. This register shall be set in the factory by the SD Memory Card manufacturer.

The following table describes the SCR register content.

<table><tr><td>Description</td><td>Field</td><td>Width</td><td>Cell Type</td><td>SCR Slice</td></tr><tr><td>SCR Structure</td><td>SCR_STRUCTURE</td><td>4</td><td>R</td><td>[63:60]</td></tr><tr><td>SD Memory Card - Spec. Version</td><td>SD_SPEC</td><td>4</td><td>R</td><td>[59:56]</td></tr><tr><td>data status after erases</td><td>DATA_STAT_AFTER_ERASE</td><td>1</td><td>R</td><td>[55:55]</td></tr><tr><td>CPRM Security Support</td><td>SD SECURITY</td><td>3</td><td>R</td><td>[54:52]</td></tr><tr><td>DAT Bus widths supported</td><td>SD BUS WIDTHS</td><td>4</td><td>R</td><td>[51:48]</td></tr><tr><td>Spec. Version 3.00 or higher</td><td>SD SPEC3</td><td>1</td><td>R</td><td>[47]</td></tr><tr><td>Extended Security Support</td><td>EX SECURITY</td><td>4</td><td>R</td><td>[46:43]</td></tr><tr><td>Spec. Version 4.00 or higher</td><td>SD SPEC4</td><td>1</td><td>R</td><td>[42]</td></tr><tr><td>Spec. Version 5.00 or higher</td><td>SD SPECX</td><td>4</td><td>R</td><td>[41:38]</td></tr><tr><td>Reserved</td><td></td><td>2</td><td>R</td><td>[37:36]</td></tr><tr><td>Command Support bits</td><td>CMD SUPPORT</td><td>4</td><td>R</td><td>[35:32]</td></tr><tr><td>reserved for manufacturer usage</td><td>-</td><td>32</td><td>R</td><td>[31:0]</td></tr></table>

Table 5-17 : The SCR Fields

<table><tr><td>SCR_STRUCTURE</td><td>SCR Structure Version</td><td>SD Physical Layer Specification Version</td></tr><tr><td>0</td><td>SCR version 1.0</td><td>Version 1.01-5.00</td></tr><tr><td>1-15</td><td>reserved</td><td></td></tr></table>

Note: SD_SPEC is used to indicate SCR Structure Version instead of this field.

Table 5-18 : SCR Register Structure Version

- SD_SPEC, SD_SPEC3, SD_SPEC4, SD_SPECX

The Physical Layer Specification Version is indicated in combination with SD_SPEC, SD_SPEC3, SD_SPEC4 and SD_SPECX as described Table 5-19.

<table><tr><td>SD_SPEC</td><td>SD SPEC3</td><td>SD_SPEC4</td><td>SD_SPECX</td><td>Physical Layer Specification Version Number</td></tr><tr><td>0</td><td>0</td><td>0</td><td>0</td><td>Version 1.0 and 1.01</td></tr><tr><td>1</td><td>0</td><td>0</td><td>0</td><td>Version 1.10</td></tr><tr><td>2</td><td>0</td><td>0</td><td>0</td><td>Version 2.00</td></tr><tr><td>2</td><td>1</td><td>0</td><td>0</td><td>Version 3.0X</td></tr><tr><td>2</td><td>1</td><td>1</td><td>0</td><td>Version 4.XX</td></tr><tr><td>2</td><td>1</td><td>0 or 1</td><td>1</td><td>Version 5.XX</td></tr><tr><td>2</td><td>1</td><td>0 or 1</td><td>2</td><td>Version 6.XX</td></tr><tr><td colspan="4">Others</td><td>reserved</td></tr></table>

(1) Version 2.00 hosts do not recognize SD_SPEC3, SD_SPEC4 and SD_SPECX.

(2) Version 3.00 hosts do not recognize SD_SPEC4 and SD_SPECX.

(3) Version 4.00 hosts do not recognize SD_SPECX.

(4) Future versions over Version 5.00 may use SD_SPECX (ex. SD_SPECX=1 (Version 5.XX), SD_SPECX=2 (Version 6.XX), SD_SPECX=3 (Version 7.XX), etc.).

Table 5-19 : Physical Layer Specification Version

Application Notes:

Hosts recognize Physical Layer Specification Version shall also recognize including future version.

The card manufacturer determines SD_SPEC value by conditions indicated below. All conditions shall be satisfied for each version. The other combination of conditions is not allowed.

---

Essential conditions to indicate Version 1.01 Card (SD_SPEC=0, SD_SPEC3=0, SD_SPEC4=0 and

								SD_SPECX=0)

	(1) The card does not support CMD6

	(2) The card does not support CMD8

	(3) User area capacity shall be up to 2GB

Essential conditions to indicate Version 1.10 Card (SD_SPEC=1, SD_SPEC3=0, SD_SPEC4=0 and

								SD_SPECX=0)

	(1) The card shall support CMD6

	(2) The card does not support CMD8

	(3) User area capacity shall be up to 2GB

Essential conditions to indicate Version 2.00 Card (SD_SPEC=2, SD_SPEC3=0, SD_SPEC4=0 and

								SD_SPECX=0)

	(1) The card shall support CMD6

	(2) The card shall support CMD8

	(3) The card shall support CMD42

	(4) User area capacity shall be up to 2GB (SDSC) or 32GB (SDHC)

	(5) Speed Class shall be supported (SDHC)

Essential conditions to indicate Version 3.00 Card (SD_SPEC=2, SD_SPEC3=1, SD_SPEC4=0 and

								SD_SPECX=0)

	(1) The card shall support CMD6

	(2) The card shall support CMD8

	(3) The card shall support CMD42

	(4) User area capacity shall be up to 2GB (SDSC) or 32GB (SDHC)

		User area capacity shall be more than or equal to 32GB and up to 2TB (SDXC)

---

---

	(5) Speed Class shall be supported (SDHC or SDXC)

Optional conditions to indicate Version 3.00 Card

A card supports any of following functions shall satisfy essential conditions of Version 3.00 Card

	(1) Speed Class supported under the conditions defined in Version 3.00

	(2) UHS-I supported card

	(3) CMD23 supported card

Essential conditions to indicate Version 4.XX Card (SD_SPEC=2, SD_SPEC3=1, SD_SPEC4=1 and

											SD_SPECX=0)

		(1) Same as the essential conditions of Version 3.00 device

	(2) Support any of additional functions defined by Version 4.XX:

			Following functions (a) to (c) are defined by Version 4.00.

					(a) Support of CMD48 and CMD49

					(b) Support of UHS-II mode

					(c) Support of DPS

			Following functions (d) to (f) are defined by Version 4.10.

					(d) Support of CMD58 and CMD59

					(e) Support of Power Management Functions

					(f) Support of Speed Grade 1 for UHS-II mode

			Following function (g) is defined by Version 4.20.

					(g) Support of Speed Grade 3

Essential conditions to indicate Version 5.XX Card (SD_SPEC=2, SD_SPEC3=1, SD_SPEC4=0 or 1

											and SD_SPECX=1. If at least one function of Version 4.XX is supported,

											SD_SPEC4=1. Otherwise, SD_SPEC4=0.)

	(1) Same as the essential conditions of Version 3.00 device

		(2) Support any of additional functions defined by Version 5.XX:

		Following function (a) is defined by Version 5.00

					(a) Support of Video Speed Class

				Following functions (b) to (d) are defined by Version 5.10.

					(b) Support of Application Performance Class 1

					(c) Support of Discard and FULE

					(d) Support of CMD42 COP Option

	(3) Speed Class support is treated as optional (SDHC or SDXC)

Essential conditions to indicate Version 6.XX Card (SD_SPEC=2, SD_SPEC3=1, SD_SPEC4=0 or 1

											and SD_SPECX=2. If at least one function of Version 4.XX is supported,

											SD_SPEC4=1. Otherwise, SD_SPEC4=0.)

				(1) Same as the essential conditions of Version 5.XX device

				(2) Support any of additional functions defined by Version 6.XX:

Following functions (a) to (f) are defined by Version 6.00.

					(a) Support of Application Performance Class 2 [shall support (b), (c) and (d) as well]

					(b) Support of Command Queue

					(c) Support of Cache

					(d) Support of LVS

					(e) Support of Self Maintenance

					(f) Support of Range C and Range D for UHS-II

	Application Notes:

	Note that Version 5.XX specification onwards the Speed Class 2 support of the card is modified

	from mandatory to optional while it was treated as mandatory in Version 2.00, 3.00 and 4.XX.

---

The requirements of supporting commands mentioned above are for the optional commands, the support of which depends on versions (SD_SPEC, SD_SPEC3, SD_SPEC4 and SD_SPECX). Refer to Table 4-21 (and Notes below the table) about the mandatory and optional commands in the card.

## DATA_STAT_AFTER_ERASE

Defines the data status after erase, whether it is 0 or 1 (the status is card vendor dependent).

## SD_SECURITY

This field indicates CPRM Security Specification Version for each capacity card. The definition of Protected Area is different in each capacity card.

<table><tr><td>SD_SECURITY</td><td>CPRM Security Version</td></tr><tr><td>0</td><td>No Security</td></tr><tr><td>1</td><td>Not Used</td></tr><tr><td>2</td><td>SDSC Card (Security Version 1.01)</td></tr><tr><td>3</td><td>SDHC Card (Security Version 2.00)</td></tr><tr><td>4</td><td>SDXC Card (Security Version 3.xx)</td></tr><tr><td>5 - 7</td><td>Reserved</td></tr></table>

Table 5-20 : CPRM Security Version

The basic rule of setting this field:

SDSC Card sets this field to 2 (Version 1.01)

SDHC Card sets this field to 3 (Version 2.00).

SDXC Card sets this field to 4 (Version 3.xx).

Note that it is mandatory for a regular writable SD Memory Card to support Security Protocol. For ROM (Read Only) and OTP (One Time Programmable) types of the SD Memory Card, the security feature is optional.

## SD_BUS_WIDTHS

Describes all the DAT bus widths that are supported by this card.

<table><tr><td>SD_BUS_WIDTHS</td><td>Supported Bus Widths</td></tr><tr><td>Bit 0</td><td>1 bit (DAT0)</td></tr><tr><td>Bit 1</td><td>reserved</td></tr><tr><td>Bit 2</td><td>4 bit (DAT0-3)</td></tr><tr><td>Bit 3</td><td>reserved</td></tr></table>

Table 5-21 : SD Memory Card Supported Bus Widths

Since the SD Memory Card shall support at least the two bus modes 1-bit or 4-bit width, then any SD Card shall set at least bits 0 and 2 (SD_BUS_WIDTH="0101").

## EX_SECURITY

This field indicates Extended Security which is defined by the Part A4 Data Protection System Specification Version 1.00 or may be defined from some versions of the Part 3 Security Specification.

<table><tr><td>EX SECURITY</td><td>Extended Security</td></tr><tr><td>0000b</td><td>Extended Security is not supported.</td></tr><tr><td>Others</td><td>Extended Security is supported. <br> SCR[44:43] is defined by the Part A4 Data Protection System Specification. SCR[46:45] is reserved for future extension.</td></tr></table>

Table 5-22 : Extended Security

## CMD_SUPPORT

Support bit of new commands are defined to Bit 33-32 of SCR.

<table><tr><td>SCR Bit</td><td>Supported Command</td><td>Command</td><td>CCC</td><td>Remark</td></tr><tr><td>35</td><td>Extension Register Multi-Block</td><td>CMD58/59</td><td>11</td><td>Optional. <br> If CMD58/59 is supported, CMD48/49 shall be supported.</td></tr><tr><td>34</td><td>Extension Register Single Block</td><td>CMD48/49</td><td>11</td><td>Optional.</td></tr><tr><td>33</td><td>Set Block Count</td><td>CMD23</td><td>2,4</td><td>Mandatory for UHS104 card</td></tr><tr><td>32</td><td>Speed Class Control</td><td>CMD20</td><td>2,</td><td>Mandatory for SDXC card</td></tr></table>

Table 5-23 : Command Support Bits

### 5.7 Function Extension Specification

There are demands for adding extension functions in the SD Memory Card. With regard to CMD6, it is not suitable for active control but suitable for selecting one of functions at initialization. Then new function extension method suitable for active control is introduced.

Extension Register is introduced to control extension functions. The Extension Register space is independent to Memory Space accessed by CMD17/18 and CMD24/25. Commands CMD48/49 and CMD58/59 are defined to access Extension Register Space.

CMD48: Read Extension Register Single Block Command

CMD49: Write Extension Register Single Block Command

CMD58: Read Extension Register Multi-Block Command

CMD59: Write Extension Register Multi-Block Command

There are two types of Extension Register Spaces; Memory Extension Register Space and I/O Extension Register Space. I/O Extension Register Space is equivalent to the space accessed by CMD52 and CMD53 as defined by the SDIO Specification.

As most host systems can perform 512byte block basis read/write operation, CMD48/49 are defined as 512 bytes fixed block length commands. "Data Port" can be defined in the Extension Register space to perform data transfer between host and a function device. Location of Data Port is defined by each function specification. CMD49 has specific features to perform bit operation without "Read Modify Write". Multiple blocks data transfer is supported by CMD58/59 to increase performance.

This function extension method also defines "General Information" to realize Plug & Play in a host system. General Information includes information to find function driver.

Host shall set reserved bits in a defined writable Extension Register to 0. Even if reserved bits were set to 1 , Device is not necessary to set reserved bits to 1

Function Extension Specification is newly added to the Physical Layer Version 4.00 and is applicable from the Physical Version 4.00 products. This function may be supported on SDHC and SDXC Card and is not supported through SPI interface. From the Physical Layer Version 4.10, Multi-Block commands are supported.

#### 5.7.1 Extension Register Space

Figure 5-3 shows Extension Register Space. The space is divided into 256 pages per a Function Number. Each page is 512 byte length of fixed address boundary. Function Number is 1 to 15 in case of Memory Space and 1 to 7 in case of I/O Space. CMD48/49 cannot access data across page boundary.

Embodiment of Extension Register Set is defined anywhere in the Extension Register Space by a Function Specification. Extension Register Set should be treated as a different type of register from that shown in Table 3-2.

![bo_d5k9kon7aajc73849clg_196_294_1592_1221_390_0.jpg](images/bo_d5k9kon7aajc73849clg_196_294_1592_1221_390_0.jpg)

Figure 5-3 : Extension Register Space

#### 5.7.2 Extension Register Commands

5.7.2.1 Extension Register Read Command (Single Block)

Figure 5-4 shows definition of Read Extension Register Single Block Command (CMD48). Bus timing of this command is equivalent to a single block read command (CMD17). The response type is R1. Data block length is fixed to 512-byte length.

![bo_d5k9kon7aajc73849clg_197_225_430_1353_714_0.jpg](images/bo_d5k9kon7aajc73849clg_197_225_430_1353_714_0.jpg)

Figure 5-4 : Read Extension Register Single Block Command (CMD48)

Fields in the argument of CMD48:

MIO: Selection of Memory Space or I/O Space (0: Memory Space, 1: I/O Space)

There are two independent spaces; Memory Extension Register Space and I/O Extension Register Space. Which space accessed is selected by this bit. I/O Extension Register Space is equivalent to CMD52/53 SDIO space. (Refer to Part E1 SDIO Specification and Part E7 iSDIO Specification.)

FNO: Function Number

Unique Function Number is assigned to each function. FNO helps host to distinguish functions and enables card to check sequence of commands. Up to 15 functions may be assigned for memory and up to 7 functions may be assigned for I/O.

ADDR: Address of Extension Register Space

Lower 9-bit is used as offset address in a page and upper 8-bit is used as page number. Up to 256 pages is addressable.

LEN: Effective Length of a Page

On accessing Data Port, card ignores this field but host shall set this field to 000h. If access is not to Data Port, this field is used to set effective data length (byte unit) in a page.

Figure 5-5 shows read timing of Extension Register. The register area for read is specified by ADDR and LEN and shall be in a page boundary. The register data is set from the top of 512-byte data block and the rest is filled with dummy data. If data length is specified over a page boundary (512 bytes), surplus data in next page is not read and not set in the data block. The maximum data access time from the end bit of CMD48 is 1 second. Data zero shall be read when reading from unassigned register area which is in the

register sets assigned by the General Information.

![bo_d5k9kon7aajc73849clg_198_285_271_1232_570_0.jpg](images/bo_d5k9kon7aajc73849clg_198_285_271_1232_570_0.jpg)

Figure 5-5 : Extension Register Read Operation by CMD48

Extension Register can be used to interface a function device. Use of Data Port is useful to perform data transfer between host and the device. Figure 5-6 shows read timing of Data Port. Data Port can be defined anywhere in Extension Register space by implementation of the card. If FNO and ADDR are matched to the Data Port location (1 byte), a data of the function device can be read. Data from the device is set in the data block of CMD48. Data length is fixed 512 bytes. The maximum data access time of Data Port from the end bit of CMD48 is 1 second.

![bo_d5k9kon7aajc73849clg_198_270_1197_1263_485_0.jpg](images/bo_d5k9kon7aajc73849clg_198_270_1197_1263_485_0.jpg)

Figure 5-6 : Data Port Read Operation by CMD48

5.7.2.2 Extension Register Write Command (Single Block)

Figure 5-7 shows definition of Write Extension Register Single Block Command (CMD49). Bus timing of this command is equivalent to a single block write command (CMD24). The response type is R1. Data block length is fixed to 512-byte length.

![bo_d5k9kon7aajc73849clg_199_233_369_1337_762_0.jpg](images/bo_d5k9kon7aajc73849clg_199_233_369_1337_762_0.jpg)

Figure 5-7 : Write Extension Register Single Block Command (CMD49)

Fields in the argument of CMD49:

MIO: Selection of Memory Space or I/O Space (0: Memory Space, 1: I/O Space)

There are two independent spaces; Memory Extension Register Space and I/O Extension Register Space. Which space accessed is selected by this bit.

FNO: Function Number

Unique Function Number is assigned to each function. FNO helps host to distinguish functions and enables card to check sequence of commands. Up to 15 functions may be assigned for memory and up to 7 functions may be assigned for I/O.

MW: Mask Write Operation (0: Mask is disabled, 1: Mask is enabled)

On accessing Data Port, card ignores this field but host shall set this bit to 0. If access is not to Data Port, this bit determines the meaning of LEN/MASK field.

If this bit is set to 0, LEN/MASK field is used to specify data length.

If this bit is set to 1, LEN/MASK field is used to specify mask data and data length is considered as 1 byte. Destination in Extension Register is specified by FNO and ADDR. The first byte in the data block is used for a write data. Bit operation between destination and write data is dependent on mask data. If a mask bit is set to 0 , a bit of the destination correspondent stays unchanged. If a mask bit is set to 1, a bit of write data correspondent is written to the destination.

ADDR: Address of Extension Register Space

Lower 9-bit is used as offset address in a page and upper 8-bit is used as page number. Up to 256 pages is addressable.

LEN/MASK: Effective Length of a Page

On accessing Data Port, card ignores this field but host shall set this field to 000h. If access is not to Data Port, meaning of this field is dependent on MW.

If MW=0, this field is used for setting effective data length (byte unit) in a page. Effective data is started from top of data block and only effective data specified by this length is written to Extension Register and the rest of block data is discarded and not written. This feature is useful to avoid read modify write operation.

If MW=1, this field is used for setting mask data (1 byte) and perform mask write operation.

Figure 5-8 shows write timing of Extension Register. The register area for write is specified by ADDR and LEN, and shall be in a page boundary. The other register area is not affected by this write operation. The write data is set from the top of 512-byte data block and the rest is filled with dummy data. The write data is written to Extension Register area specified by FNO and ADDR. If the register area is specified to across page boundary (512 bytes), data of next page is not written.

Mask write operation is supported to enable bit operation with mask data (MW=1). Data length is always 1 byte. Host is not necessary to perform read modify write operation by using mask operation. A byte write data is set in the top of 512-byte data block. 8-bit mask in the argument is corresponded to the byte write data. Setting Mask to 1 writes a write data bit to the register. Setting Mask to 0 prevents to change a register bit. Busy is indicated until CMD49 operation is completed. The maximum busy length to write Extension Register is 1 second.

![bo_d5k9kon7aajc73849clg_200_250_958_1297_561_0.jpg](images/bo_d5k9kon7aajc73849clg_200_250_958_1297_561_0.jpg)

Figure 5-8 : Extension Register Write Operation by CMD49

Figure 5-9 shows write timing of Data Port. Extension Register is used to interface a function device. If FNO and ADDR are matched to the Data Port location (1 byte), a 512-byte data block is sent to the function device. The data is not written to Extension Register and Extension Register is not affected by this Data Port write operation. The maximum busy length to write Data Port is 1 second.

![bo_d5k9kon7aajc73849clg_201_227_200_1351_460_0.jpg](images/bo_d5k9kon7aajc73849clg_201_227_200_1351_460_0.jpg)

Figure 5-9 : Data Port Write Operation by CMD49

##### 5.7.2.3 Multiple Block Data Transfer

Multi-block data transfer can be supported by using CMD58/59. CMD58/59 are optional and SCR bit 35 is assigned as the support bit of CMD58/59. If CMD58/59 are supported, CMD48/49 shall be supported.

## (1) Accessible Location

CMD58/59 are mainly used to transfer multiple pages of data through Data Port and also may be used to access multiple pages of Extension Register. All 17-bit Address in the argument is effective to recognize Data Port location. If the address is not Data Port, the address of CMD58/59 should indicate top of page boundary of Extension Register (Card masks Lower 9-bit address to 0). If a target address becomes illegal, operation will stop. For example, if data transfer encounters a boundary between Data Port and Non Data Port, or function boundary, the card may terminate the data transfer.

(2) Total Data Length

As there is not enough space in the argument to specify total data length, concept of "Block Unit" is introduced. Total data length is determined by (Block Unit) x (Block Unit Count).

Two types of Block Units can be selected by Block Unit Select (BUS bit-34 in the argument) either 512Bytes (BUS=0) for smaller data transfer or 32KBytes (BUS=1) for larger data transfer. 32KBytes is adopted for considering a cluster size of FAT file system. 32KByte Block Unit means that 64 blocks (64 x 512Bytes) is considered as a data transfer unit. Block Unit Count is assigned to Bit 16-08 in the argument. Total Data length is calculated as follows:

BUS=0: 512 Byte (Block Unit) x Block Unit Count (BUC)

BUS=1: 32KByte (Block Unit) x Block Unit Count (BUC)

Block Length is fixed to 512 bytes regardless of Block Unit.

## (3) Busy Length and Access Time

Maximum busy length for each busy period and maximum data access time for each read data block are defined as 1 second. Card should follow Function Specification if it defines shorter Busy Length and Access Time.

## (4) Abort Qperation

CMD12 is used to force the card to go back to "tran" state. Host may issue CMD12 on detecting timeout.

5.7.2.4 Extension Register Read Command (Multi-Block)

CMD58 is assigned as Read Multi-Block Command as shown in Figure 5-10.

BUS and BUC are explained in Section 5.7.2.3 and the definition of other fields is equivalent to CMD48 in Section 5.7.2.1.

![bo_d5k9kon7aajc73849clg_202_307_358_1190_699_0.jpg](images/bo_d5k9kon7aajc73849clg_202_307_358_1190_699_0.jpg)

Figure 5-10 : Read Extension Register Multi-Block Command (CMD58)

Figure 5-11 shows CMD58 read timing from Extension Register and Data Port. Bus timing of this command is equivalent to a multi-block read command (CMD18). Data zero shall be read when reading from unassigned register area which is in the register sets assigned by the General Information.

![bo_d5k9kon7aajc73849clg_202_256_1278_1216_763_0.jpg](images/bo_d5k9kon7aajc73849clg_202_256_1278_1216_763_0.jpg)

Figure 5-11 : Extension Register and Data Port Read Operation by CMD58

5.7.2.5 Extension Register Write Command (Multi-Block)

CMD59 is assigned for Write Multi-Block Command as shown in Figure 5-12.

BUS and BUC are explained in Section 5.7.2.3 and the definition of other fields is equivalent to CMD49 in Section 5.7.2.2.

![bo_d5k9kon7aajc73849clg_203_304_360_1229_703_0.jpg](images/bo_d5k9kon7aajc73849clg_203_304_360_1229_703_0.jpg)

Figure 5-12 : Write Extension Register Multi-Block Command (CMD59)

Figure 5-13 shows CMD59 write timing to Extension Register and Data Port. Bus timing of this command is equivalent to a multi-block write command (CMD25).

![bo_d5k9kon7aajc73849clg_203_279_1226_1284_802_0.jpg](images/bo_d5k9kon7aajc73849clg_203_279_1226_1284_802_0.jpg)

Figure 5-13 : Extension Register and Data Port Write Operation by CMD59

5.7.2.6 Error Status Indication

On detecting Illegal Command Error or Command CRC Error, the card indicates the error to the next R1 response. Backend errors of Extension Functions (ex. network error of I/O function, etc.) shall not be indicated in R1 (backend errors are reserved for memory) and shall be handled by using Error Status register, which is defined by each function specification. Interface errors (ex. illegal argument of CMD48/49/58/59) may be indicated to R1 or Error Status register.

#### 5.7.3 General Information

Extended Function is supposed to be controlled by a Function Driver on a host system. Host Driver is responsible to find and load the pre-installed Function Driver to use a function on a SD card. Host System can use any function by this method. General Information is defined to realize Plug & Play in Host System. There are two types of Function Drivers. One is Standard Function Driver for Controlling Standard Register Set that will be provided by OS vendor or Host System vendor. The other is Particular Function Driver for Controlling Specific Register Set that is provided by the vendor who made a Function.

Figure 5-14 shows location and size of General Information for Memory (MIO=0). General Information is located from page 0 of FNO=0 and the length of General Information is variable up to 1024 bytes (up to page 1) depends on the number of functions supported on a card. The length (in byte) is indicated in a field of General Information.

![bo_d5k9kon7aajc73849clg_205_521_664_763_366_0.jpg](images/bo_d5k9kon7aajc73849clg_205_521_664_763_366_0.jpg)

Figure 5-14 : General Information for Memory

Location of General Information for I/O is defined by Part E7 iSDIO Specification Version 1.00. Format of General Information is same as memory.

Figure 5-15 shows Data Structure of General Information. All fields are defined as little endian format. Least significant byte is indicated in lower byte.

The first 16 bytes are assigned as header of General Information. After that multiple of Extensions are described. An Extension is specified by from Standard Function Code field to the last Extension Address field.

<table><tr><td></td><td>Structure Revision</td><td>2 bytes</td><td>Structure Revision of General Information</td></tr><tr><td></td><td>General Information Length</td><td>2 bytes</td><td>Length is up to 1024 bytes (2 pages)</td></tr><tr><td>Header $N \rightarrow$</td><td>Number of Extensions</td><td>1 byte</td><td>The number of extensions supported in a device</td></tr><tr><td></td><td>Reserved</td><td>11 byte</td><td>Set to all 0 (16 bytes header area)</td></tr><tr><td></td><td>Extension 1 Standard Function Code (SFC)</td><td>2 bytes</td><td>Top of Extension 1 Information <br> An unique code is assigned to a Standard Function.</td></tr><tr><td></td><td>Extension 1 Function Capability Code (FCC)</td><td>2 bytes</td><td>Capability Code enables host to select an optimized standard function driver for the Standard Function Code.</td></tr><tr><td></td><td>Extension 1 <br> Function Manufacturer Code (FMC)</td><td>2 bytes</td><td>Manufacturer Code is assigned by USB-IF. <br> 8-bit JEDEC Manufacturer Code may be used.</td></tr><tr><td></td><td>Extension 1 Function Manufacturer Name (FMN)</td><td>16 bytes</td><td>Describe manufacturer name or seller name in ASCII</td></tr><tr><td></td><td>Extension 1 <br> Particular Function Code (PFC)</td><td>2 bytes</td><td>Particular Function Code is managed by a device manufacturer. This is used to find a particular function driver.</td></tr><tr><td>Ext. 1</td><td>Extension 1 <br> Function Name (FN)</td><td>16 bytes</td><td>Describe Function Information by ASCII. <br> This field is managed by a manufacturer.</td></tr><tr><td></td><td>Pointer to Next Extension</td><td>2 bytes</td><td>Start Address of Next Extension Information (Lower 16-bit) FNO=000b, Address bit 17 is always treated as 0.</td></tr><tr><td></td><td>Number of Register Sets (=X)</td><td>1 byte</td><td>The number of Register Sets described below.</td></tr><tr><td></td><td>Reserved</td><td>1 byte</td><td>00h</td></tr><tr><td></td><td>Register Set Address 1</td><td>4 bytes</td><td>The first Register Set of Extension 1</td></tr><tr><td></td><td>Register Set Address 2</td><td>4 bytes</td><td>The second Register Set of Extension 1</td></tr><tr><td></td><td>............</td><td></td><td></td></tr><tr><td></td><td>Reaister Set Address X</td><td>4 bytes</td><td>The Xth Register Set of Extension 1</td></tr><tr><td>Ext. 2</td><td>Extension 2 Standard Function Code <br> ............</td><td>2 bytes</td><td>Top of Extension 2 Information</td></tr><tr><td></td><td>Register Set Address Y</td><td>4 bytes</td><td>The Yth Register Set of Extension 2</td></tr><tr><td>Ext. N</td><td>Extension N Standard Function Code <br> ...........</td><td>2 bytes</td><td>Top of Extension N Information</td></tr><tr><td></td><td>Reaister Set Address Z</td><td>4 bytes</td><td>The Zth Register Set of Extension N</td></tr><tr><td></td><td>Unused Area</td><td></td><td>Set to all 0.</td></tr></table>

Figure 5-15 : Data Structure of General Information

##### 5.7.3.1 Common Header Fields

5.7.3.1.1 Structure Revision (2-byte)

This field indicates Structure Revision of General Information. If a new field is added and structure is modified, a value of this field is incremented. A new field is added after the last field of a function. Driver shall calculate next function location by using Pointer to Next Extension. 0000h is indicated in this version.

5.7.3.1.2 General Information Length (2-byte)

This field indicates the length of General Information in byte unit. If the length is over 512 bytes, two pages are used to describe General Information. The maximum length is defined as 1024 bytes.

5.7.3.1.3 Number of Extensions (1-byte)

This field indicates the number of extension functions supported on a card. In case of Memory, the number of function is 1 to 15. In case of I/O, the number of function is 1 to 7.

##### 5.7.3.2 Function Fields per Function

5.7.3.2.1 Standard Function Code (SFC 2-byte)

This field is used to find a Standard Function Driver. Non Standard Function sets this field to 0000h. Code assignment is independent between memory and SDIO.

5.7.3.2.2 Function Capability Code (FCC 2-byte)

Host Driver uses this field to select one of Standard Function Drivers when different types of Standard Function Drivers exist to a Standard Function Code. Function Specification may define options in this field to distinguish driver types. How to use this field is up to host system implementation. Setting 0000h to this field means that Host Driver selects a Standard Function Driver by a Standard Function Code without using this field.

5.7.3.2.3 Function Manufacturer Code (FMC 2-byte)

This field indicates a manufacturer code and is used to find a Particular Function Driver. Setting of this field to 0000h means that a defined standard function is not dependent on vendors.

The FMC field identifies the SDIO Card's manufacturer. A two-byte code (2nd byte as non-zero) is assigned by the USB Implementers Forum (USB-IF). The code with 2nd byte zero is reserved for manufacturers who have an eight-bit JEDEC manufacturer code assigned by JEDEC Publication 106. Manufacturers may use their eight-bit JEDEC manufacturer code as the 1st byte of FMC. For example, if a JEDEC manufacturer code is 89h, its FMC is 0089h. USB-IF has all responsibility for managing manufacturer code including 2 byte codes which are assigned by the former PCMCIA organization. Two byte manufacturer codes assigned by USB-IF and by PCMCIA can be used for FMC. If a manufacturer does not currently have a FMC assigned, they should request assignment of a new manufacture code from USB-IF by mailing to admin@usb.org.

5.7.3.2.4 Function Manufacturer Name (FMN 16-byte)

This field is used to describe manufacturer name or seller name by ASCII character that is correspondent to Function Manufacturer Code. Unused area is filled with 00h. Common Name of an organization may be used.

5.7.3.2.5 Particular Function Code (PFC 2-byte)

This field is used to find a Particular Function Driver and definition of code is managed by a vendor described in FMC and FMN. If Particular Function Driver is not supported, this filed is set to 0000h.

5.7.3.2.6 Function Name (FN 16-byte)

This field is used to describe Function Description by ASCII character. Unused area is filled with 00h.

5.7.3.2.7 Pointer to Next Extension (2-byte)

This field indicates offset address of next function location from the top of General Information. Lower 10-bit is used to indicate offset and upper 6-bit shall be set to 0.

Driver shall calculate location of next function information by this field because a new field may be added at the end of function information. Then the current last field may not be the last one in future. The last function sets this field to 0000h. The last function number N is set to Number of Extensions field.

5.7.3.2.8 Number of Register Sets (1-byte)

Multiple of register set can be assigned per a function. This field indicates number of register sets in the function specified by FNO. A list of Extension Register Set Address follows after this field. The first register set is supposed to be started from top of a function space.

5.7.3.2.9 Extension Register Set Address (4-byte for each)

This field indicates FNO and start address of a register set. Assignment of this 4-byte field is shown in Table 5-24.

<table><tr><td>31-22</td><td>21-18</td><td>17</td><td>16-00</td></tr><tr><td>10-bit</td><td>4-bit</td><td>1-bit</td><td>17-bit</td></tr><tr><td>Reserved (0000000000b)</td><td>FNO</td><td>0</td><td>Start Address of a Register Set</td></tr></table>

Bit 21-18: 4-bit FNO for Memory Space

Bit 21-19: 3-bit FNO for I/O Space. (Bit 18=0).

Table 5-24 : Field Definition of Extension Register Set Address

Refer to Appendix F.1 about how to identify Function Driver.

#### 5.7.4 Revision Management

A function should assign Revision Register in the Function Extension Register Set to indicate the function revision. Functionality of the function may be extended by increasing the function revision. Higher revision shall include all functionality of lower revision to keep compatibility. Function Driver has driver revision which is correspond to the function revision. Any revision of function shall be able to be used with any revision combination of function driver. By reading the Revision Register, Function Driver knows usable functionality which is determined by lower revision of either function or driver.

#### 5.7.5 Event Indication Method

##### 5.7.5.1 FX_EVENT (Bit06 of Card Status)

An event indication method is introduced from Version 4.20. Card may use Bit06 of R1 (R1b) response of any SD command to indicate event generation. The Bit06 is named FX_EVENT (Function Extension Event). By using this method, SD Memory Card can notify host of event generation to get a driver to deal with the event. Support of host is required to detect events. This method is able to reduce frequency of polling considerably rather than each Function Driver executes polling. An example implementation of Host

Event Detection is described in Appendix F.2

##### 5.7.5.2 Function Extension Event (FXE) Register Set

As multiple of functions can be supported by using Function Extension feature, card needs to provide information which function generates an event. For this purpose, "Function Extension Event (FXE) Register Set" is placed just after the location of General Information (Space of FNO=0). Table 5-25 shows the format of the FXE Register Set.

<table><tr><td>Offset</td><td>Register Name</td><td>Symbol</td><td colspan="3">Type</td></tr><tr><td>0</td><td>Page Revision $= {01}\mathrm{\;h}$</td><td>FXE_REV</td><td>Read only</td><td>Register</td><td>Standard</td></tr><tr><td>1</td><td>Number of Functions using FX_EVENT</td><td>FXE_NUM</td><td>Read only</td><td>Register</td><td>Standard</td></tr><tr><td>2</td><td>Function Event Flag (7-0)</td><td>FXE_FEFL</td><td>Read only</td><td>Register</td><td>Standard</td></tr><tr><td>3</td><td>Function Event Flag (15-8)</td><td>FXE_FEFH</td><td>Read only</td><td>Register</td><td>Standard</td></tr></table>

Table 5-25 : Function Extension Event Register

- FXE_REV (Offset 0: Page Revision)

This revision will increase if FXE Register Set is modified. The register set shall be backward compatible and host needs to accept larger revision setting even currently not defined.

00h: FXE Register Set is not supported.

01h: FXE Register is supported.

02h-FFh: Reserved.

## FXE_NUM (Offset 1: Number of Functions using FX_EVENT)

Lower 4-bit indicates the number of functions using FX_EVENT. Upper 4-bit is set to 0000b as reserved field.

00h: There is no function to use FX_EVENT. Another method may be used to detect events.

01h: A function uses FX_EVENT even card has multiple functions. Only one bit of FXE_FEFx may be set to 1 as fixed value to simplify card implementation (changing the bit is not required). The bit number of FXE_FEFx set to 1 represents which function number uses FX_EVENT.

02h-0Fh: Multiple of functions will use FX_EVENT. The card needs to set and clear FXE_FEFx.

## FXE_FEFx (Offset 2, 3: Function Event Flag)

FXE_FEFx represents two 8-bit registers FXE_FEFL and FXE_FEFH. Content of this register is valid when FX_EVENT is set to 1. Each bit is correspondent to a function number (FNO 0 to 15) which generates events. If FXE_NUM=01h, this register may be set to a fixed value so that only one bit of this field is set to 1. If FXE_NUM>01h, each of this register bit is set and cleared by "Event Status Register" (refer to next section) defined in a function number of Extension Register Space.

Bit=1: A function of correspondent function number generates an event

Bit=0: A function of correspondent function number does not generate any event

Table 5-26 shows summary of setting combination of FXE Register Set.

<table><tr><td colspan="3">FXE Register Fields</td><td>R1 Bit 06</td><td rowspan="2">Note</td></tr><tr><td>FXE_REV</td><td>FXE_NUM</td><td>FXE_FEFx</td><td>FX_EVENT</td></tr><tr><td>00h</td><td>00h</td><td>Not used</td><td>Not supported</td><td>There is no function using FX_EVENT</td></tr><tr><td rowspan="2">>= 01h</td><td>01h</td><td>Fixed value</td><td>Supported</td><td>A unique function uses FX_EVENT</td></tr><tr><td>> 01h</td><td>Set / Clear</td><td>Supported</td><td>Multi-functions use FX_EVENT</td></tr></table>

Table 5-26 : Setting Combination of FXE Register Set

5.7.5.3 Event Status Register

A Function that has capability to generate events need to assign "Event Status Register" in an Extension Register Space of a correspondent function number. This register will indicate details of event information so that Function Driver can solve the events and card will use it to control set/clear of FXE_FEFx register. If this register indicates generation of any event, correspondent bit of FXE_FEFx is set to 1 . The bit is cleared when Function Driver deals with the events. If there are no events unsolved, correspondent bit of FXE_FEFx is cleared. If a new event is generated, status in this register and a bit of FXE_FEFx will be set again. FXE_NUM=01h may be treated as exceptional by setting fixed value in FXE_FEFx to simplify card implementation. Once FX_EVENT is set to 1, host should repeat event service at some interval until all events are solved.

##### 5.7.5.4 FX_EVENT Enable

Each Function needs to have "FX_EVENT Enable" to enable event indication on Bit06 of R1. Setting of FX_EVENT is disabled in default. "FX_EVENT Enable" control bit will be assigned to each function's Extension Register Space and it is enabled during a function initialization.

### 5.8 Application Specification on Function Extension

All application specifications defined in this section are assigned to Memory Extension Register Space. Assignment of Standard Function Code for memory is managed by Table 5-27.

<table><tr><td>Function Name</td><td>Standard Function Code</td></tr><tr><td>Power Management Function</td><td>0001h</td></tr><tr><td>Performance Enhancement Function</td><td>0002h</td></tr></table>

Table 5-27 : Standard Function Code Assignment Table

#### 5.8.1 Power Management Function

5.8.1.1 Abstract of Power Management Function

This Section defines three power management functions on Extension Register.

## (1)Features of Power Off Notification

Power Off Notification is defined to ensure higher reliability and safety for data stored in the SD Memory Card. Host should use Power Off Notification (if card support/it) before shut down the card power to avoid problems likely occurs by sudden power off.

## (2)Features of Power Sustenance

Card may request host to sustain card power as much as possible to improve card performance. If host accept power sustenance, the card may operate even while host does not use the card. Once host accepts power sustenance, host should keep card power as much as possible until host system power down.

## (3)Features of Power Down Mode

Host may let the card to go into lower power consumption mode while host does not intend to use the card (Power consumption level is dependent on implementation.). The card can be used again without re-initialization by retrieving from Power Down Mode (in tran state).

5.8.1.2 Extension Register Set for Power Management

Table 5-28 shows Power Management Register Set consists of 3 bytes registers. Start address of this register is indicated by General Information.

<table><tr><td>Offset</td><td>Register Name</td><td colspan="3">Type</td></tr><tr><td>0</td><td>Power Management Revision</td><td>Read only</td><td>Register</td><td>Standard</td></tr><tr><td>1</td><td>Power Management Status Register</td><td>Read only</td><td>Register</td><td>Standard</td></tr><tr><td>2</td><td>Power Management Setting Register</td><td>Read/Write</td><td>Register</td><td>Standard</td></tr></table>

Table 5-28 : Power Management Register Set

Figure 5-16 shows Power Management Revision register. Lower 4-bit is assigned to revision of Power Management Register Set. The first version is indicated to 0000b. Power Management Functions may be updated with keeping former versions compatibility. Revision will be incremented for every update. A driver for controlling Power Management register compares card register revision and own driver revision to determine which functions can be used. This register is read only type and is not affected to a write operation.

![bo_d5k9kon7aajc73849clg_211_298_292_1197_293_0.jpg](images/bo_d5k9kon7aajc73849clg_211_298_292_1197_293_0.jpg)

Figure 5-16 : Power Management Revision Register

Figure 5-17 shows Power Management Status register. Three supports bits of Power Manage Functions are defined in the upper 4-bit field. Setting a support bit to 1 means a function is supported by card. Card supporting Power Management Function shall support at least Power Off Notification. Support of Power Sustenance and Power Down Mode is optional.

Three status bits of Power Manage Functions are defined in the lower 4-bit field. There statuses will be changed in response to the setting of Power Management Setting register.

![bo_d5k9kon7aajc73849clg_211_236_970_1334_729_0.jpg](images/bo_d5k9kon7aajc73849clg_211_236_970_1334_729_0.jpg)

Figure 5-17 : Power Management Status Register

Figure 5-18 shows Power Management Setting register. Three notification bits of Power Manage Functions are defined in the lower 4-bit field. Host may set each notification bit if correspondent support bit is set to 1. Card indicates response of notification to the Power Management Status register. Host requests card to shut down card power by setting POFN=1 and to enter Power Down Mode by setting PDMN=1. Power Sustenance allows card to consume power to increase memory access performance while host does not use the card. Then on accepting Power Sustenance by setting PSUN=1, host should maintain card power as much as possible until host system power down. This register is read only type and is not affected to a write operation. This register is read/write type.

![bo_d5k9kon7aajc73849clg_212_228_294_1345_610_0.jpg](images/bo_d5k9kon7aajc73849clg_212_228_294_1345_610_0.jpg)

Figure 5-18 : Power Management Setting Register

##### 5.8.1.3 Power Off Notification

Figure 5-19 shows flow chart to control Power Off Notification Sequence. Card should set POFR to 1 within 1 second of CMD49 busy period. If POFR cannot be set to 1 within busy period, card shall set POFR to 1 within 1 second from end of busy of CMD49.

![bo_d5k9kon7aajc73849clg_212_460_1171_862_746_0.jpg](images/bo_d5k9kon7aajc73849clg_212_460_1171_862_746_0.jpg)

- Power Off Notification Sequence

(1) Host checks support bit of Power Off Notification. If POFS=1, host may use Power Off Notification.

(2) Just before host would like to shut down card power, host requests Power Off Notification to the card by setting POFN=1.

(3) Host waits until busy of CMD49 is released.

(4) Host polls Power Management Status register until the card indicates ready to power off (POFR=1).

(5) If POFR=1, host shuts down the card power

Once POFN is set to 1, power cycle and re-initialization are required to use the card again.

##### 5.8.1.4 Power Sustenance

Figure 5-20 shows flow chart to control Power Sustenance. If host set PSUN to 1, card should set PSUR to 1 within 1 second of CMD49 busy period. If PSUR cannot be set to 1 within busy period, card shall set PSUR to 1 within 1 second from end of busy of CMD49. If host set PSUN to 0, card should set PSUR to 0 within 1 second of CMD49 busy period. If PSUR cannot be set to 0 within busy period, card shall set PSUR to 0 within 1 second from end of busy of CMD49.

- Enabling Power Sustenance

(1) Host checks support bit of Power Sustenance. If PSUS=1, host may use Power Sustenance.

(2) Host sets PSUN to 1.

(3) Host waits until busy of CMD49 is released

(4) Host polls Power Management Status register until the card indicates PSUR=1.

Power Off Notification shall be used to shut down the card power while Power Sustenance is enabled.

## Disabling Power Sustenance

(1) Host sets PSUN=0 in the Power Management Setting Register if PSUR=1.

(2) Host waits until busy of CMD49 is released

(3) Host polls Power Management Status register until the card indicates PSUR=0.

![bo_d5k9kon7aajc73849clg_213_439_1228_929_628_0.jpg](images/bo_d5k9kon7aajc73849clg_213_439_1228_929_628_0.jpg)

Figure 5-20 : Power Sustenance Enabling / Disabling Sequence Flow

Application Notes for Host designers

1) Once enabling Power Sustenance, Host shall use Power Off Notification sequence to shut down card power. Card power supply control by monitoring open/close the slot cover is one of possible safe solutions while in Power Sustenance to avoid sudden card removal.

2) In addition, card-internal program or erase procedures may continue during Power Sustenance mode even if card is locked by CMD42. If Host is to shut down card power in this situation, Host shall unlock the card at first and execute Power Off Notification sequence as mentioned above.

3) While Power Sustenance is enabled, card may consume power for internal operations, even without Host. So Host who would like to save power while card is unused, should disable Power Sustenance mode.

4) During Power Sustenance Mode, card may access to memory internally.

5) Assume power consumption during Power Sustenance mode is equivalent to that of normal command operation. Setting of Power Limit through CMD6, is effective even in Power Sustenance mode.

6) By enabling Power Sustenance mode, total performance of Card may be noticeably improved. The actual level of improvement is not specified by the physical spec, and depends on the card's implementation.

##### 5.8.1.5 Power Down Mode

This function can be used in SD mode only. In UHS-II mode, Hibernate mode should be used. Always PDMR=0 in UHS-II mode. In Power Down Mode, card executes at least CMD48/49 for exiting from Power Down Mode and CMD0. If host set PDMN to 1, card should set PDMR to 1 within 1 second of CMD49 busy period. If PDMR cannot be set to 1 within busy period, card shall set PDMR to 1 within 1 second from end of busy of CMD49. If host set PDMN to 0, card should set PDMR to 0 within 1 second of CMD49 busy period. If PDMR cannot be set to 0 within busy period, card shall set PDMR to 0 within 1 second from end of busy of CMD49. The card states retrieved from Power Down Mode is same as that before entering Power Down Mode.

- Entering Power Down Mode

(1) Host checks support bit of Power Down Mode. If PDMS=1, host may use Power Down Mode.

(2) Host sets PDMN to 1.

(3) Host waits until busy of CMD49 is released.

(4) Host polls Power Management Status register until the card indicates PDMR=1.

(5) Host keeps providing VDD. SD Clock should be stopped.

- Exiting Power Down Mode

(1) Host starts to provide SD Clock.

(2) Host sets PDMN=0 in the Power Management Setting Register if PDMR=1.

(3) Host waits until busy of CMD49 is released.

(4) Host polls Power Management Status register until the card indicates PDMR=0.

## Aborting Power Down Mode

(1) If CMD0 is received, the card exits Power Down Mode and enters idle state.

(2) Initialization is required to use the card.

![bo_d5k9kon7aajc73849clg_215_386_220_1077_662_0.jpg](images/bo_d5k9kon7aajc73849clg_215_386_220_1077_662_0.jpg)

Figure 5-21 : Power Down Mode Entering / Exiting Sequence Flow

Application Notes for Host designers

1) The power consumption level during Power Down Mode is not specified and it varies dependent on Card products.

2) Host designers should consider that recovery time from Power Down Mode is up to 1 second.

5.8.1.6 General Information of Power Management Function

Table 5-29 shows an example of General Information for only Power Management Function is assigned to Extension 1 ("Number of Extended Functions" is set to 1 and "Pointer to Next Extension" is set to 0000h). Standard Code 0001h for Power Management Function (Defined by Table 5-27) is set to SFC. FCC is not used (set to 0000h). FMC, FMN and PFC shall be set to 0 because this function is manufacturer unrelated. FN is set to "PMF" (ASCII code) and filled with 0 for the rest of this field.

<table><tr><td>000h</td><td>Structure Revision</td><td>2 bytes</td><td>0000h</td><td>The first revision of General Information</td><td></td></tr><tr><td>002h</td><td>General Information Length</td><td>2 bytes</td><td>0040h</td><td>Data Length of this information</td><td></td></tr><tr><td>004h</td><td>Number of Extensions</td><td>1 byte</td><td>01h</td><td>Only Power Management Function is implemented</td><td></td></tr><tr><td>005h-0Fh</td><td>Reserved</td><td>11 byte</td><td>all 0</td><td>Set to all 0 (16 bytes header area)</td><td></td></tr><tr><td>010h</td><td>Extension 1 Standard Function Code (SFC)</td><td>2 bytes</td><td>0001h</td><td>Code of Power Management Function</td><td></td></tr><tr><td>012h</td><td>Extension 1 Function Capability Code (FCC)</td><td>2 bytes</td><td>0000h</td><td>FCC is not used</td><td></td></tr><tr><td>014h</td><td>Extension 1 Function Manufacturer Code (FMC)</td><td>2 bytes</td><td>0000h</td><td>Manufacturer unrelated</td><td></td></tr><tr><td>016h</td><td>Extension 1 Function Manufacturer Name (FMN)</td><td>16 bytes</td><td>all 0</td><td>Manufacturer unrelated</td><td></td></tr><tr><td>026h</td><td>Extension 1 Particular Function Code (PFC)</td><td>2 bytes</td><td>0000h</td><td>Manufacturer unrelated</td><td></td></tr><tr><td>028h</td><td>Extension 1 <br> Function Name (FN)</td><td>16 bytes</td><td>"PMF"</td><td>ASCII + all 0 <br> "PMF" = 00000000_00000000_00000000_00464D50h</td><td></td></tr><tr><td>038h</td><td>Pointer to Next Extension</td><td>2 bytes</td><td>0000h</td><td>End of General Information</td><td></td></tr><tr><td>03Ah</td><td>Number of Register Sets (=X)</td><td>1 byte</td><td>01h</td><td>One Register Set</td><td></td></tr><tr><td>03Bh</td><td>Reserved</td><td>1 byte</td><td>00h</td><td></td><td></td></tr><tr><td>03Ch</td><td>Register Set Address 1</td><td>4 bytes</td><td>0004 0000h</td><td>Top Address of FNO=1</td><td></td></tr><tr><td>040h-1FFh</td><td>Unused Area</td><td></td><td>all 0</td><td></td><td></td></tr></table>

Table 5-29 : General Information of Power Management Function

#### 5.8.2 Performance Enhancement Function

5.8.2.1 Abstract of Performance Enhancement Function

This section defines the performance enhancement functions on extension register. This register will be utilized by host to understand the feature supported, enable / disable the features, etc.

5.8.2.2 Extension Register Set for Performance Enhancement Function

Table 5-30 shows the register set for performance enhancement function. The register set is divided into two sections. First 256 Bytes contain the support information of features and next 256 Bytes contain the registers to enable/disable feature and indicate the status of the feature.

<table><tr><td>Byte Offset</td><td>Name</td><td>R/W</td><td>Description</td></tr><tr><td>0</td><td>Performance Enhancement Function Revision</td><td>R</td><td>00h: Revision</td></tr><tr><td rowspan="2">1</td><td>Bit[0]: FX EVENT Support</td><td rowspan="2">R</td><td rowspan="2">0: Not supported, 1: Supported</td></tr><tr><td>Bit[7:1]: Reserved</td></tr><tr><td rowspan="3">2</td><td>Bit[0]: Card Initiated Maintenance Support</td><td rowspan="3">R</td><td>0: Not supported, 1: Supported</td></tr><tr><td>Bit[1]: Host Initiated <br> Maintenance Support</td><td>0: Not supported, 1: Supported</td></tr><tr><td>Bit[7:2]: Reserved</td><td></td></tr><tr><td rowspan="2">3</td><td>Bit[1:0]: Card Maintenance Urgency</td><td rowspan="2"></td><td>00b: None, 01b: Mild, 10b: Middle, 11b: Urgent</td></tr><tr><td>Bit[7:2]: Reserved</td><td></td></tr><tr><td rowspan="2">4</td><td>Bit[0]: Cache Support</td><td rowspan="2">R</td><td rowspan="2">; Not supported, 1: Supported</td></tr><tr><td>Bit[7:1]: Reserved</td></tr><tr><td>5</td><td>Reserved</td><td>Reserved</td><td></td></tr><tr><td>6</td><td>CQ Support and Depth</td><td>R</td><td>00h: CQ is not supported <br> 01h: CQ is supported with queue depth = 2 (ID 0,1) <br> 02h: CQ is supported with queue depth = 3 (ID 0,1,2) <br> 1Fh: CQ is supported with queue depth = 32 (ID 0~31) <br> 20h - FFh: Reserved</td></tr><tr><td rowspan="5">7 <br> 8-15</td><td rowspan="5">Reserved <br> Task Error Status <br> Byte15 bit[7:6] Error status for Queued Task ID 31 <br> Byte15 bit[5:4] Error status for Queued Task ID 30 <br> Byte8 bit[1:0] Error status for Queued Task ID 0</td><td rowspan="5">Reserved <br> R</td><td rowspan="5">Error Status <br> 00 No Error <br> 01 Error <br> 10 Reserved <br> 11 Reserved</td></tr><tr></tr><tr></tr><tr></tr><tr></tr><tr><td>16-256</td><td>Reserved</td><td>Reserved</td><td></td></tr><tr><td>257</td><td>Bit[0]: FX EVENT Enable Bit[7:1]: Reserved</td><td>R/W</td><td>0: Disable(d), 1: Enable(d)</td></tr></table>

<table><tr><td>Byte Offset</td><td>Name</td><td>R/W</td><td>Description</td></tr><tr><td rowspan="3">258</td><td>Bit[0]: Card Initiated Maintenance Enable</td><td rowspan="3">R/W</td><td>0: Disable(d), 1: Enable(d)</td></tr><tr><td>Bit[1]: Host Initiated Maintenance Enable</td><td>0: Disable(d), 1: Enable(d)</td></tr><tr><td>Bit[7:2]: Reserved</td><td></td></tr><tr><td rowspan="2">259</td><td>Bit[0]: Start Host-Initiated Maintenance</td><td rowspan="2">R/W</td><td>Setting bit[0]=1 starts host-initiated maintenance. Setting bit[0]=0 by card indicates the break of maintenance. <br> Card shall break maintenance within 1 second.</td></tr><tr><td>Bit[7:1]: Reserved</td><td></td></tr><tr><td rowspan="2">260</td><td>Bit[0]: Cache Enable</td><td rowspan="2">R/W</td><td>0: Disable(d), 1: Enable(d)</td></tr><tr><td>Bit[7:1]: Reserved</td><td></td></tr><tr><td rowspan="2">261</td><td>Bit[0]: Flush Cache</td><td rowspan="2">R/W</td><td>Setting bit[0]=1 starts Cache flush. <br> Setting bit[0]=0 by card indicates the end of Cache flush. <br> Card shall complete Cache flush within 1 second.</td></tr><tr><td>Bit[7:1]: Reserved</td><td></td></tr><tr><td rowspan="3">262</td><td>Bit[0]: Enable CQ</td><td rowspan="3">R/W</td><td>0: Disable(d), 1: Enable(d)</td></tr><tr><td>Bit[1]: CQ Mode</td><td>0: Voluntary mode, 1: Sequential Mode</td></tr><tr><td>Bit[7:2]: Reserved</td><td></td></tr><tr><td>263-511</td><td>Reserved</td><td>Reserved</td><td></td></tr></table>

Table 5-30 : Performance Enhancement Register Set

5.8.2.3 General Information of Performance Enhancement Function

Table 5-31 shows an example of General Information for Performance Enhancement Function assigned to Extension 2 ("Number of Extended Functions" is set to 2 and "Pointer to Next Extension" is set to 0040h). Standard Code 0002h for Power Management Function (Defined by Table 5-27) is set to SFC. FCC is not used (set to 0000h). FMC, FMN and PFC shall be set to 0 because this function is manufacturer unrelated. FN is set to "PEF" (ASCII code) and filled with 0 for the rest of this field.

All performance enhancement shall be disabled after receiving 'Power Off Notification', including CQ, Cache and Self Maintenance.

<table><tr><td>Address</td><td>Name</td><td>Size (bytes)</td><td>Value</td><td>Comments</td></tr><tr><td>000h</td><td>Structure revision</td><td>2</td><td>0000h</td><td>The first revision of General Information</td></tr><tr><td>002h</td><td>General Information Length</td><td>2</td><td>0070h</td><td>Data Length of this information</td></tr><tr><td>004h</td><td>Number of extensions</td><td>1</td><td>02h</td><td>Both PMF and PEF are implemented</td></tr><tr><td>005h-0Fh</td><td>reserved</td><td>11</td><td>All 0</td><td>Pad with 0s (16 bytes header area)</td></tr><tr><td>010h-37h</td><td>PMF Header</td><td>40</td><td></td><td>Used by Power Management Function</td></tr><tr><td>038h</td><td>PMF Pointer to Next Extension</td><td>2</td><td>0040h</td><td>Pointer to Performance Enhancement Function</td></tr><tr><td>03Ah-03Fh</td><td>PMF Register sets</td><td>6</td><td></td><td>Used by Power Management Function</td></tr><tr><td>040h</td><td>Extention2 Standard Function Code (SFC)</td><td>2</td><td>0002h</td><td>Code of Performance Enhancement Function</td></tr><tr><td>042h</td><td>Extention2 Function Capability Code (FCC)</td><td>2</td><td>0000h</td><td>FCC not used</td></tr><tr><td>044h</td><td>Extention2 Function Manufacture Code (FMC)</td><td>2</td><td>0000h</td><td>Manufacturer Unrelated</td></tr><tr><td>046h</td><td>Extention2 Function Manufacture Name (FMN)</td><td>16</td><td>All 0</td><td>Manufacturer Unrelated</td></tr><tr><td>056h</td><td>Extention2 Particular Function Code (PFC)</td><td>2</td><td>0000h</td><td>Manufacturer Unrelated</td></tr><tr><td>058h</td><td>Extention2 Function Name (FN)</td><td>16</td><td>"PEF"</td><td>ASCH + all 0 <br> "PEF"=00000000 00000000 00000000 00464550h</td></tr><tr><td>068h</td><td>Pointer to Next Extension</td><td>2</td><td>0000h</td><td>End of General Information</td></tr><tr><td>06Ah</td><td>Number of Register Sets</td><td>1</td><td>01h</td><td>Single Register set of 512 bytes</td></tr><tr><td>06Bh</td><td>Reserved</td><td>1</td><td>00h</td><td></td></tr><tr><td>06Ch</td><td>Register Set Address</td><td>4</td><td>00080000</td><td>FNQ=2. Start Address = 0h</td></tr><tr><td>070h-1FFh</td><td>Unused Area</td><td></td><td>AIVO</td><td></td></tr></table>

Table 5-31 : General Information of Performance Enhancement Function

### 6.SD Memory Card Hardware Interface

Description here is a blank in the Simplified Specification.

### 6.1 Hot Insertion and Removal

This section is a blank in the Simplified Specification.

### 6.2 Card Detection (Insertion/Removal)

This section is a blank in the Simplified Specification.

### 6.3 Power Protection (Insertion/Removal)

This section is a blank in the Simplified Specification.

### 6.4 Power Scheme

The power scheme of the SD Memory Card bus is handled locally in each SD Memory Card and in the host.

#### 6.4.1 Power Up Sequence for SD Bus Interface

6.4.1.1 Power Up Time of Card

A device shall be ready to accept the first command within $1\mathrm{{ms}}$ from detecting VDD min. Device may use up to 74 clocks for preparation before receiving the first command.

![bo_d5k9kon7aajc73849clg_220_305_570_1193_736_0.jpg](images/bo_d5k9kon7aajc73849clg_220_305_570_1193_736_0.jpg)

Figure 6-4 : Power-up Diagram of Card

'Power up time' is defined as voltage rising time from 0 volt to ${\mathrm{V}}_{\mathrm{{DD}}}$ min (refer to Section 6.6) and depends on application parameters such as the maximum number of SD Cards, the bus length and the characteristic of the power supply unit.

'Supply ramp up time' provides the time that the power is built up to the operating level (Host Supply Voltage) and the time to wait until the SD card can accept the first command,

The host shall supply power to the card so that the voltage is reached to ${\mathrm{V}}_{\mathrm{{DD}}}$ min within 250ms and start to supply at least 74 SD clocks to the SD card with keeping CMD line to high. In case of SPI mode, CS shall be held to high during 74 clock cycles.

After power up (including hot insertion, i.e. inserting a card when the bus is operating) the SD Card enters the idle state. In case of \$D host, CMD0 is not necessary. In case of SPI host, CMD0 shall be the first command to send the card to SPI mode.

CMD8 is newly added in the Physical Layer Specification Version 2.00 to support multiple voltage ranges and used to check whether the card supports supplied voltage. The version 2.00 or later host shall issue CMD8 and yerify voltage before card initialization. The host that does not support CMD8 shall supply high voltage range.

ACMD41 is a synchronization command used to negotiate the operation voltage range and to poll the cards until they are out of their power-up sequence. In case the host system connects multiple cards, the host shall check that all cards satisfy the supplied voltage. Otherwise, the host should select one of the cards and initialize.

6.4.1.2 Power Up Time of Host

Reset level is not described in Figure 6-4 of the Physical Layer Specification Version 2.00. Change of Figure 6-5 is applied to Figure 6-4 of the Physical Layer Specification.

Host needs to keep power line level less than 0.5V and more than 1ms before power ramp up.

![bo_d5k9kon7aajc73849clg_221_323_381_1160_660_0.jpg](images/bo_d5k9kon7aajc73849clg_221_323_381_1160_660_0.jpg)

Figure 6-5 : Power Up Diagram of Host

6.4.1.3 Power On or Power Cycle

Followings are requirements for Power on and Power cycle to assure a reliable SD Card hard reset.

(1) Voltage level shall be below 0.5V

(2) Duration shall be at least 1ms.

##### 6.4.1.4 Power Supply Ramp Up

The power ramp up time is defined from 0.5V threshold level up to the operating supply voltage which is stable between VDD(min.) and VDD(max.) and host can supply SDCLK.

Followings are recommendation of Power ramp up:

(1) Voltage of power ramp up should be monotonic as much as possible.

(2) The minimum ramp up time should be 0.1ms.

(3) The maximum ramp up time should be ${35}\mathrm{\;{ms}}$ for 2.7-3.6V power supply.

(4) Host shall wait until VDD is stable.

(5) After 1ms VDD stable time, host provides at least 74 clocks before issuing the first command.

##### 6.4.1.5 Power Down and Power Cycle

When the host shuts down the power, the card ${V}_{DD}$ shall be lowered to less than 0.5Volt for a minimum period of 1ms. During power down, DAT, CMD, and CLK should be disconnected or driven to logical 0 by the host to avoid a situation that the operating current is drawn through the signal lines.

If the host needs to change the operating voltage, a power cycle is required. Power cycle means the power is turned off and supplied again. Power cycle is also needed for accessing cards that are already in Inactive State. To create a power cycle the host shall follow the power down description before power up the card (i.e. the card ${V}_{DD}$ shall be once lowered to less than ${0.5}\mathrm{V}$ olt for a minimum period of $1\mathrm{\;{ms}}$ ).

#### 6.4.2 Power Up Sequence for UHS-II Interface

6.4.2.1 Power Up Sequence of UHS-II Card

Figure 6-6 shows power up sequence for UHS-II Card. Either power up order of ${\mathrm{V}}_{\mathrm{{DD}}1}$ and ${\mathrm{V}}_{\mathrm{{DD}}2}$ should be expected and card power up is dependent on later one. UHS-II Card shall be ready to start PHY Initialization within $1\mathrm{\;{ms}}$ from detecting later of ${\mathrm{V}}_{\mathrm{{DD}}1}\mathrm{\;{min}}$ or ${\mathrm{V}}_{\mathrm{{DD}}2}$ min.

![bo_d5k9kon7aajc73849clg_222_384_417_1067_525_0.jpg](images/bo_d5k9kon7aajc73849clg_222_384_417_1067_525_0.jpg)

Figure 6-6 : Power Up Sequence of UHS-II Device

##### 6.4.2.2 Power Up Sequence of UHS-II Host

Figure 6-7 shows power up sequence for UHS-II Host. Followings are host requirements.

- Power up and ramp up of ${V}_{DD1}$ and ${V}_{DD2}$ should be monotonic.

- Either power up order is allowed for ${V}_{DD1}$ and ${V}_{DD2}$ .

- Trise shall be 0.1-35ms.

- Host shall wait until both ${V}_{DD1}$ and ${V}_{DD2}$ are stable.

- After additional 1ms stable time from both ${V}_{DD1}$ and ${V}_{DD2}$ are stable, host starts to provide RCLK and then starts PHY Initialization.

- Once ${V}_{DD2}$ is supplied, host needs to supply ${V}_{DD2}$ until power cycle.

- When power cycle is executed, keep ${V}_{DD1}$ less than 0.5V and ${V}_{DD2}$ less than 0.2V at least 1ms before starting power up.

![bo_d5k9kon7aajc73849clg_222_276_1469_1140_549_0.jpg](images/bo_d5k9kon7aajc73849clg_222_276_1469_1140_549_0.jpg)

Figure 6-7 : Power Up Sequence of UHS-II Host

6.5 Programmable Card Output Driver (3.3V Single End) (Optional)

This section is a blank in the Simplified Specification.

### 6.6 Bus Operating Conditions for 3.3V Signaling

#### 6.6.1 Threshold Level for High Voltage Range

This section is a blank in the Simplified Specification.

#### 6.6.2 Peak Voltage and Leakage Current

This section is a blank in the Simplified Specification.

#### 6.6.3 Power Consumption

This section is a blank in the Simplified Specification.

#### 6.6.4 Bus signal line load

This section is a blank in the Simplified Specification.

#### 6.6.5 Bus Signal Levels

This section is a blank in the Simplified Specification.

6.6.6 Bus Timing (Default)

![bo_d5k9kon7aajc73849clg_224_202_274_1421_624_0.jpg](images/bo_d5k9kon7aajc73849clg_224_202_274_1421_624_0.jpg)

Figure 6-10 : Card Input Timing (Default Speed Card)

![bo_d5k9kon7aajc73849clg_224_201_1041_1408_572_0.jpg](images/bo_d5k9kon7aajc73849clg_224_201_1041_1408_572_0.jpg)

Figure 6-11 : Card Output Timing (Default Speed Mode)

6.6.7 Bus Timing (High-Speed Mode)

![bo_d5k9kon7aajc73849clg_225_201_271_1437_630_0.jpg](images/bo_d5k9kon7aajc73849clg_225_201_271_1437_630_0.jpg)

Figure 6-12 : Card Input Timing (High Speed Card)

![bo_d5k9kon7aajc73849clg_225_203_1054_1435_642_0.jpg](images/bo_d5k9kon7aajc73849clg_225_203_1054_1435_642_0.jpg)

Figure 6-13 : Card Output Timing (High Speed Mode)

6.7 Driver Strength and Bus Timing for 1.8V Signaling

This section is a blank in the Simplified Specification.

6.8 Electrical Static Discharge (ESD) Requirement

This section is a blank in the Simplified Specification.

### 7.SPI Mode

### 7.1 Introduction

The SPI mode consists of a secondary communication protocol that is offered by Flash-based SD Memory Cards. This mode is a subset of the SD Memory Card protocol, designed to communicate with a SPI channel, commonly found in Motorola's (and lately a few other vendors') microcontrollers. The interface is selected during the first reset command after power up (CMD0) and cannot be changed once the part is powered on.

The SPI standard defines the physical link only, and not the complete data transfer protocol. The SD Memory Card SPI implementation uses a subset of the SD Memory Card protocol and command set. The advantage of the SPI mode is the capability of using an off-the-shelf host, hence reducing the design-in effort to minimum. The disadvantage is the loss of performance of the SPI mode versus SD mode (e.g. Single data line and hardware CS signal per card).

## The commands and functions in SD mode defined after the Version 2.00 are not supported in SPI mode. The card may respond to the commands and functions even if the card is in SPI mode but host should not use them in SPI mode.

### 7.2 SPI Bus Protocol

While the SD Memory Card channel is based on command and data bit streams that are initiated by a start bit and terminated by a stop bit, the SPI channel is byte oriented. Every command or data block is built of 8-bit bytes and is byte aligned with the CS signal (i.e. the length is a multiple of 8 clock cycles).

The card starts to count SPI bus clock cycle at the assertion of the CS signal. Every command or data token shall be aligned with 8-clock cycle boundary.

Similar to the SD Memory Card protocol, the SPI messages consist of command, response and data-block tokens. All communication between host and cards is controlled by the host (master). The host starts every bus transaction by asserting the CS signal low.

The selected card always responds to the command as opposed to the SD mode.

When the card encounters a data retrieval problem in a read operation, it will respond with an error response (which replaces the expected data block) rather than by a timeout as in the SD mode.

Additionally, every data block sent to the card during write operations will be responded with a data response token.

In the case of a Standard Capacity Memory Card, a data block can be as big as one card write block and as small as a single byte. Partial block read/write operations are enabled by card options specified in the CSD register.

In case of SDHC and SDXC Cards, block length is fixed to 512 bytes. The block length set by CMD16 is only used for CMD42 and not used for memory data transfer. So, partial block read/write operations are also disabled. Furthermore, Write Protected commands (CMD28, CMD29 and CMD30) are not supported.

![bo_d5k9kon7aajc73849clg_227_175_194_1299_779_0.jpg](images/bo_d5k9kon7aajc73849clg_227_175_194_1299_779_0.jpg)

(*2) Note: 2.1mm SD Memory Card can be initialized using CMD1 and Thin (1.4mm) SD Memory Card can be initialized using CMD1 only after firstly initialized by using CMD0 and ACMD41. In any of the cases CMD1 is not recommended because it may be difficult for the host to distinguish between MultiMediaCard and SD Memory Card.

If the SD card is initialized by CMD1 and the host treat it as MMC card, not SD card, the Data of the card may be damaged because of wrong interpretation of CSD and CID registers.

Figure 7-1 : SD Memory Card State Diagram (SPI mode)

#### 7.2.1 Mode Selection and Initialization

The SD Card is powered up in the SD mode. It will enter SPI mode if the CS signal is asserted (negative) during the reception of the reset command (CMD0). If the card recognizes that the SD mode is required it will not respond to the command and remain in the SD mode. If SPI mode is required, the card will switch to SPI and respond with the SPI mode R1 response.

The only way to return to the SD mode is by entering the power cycle. In SPI mode, the SD Card protocol state machine in SD mode is not observed. All the SD Card commands supported in SPI mode are always available.

Figure 7-2 shows the initialization sequence of SPI mode.

SEND_IF_COND (CMD8) is used to verify SD Memory Card interface operating condition. The argument format of CMD8 is the same as defined in SD mode and the response format of CMD8 is defined in Section 7.3.2.6. The card checks the validity of operating condition by analyzing the argument of CMD8 and the host checks the validity by analyzing the response of CMD8. The supplied voltage is indicated by VHS field in the argument. The card assumes the voltage specified in VHS as the current supplied voltage. Only 1-bit of VHS shall be set to 1 at any given time. Check pattern is used for the host to check validity of communication between the host and the card.

If the card indicates an illegal command, the card is legacy and does not support CMD8. If the card supports CMD8 and can operate on the supplied voltage, the response echoes back the supply voltage and the check pattern that were set in the command argument.

If VCA in the response is set to 0, the card cannot operate on the supplied voltage. If check pattern is not matched, CMD8 communication is not valid. In this case, it is recommended to retry CMD8 sequence.

![bo_d5k9kon7aajc73849clg_228_235_197_1346_1119_0.jpg](images/bo_d5k9kon7aajc73849clg_228_235_197_1346_1119_0.jpg)

Figure 7-2 : SPI Mode Initialization Flow

READ_OCR (CMD58) is designed to provide SD Memory Card hosts with a mechanism to identify cards that do not match the ${V}_{DD}$ range desired by the host. If the host does not accept voltage range, it shall not proceed with further initialization sequence. The levels in the OCR register shall be defined accordingly (See Section 5.1).

SD_SEND_OP_COND (ACMD41) is used to start initialization and to check if the card has completed initialization. It is mandatory to issue CMD8 prior to the first ACMD41. Receiving of CMD8 expands the CMD58 and ACMD41 function; HCS (High Capacity Support) in the argument of ACMD41 and CCS (Card Capacity Status) in the response of CMD58. HCS is ignored by the card, which didn't accept CMD8. Standard Capacity SD Memory Card ignores HCS. The "in idle state" bit in the R1 response of ACMD41 is used by the card to inform the host if initialization of ACMD41 is completed. Setting this bit to "1" indicates that the card is still initializing. Setting this bit to "0" indicates completion of initialization. The host repeatedly issues ACMD41 until this bit is set to "0". The card checks the HCS bit in the OCR only at the first ACMD41. While repeating ACMD41, the host shall not issue another command except CMD0. After initialization is completed, the host should get CCS information in the response of CMD58. CCS is valid when the card accepted CMD8 and after the completion of initialization. CCS=0 means that the card is SDSD. CCS=1 means that the card is SDHC or SDXC.

#### 7.2.2 Bus Transfer Protection

Every SD Card command transferred on the bus is protected by CRC bits. In SPI mode, the SD Memory Card offers a CRC ON mode which enables systems built with reliable data links to exclude the hardware or firmware required for implementing the CRC generation and verification functions.

In the CRC OFF mode, the CRC bits of the command are defined as 'don't care' for the transmitter and ignored by the receiver.

The SPI interface is initialized in the CRC OFF mode in default. However, the RESET command (CMD0) that is used to switch the card to SPI mode, is received by the card while in SD mode and, therefore, shall have a valid CRC field.

Since CMD0 has no arguments, the content of all the fields, including the CRC field, are constants and need not be calculated in run time. A valid reset command is:

0x40, 0x0, 0x0, 0x0, 0x0, 0x95

After the card is put into SPI mode, CRC check for all commands including CMD0 will be done according to CMD59 setting.

The host can turn the CRC option on and off using the CRC_ON_OFF command (CMD59). Host should enable CRC verification before issuing ACMD41.

The CMD8 CRC verification is always enabled. The Host shall set correct CRC in the argument of CMD8. If CRC error is detected, card returns CRC error in R1 response regardless of command index.

#### 7.2.3 Data Read

The SPI mode supports single block read and Multiple Block read operations (CMD17 or CMD18 in the SD Memory Card protocol). Upon reception of a valid read command the card will respond with a response token followed by a data token (Refer to Figure 7-3). In case of Standard Capacity Card, the size in the data token is determined by the block length set by SET_BLOCKLEN (CMD16). In case of SDHC and SDXC Cards, block length is fixed to 512 Bytes regardless of the block length set by CMD16.

![bo_d5k9kon7aajc73849clg_229_377_1153_1046_235_0.jpg](images/bo_d5k9kon7aajc73849clg_229_377_1153_1046_235_0.jpg)

Figure 7-3 : Single Block Read Operation

A valid data block is suffixed with a 16-bit CRC generated by the standard CCITT polynomial ${x}^{16} + {x}^{12} + {x}^{5} + 1$ .

The maximum block length is given by 512 Bytes regardless of READ_BL_LEN, defined in the CSD. If partial block access is enabled in Standard Capacity Card (i.e. the CSD parameter READ_BL_PARTIAL equals 1), the block length can be any number between 1 and 512 Bytes. The start address can be any byte address in the valid address range of the card. Every block, however, shall be contained in a single physical card sector.

If partial block access is disabled, only 512-Byte data length is supported.

SDHC and SDXC Cards only support 512-byte block length. The start address shall be aligned with the block boundary.

In the case of a data retrieval error, the card will not transmit any data. Instead, a special data error token will be sent to the host. Figure 7-4 shows a data read operation that terminated with an error token rather than a data block.

![bo_d5k9kon7aajc73849clg_230_374_196_1049_245_0.jpg](images/bo_d5k9kon7aajc73849clg_230_374_196_1049_245_0.jpg)

Figure 7-4 : Read Operation - Data Error

In the case of a multiple block read operation every transferred block has its suffix of 16-bit CRC.

Stop transmission command (CMD12) will actually stop the data transfer operation (the same as in SD Memory Card operation mode).

![bo_d5k9kon7aajc73849clg_230_239_668_1301_242_0.jpg](images/bo_d5k9kon7aajc73849clg_230_239_668_1301_242_0.jpg)

Figure 7-5 : Multiple Block Read Operation

#### 7.2.4 Data Write

The SPI mode supports single block and multiple block write commands. Upon reception of a valid write command (CMD24 or CMD25 in the SD Memory Card protocol), the card will respond with a response token and will wait for a data block to be sent from the host. CRC suffix, block length and start address restrictions are (with the exception of the CSD parameter WRITE_BL_PARTIAL controlling the partial block write option and WRITE_BL_LEN) identical to the read operation (Refer to Figure 7-6).

![bo_d5k9kon7aajc73849clg_230_266_1247_1251_281_0.jpg](images/bo_d5k9kon7aajc73849clg_230_266_1247_1251_281_0.jpg)

Figure 7-6 : Single Block Write Operation

Every data block has a prefix of 'Start Block' token (one byte).

After a data block has been received, the card will respond with a data-response token. If the data block has been received without errors, it will be programmed. As long as the card is busy programming, a continuous stream of busy tokens will be sent to the host (effectively holding the DataOut line low).

Once the programming operation is completed, the host should check the results of the programming using the SEND_STATUS command (CMD13). Some errors (e.g. address out of range, write protect violation etc.) are detected during programming only. The only validation check performed on the data block, and communicated to the host via the data-response token, is the CRC and general Write Error indication.

In a Multiple Block write operation, the stop transmission will be done by sending 'Stop Tran' token instead of 'Start Block' token at the beginning of the next block. In case of Write Error indication (on the data response) the host shall use SEND_NUM_WR_BLOCKS (ACMD22) in order to get the number of well written write blocks. The data tokens description is given in Section 7.3.3.2.

![bo_d5k9kon7aajc73849clg_231_197_297_1390_289_0.jpg](images/bo_d5k9kon7aajc73849clg_231_197_297_1390_289_0.jpg)

Figure 7-7 : Multiple Block Write Operation

While the card is busy, resetting the CS signal will not terminate the programming process. The card will release the DataOut line (tri-state) and continue with programming. If the card is reselected before the programming is finished, the DataOut line will be forced back to low and all commands will be rejected. Resetting a card (using CMD0 for SD memory card) will terminate any pending or active programming operation. This may destroy the data formats on the card. It is in the responsibility of the host to prevent this for occurring.

#### 7.2.5 Erase & Write Protect Management

The erase and write protect management procedures in the SPI mode are identical to those of the SD mode. While the card is erasing or changing the write protection bits of the predefined sector list, it will be in a busy state and hold the DataOut line low. Figure 7-8 illustrates a 'no data' bus transaction with and without busy signaling.

![bo_d5k9kon7aajc73849clg_231_234_1190_1327_241_0.jpg](images/bo_d5k9kon7aajc73849clg_231_234_1190_1327_241_0.jpg)

Figure 7-8 : 'No data' Operations

#### 7.2.6 Read CID/CSD Registers

Unlike the SD Memory Card protocol (where the register contents is sent as a command response), reading the contents of the CSD and CID registers in SPI mode is a simple read-block transaction. The card will respond with a standard response token (Refer to Figure 7-3) followed by a data block of 16 bytes suffixed with a 16-bit CRC.

The data timeout for the CSD command cannot be set to the cards TAAC since this value is stored in the card's CSD. Therefore, the standard response timeout value (NcR) is used for read latency of the CSD register.

#### 7.2.7 Reset Sequence

The SD Memory Card requires a defined reset sequence. The card enters an idle state after power on reset or reset command (CMD0 for SD memory card). In this state, the only valid host commands are CMD8 (SEND_IF_COND), ACMD41 (SD_SEND_OP_COND), CMD58 (READ_OCR) and CMD59 (CRC_ON_OFF).

For the Thick (2.1 mm) SD Memory Card - CMD1 (SEND_OP_COND) is also valid - this means that in SPI mode, CMD1 and ACMD41 have the same behaviors, but the usage of ACMD41 is preferable since it allows easy distinction between an SD Memory Card and a MultiMediaCard. For the Thin (1.4 mm) Standard Size SD Memory Card, CMD1 (SEND_OP_COND) is an illegal command during the initialization that is done after power on. After Power On, once the card has accepted valid ACMD41, it will be able to also accept CMD1 even if used after re-initializing (CMD0) the card. It was defined in such way in order to be able to distinguish between a Thin SD Memory Card and a MultiMediaCard (that supports CMD1 as well).

#### 7.2.8 Error Conditions

Unlike the SD Memory Card protocol, in the SPI mode, the card will always respond to a command. The response indicates acceptance or rejection of the command. A command may be rejected in any one of the following cases:

- It is sent while the card is in read operation (except CMD12 which is legal).

- It is sent while the card is in Busy.

- Card is locked and it is other than Class 0 or 7 commands.

- It is not supported (illegal opcode).

- CRC check failed.

- It contains an illegal operand.

- It was out of sequence during an erase sequence.

Note that in case the host sends command while the card sends data in read operation then the response with an illegal command indication may disturb the data transfer.

#### 7.2.9 Memory Array Partitioning

Same as SD mode.

#### 7.2.10 Card Lock/Unlock

Usage of card lock and unlock commands in SPI mode is identical to SD mode. In both cases, the command is responded to with an R1b response type. After the busy signal clears, the host should obtain the result of the operation by issuing a SEND_STATUS command (CMD13). Refer to Section 0 for details.

#### 7.2.11 Application Specific Commands

Identical to SD mode with the exception of the APP_CMD status bit (Refer to Table 4-42), which is not available in SPI.

#### 7.2.12 Content Protection Command

All the special Content Protection ACMDs and security functionality related to the CPRM is the same as SD mode.

#### 7.2.13 Switch Function Command

Same as for SD mode with two exceptions:

- The command is valid under the "not idle state".

- The switching period is within 8 clocks after the end bit of the R1 response of CMD0.

#### 7.2.14 High Speed Mode

Same as SD mode.

#### 7.2.15 Speed Class Specification

As opposed to SD mode, the card cannot guarantee its Speed Class. In SPI mode, host shall treat the card as Class 0 no matter what Class is indicated in SD Status.

### 7.3 SPI Mode Transaction Packets

#### 7.3.1 Command Tokens

7.3.1.1 Command Format

All the SD Memory Card commands are 6 bytes long. The command transmission always starts with the left most bit of the bit string corresponding to the command codeword. All commands are protected by a CRC (see Section 4.5). The commands and arguments are listed in Table 7-3.

<table><tr><td>Bit position</td><td>47</td><td>46</td><td>[45:40]</td><td>[39:8] [7:1]</td><td>0</td></tr><tr><td>Width (bits)</td><td>1</td><td>1</td><td>6</td><td>32</td><td>1</td></tr><tr><td>Value</td><td>'0'</td><td>'1'</td><td>X</td><td>X</td><td>'1'</td></tr><tr><td>Description</td><td>start bit</td><td>transmission bit</td><td>command index</td><td>argument CRC7</td><td>end bit</td></tr></table>

Table 7-1 : Command Format

##### 7.3.1.2 Command Classes

As in SD mode, the SPI commands are divided into several classes (See Table 7-2). Each class supports a set of card functions. A SD Memory Card will support the same set of optional command classes in both communication modes (there is only one command class table in the CSD register). The available command classes, and the supported command for a specific class, however, are different in the SD Memory Card and the SPI communication mode.

Note that except for the classes that are not supported in SPI mode (class 1, 3 and 9), the mandatory required classes for the SD mode are the same for the SPI mode.

CMD58/59 in SD mode are different from those in SPI mode.

<table><tr><td colspan="2">Card Command Class (CCC)</td><td>0</td><td>1</td><td rowspan="2">2 <br> block read</td><td>3</td><td>4</td><td>5</td><td>6</td><td>7</td><td>8</td><td>9</td><td>10</td><td>11</td></tr><tr><td>Supported commands</td><td>class description</td><td>basic</td><td>reser ved</td><td>reser ved</td><td>block write</td><td>erase</td><td>write pro-tec-tion</td><td>lock card</td><td>appli-cation specific</td><td>I/O mode</td><td>switch</td><td>reser ved</td></tr><tr><td>CMD0</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD1</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD5</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td></tr><tr><td>CMD6 ${}^{2}$</td><td>Mandatory</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td></tr><tr><td>CMD8*</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD9</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD10</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD12</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD13</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD16</td><td>Mandatory</td><td></td><td></td><td>+</td><td></td><td>+</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD17</td><td>Mandatory</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD18</td><td>Mandatory</td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD24</td><td>Mandatory1</td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD25</td><td>Mandatory1</td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr></table>

<table><tr><td colspan="2">Card Command Class (CCC)</td><td>0</td><td>1</td><td>2</td><td>3</td><td>4</td><td>5</td><td>6</td><td>7</td><td>8</td><td>9</td><td>10</td><td>11</td></tr><tr><td>Supported commands</td><td>class description</td><td>basic</td><td>reser ved</td><td>block read</td><td>reser ved</td><td>block write</td><td>erase</td><td>write pro-tec-tion</td><td>lock card</td><td>appli-cation specific</td><td>I/O mode</td><td>switch</td><td>reser ved</td></tr><tr><td>CMD27</td><td>Mandatory1</td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD28</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD29</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD30</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD32</td><td>Mandatory1</td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD33</td><td>Mandatory1</td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD34-372</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td></tr><tr><td>CMD38</td><td>Mandatory1</td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD424</td><td>(Note 4)</td><td></td><td></td><td></td><td></td><td></td><td></td><td>0</td><td>+</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD502</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td></tr><tr><td>CMD52</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td>U</td><td></td><td></td><td>+</td><td></td><td></td></tr><tr><td>CMD53</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td></tr><tr><td>CMD55</td><td>Mandatory</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>CMD56</td><td>Mandatory</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>CMD572</td><td>Optional</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td></tr><tr><td>CMD58</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>CMD59</td><td>Mandatory</td><td>+</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td></tr><tr><td>ACMD13</td><td>Mandatory</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD22</td><td>Mandatory1</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD23</td><td>Mandatory1</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD41</td><td>Mandatory</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD42</td><td>Mandatory</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr><tr><td>ACMD51</td><td>Mandatory</td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td></td><td>+</td><td></td><td></td><td></td></tr></table>

Note (1): The commands related write and erase are mandatory only for the Writable types of Cards.

Note (2): This command was defined in spec version 1.10

Note (3): This command is newly defined in version 2.00

Note (4): This command is optional in Version 1.01 and 1.10 and mandatory from Version 2.00. COP support is optional for CMD42

Table 7-2 : Command Classes in SPI Mode

7.3.1.3 Detailed Command Description

The following table provides a detailed description of the SPI bus commands. The responses are defined in Section 7.3.2. Table 7-3 lists all SD Memory Card commands. A "yes" in the SPI mode column indicates that the command is supported in SPI mode. With these restrictions, the command class description in the CSD is still valid. If a command does not require an argument, the value of this field should be set to zero. The reserved commands are reserved in SD mode as well.

The binary code of a command is defined by the mnemonic symbol. As an example, the content of the command index field is (binary) '000000' for CMD0 and '100111' for CMD39.

The card shall ignore stuff bits and reserved bits in an argument.

<table><tr><td>CMD INDEX</td><td>SPI Mode</td><td>Argument</td><td>Resp</td><td>Abbreviation</td><td>Command Description</td></tr><tr><td>CMD0</td><td>Yes</td><td>[31:0] stuff bits</td><td>R1</td><td>GO_IDLE_STATE</td><td>Resets the SD Memory Card</td></tr><tr><td>CMD1</td><td>Yes1</td><td>[31]Reserved bit [30]HCS [29:0]Reserved bits</td><td>R1</td><td>SEND_OP_ COND</td><td>Sends host capacity support information and activates the card's initialization process. <br> HCS is effective when card receives SEND IF COND command. Reserved bits shall be set to '0'.</td></tr><tr><td>CMD2</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD3</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD4</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD5 <br> CMD6 ${}^{8}$</td><td>Yes</td><td>Reserved for I/O Mode (refer to the "SDIO Card Specification") <br> [19:16] reserved for function group [31] Mode 0:Check function 1:Switch function [30:24] reserved (All '0') [23:20] reserved for function group 6 (All '0' or 0xF) 5 (All '0' or 0xF) [15:12] reserved for function group 4 (All '0' or 0xF) [11:8] reserved for function group 3 (All '0' or 0xF) [7:4] function group 2 for command system [3:0] function group 1 for access mode</td><td>R1</td><td>SWITCH FUNC</td><td>Checks switchable function (mode 0) and switches card function (mode 1). See Section 4.3.10.</td></tr><tr><td>CMD7</td><td>No</td><td></td><td></td><td></td><td></td></tr></table>

<table><tr><td>CMD INDEX</td><td>SPI Mode</td><td>Argument</td><td>Resp</td><td>Abbreviation</td><td>Command Description</td></tr><tr><td>CMD8 ${}^{9}$</td><td>Yes</td><td>[31:12]Reserved bits [11:8]supply voltage(VHS) [7:0]check pattern</td><td>R7</td><td>SEND_IF_COND</td><td>Sends SD Memory Card interface condition that includes host supply voltage information and asks the accessed card whether card can operate in supplied voltage range. Reserved bits shall be set to '0'.</td></tr><tr><td>CMD9</td><td>Yes</td><td>[31:0] stuff bits</td><td>R1</td><td>SEND_CSD</td><td>Asks the selected card to send its card-specific data (CSD)</td></tr><tr><td>CMD10</td><td>Yes</td><td>[31:0] stuff bits</td><td>R1</td><td>SEND_CID</td><td>Asks the selected card to send its card identification (CID)</td></tr><tr><td>CMD11</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD12</td><td>Yes</td><td>[31:0] stuff bits</td><td>R1b5</td><td>STOP TRANSMISSION</td><td>Forces the card to stop transmission in Multiple Block Read Operation</td></tr><tr><td>CMD13</td><td>Yes</td><td>[31:0] stuff bits</td><td>R2</td><td>SEND STATUS</td><td>Asks the selected card to send its status register.</td></tr><tr><td>CMD14</td><td colspan="4">reserved</td><td></td></tr><tr><td>CMD15</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD16</td><td>Yes</td><td>[31:0] block length</td><td>R1</td><td>SET_BLOCKLEN</td><td>In case of SDSC Card, block length is set by this command. <br> In case of SDHC and SDXC Cards block length of the memory access commands are fixed to 512 bytes. <br> The length of LOCK UNLOCK command is set by this command regardless of card capacity.</td></tr><tr><td>CMD17</td><td>Yes</td><td>[31:0] data address10</td><td></td><td>READ SINGLE BLOCK</td><td>Reads a block of the size selected by the SET_BLOCKLEN command.3</td></tr><tr><td>CMD18</td><td>Yes</td><td>[31:0] data address10</td><td></td><td>READ MULTIPL E_BLOCK</td><td>Continuously transfers data blocks from card to host until interrupted by a STOP_TRANSMISSION command.</td></tr><tr><td colspan="6">CMD19 reserved</td></tr><tr><td>CMD20</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD21... CMD23</td><td colspan="5">reserved</td></tr><tr><td>CMD24</td><td>Yes</td><td>[31:0] data address10</td><td>R1</td><td>WRITE_BLOCK</td><td>Writes a block of the size selected by the SET BLOCKLEN command. ${}^{4}$</td></tr><tr><td>CMD25</td><td>Yes</td><td>[31:0] data address10</td><td>R1</td><td>WRITE MULTIPL E_BLOCK</td><td>Continuously writes blocks of data until 'Stop Tran' token is sent (instead 'Start Block').</td></tr><tr><td>CMD26</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD27</td><td>Yes</td><td>[31:0] stuff bits</td><td>R1</td><td>PROGRAM_CSD</td><td>Programming of the programmable bits of the CSD.</td></tr></table>

<table><tr><td>CMD INDEX</td><td>SPI Mode</td><td>Argument</td><td>Resp</td><td>Abbreviation</td><td>Command Description</td></tr><tr><td>CMD28</td><td>Yes</td><td>[31:0] data address</td><td>R1b5</td><td>SET_WRITE_ PROT</td><td>If the card has write protection features, this command sets the write protection bit of the addressed group. The properties of write protection are coded in the card specific data (WP GRP SIZE) SDHC and SDXC Cards do not support this command.</td></tr><tr><td>CMD29</td><td>Yes</td><td>[31:0] data address</td><td>R1b5</td><td>CLR WRITE PROT</td><td>If the card has write protection features, this command clears the write protection bit of the addressed group. SDHC and SDXC Cards do not support this command.</td></tr><tr><td>CMD30</td><td>Yes</td><td>[31:0] write protect data address</td><td>R1</td><td>SEND WRITE PROT</td><td>If the card has write protection features, this command asks the card to send the status of the write protection bits. ${}^{6}$ SDHC and SDXC Cards do not support this command.</td></tr><tr><td>CMD31</td><td colspan="5">reserved</td></tr><tr><td>CMD32</td><td>Yes</td><td>[31:0] data address10</td><td>R1</td><td>ERASE WR BL K START ADDR</td><td>Sets the address of the first write block to be erased.</td></tr><tr><td>CMD33</td><td>Yes</td><td>[31:0] data address10</td><td>R1</td><td>ERASE WR BL K END ADDR</td><td>Sets the address of the last write block of the continuous range to be erased.</td></tr><tr><td>CMD34-378</td><td colspan="5">Reserved for each command system set by switch function command (CMD6). Refer to each command system specification for more detail.</td></tr><tr><td>CMD38</td><td>Yes</td><td>[31:0] stuff bits</td><td></td><td>ERASE</td><td>Erases all previously selected write blocks. FULE and DISCARD are not supported through SPI interface.</td></tr><tr><td>CMD39</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD40</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>CMD41</td><td colspan="5">Reserved</td></tr><tr><td>CMD42</td><td>Yes</td><td>Reserved bits (Set all 0)</td><td>R1</td><td>LOCK_UNLOCK</td><td>Used to Set/Reset the Password or lock/unlock the card. A transferred data block includes all the command details - refer to Section 0. The size of the Data Block is defined with SET BLOCK LEN command. Reserved bits in the argument and in Lock Card Data Structure shall be set to 0.</td></tr><tr><td>CMD43-49 CMD51</td><td colspan="5">reserved</td></tr><tr><td>CMD508</td><td colspan="5">Reserved for each command system set by switch function command (CMD6) Refer to each command system specification for more detail.</td></tr><tr><td>CMD52-54</td><td colspan="5">Reserved for I/O Mode (refer to the "SDIO Card Specification")</td></tr></table>

<table><tr><td>CMD INDEX</td><td>SPI Mode</td><td>Argument</td><td>Resp</td><td>Abbreviation</td><td>Command Description</td></tr><tr><td>CMD55</td><td>Yes</td><td>[31:0] stuff bits</td><td>R1</td><td>APP_CMD</td><td>Defines to the card that the next command is an application specific command rather than a standard command</td></tr><tr><td>CMD56</td><td>Yes</td><td>[31:1] stuff bits. [0]: RD/WR7</td><td>R1</td><td>GEN_CMD</td><td>Used either to transfer a Data Block to the card or to get a Data Block from the card for general purpose/application specific commands. In case of Standard Capacity SD Memory Card, the size of the Data Block shall be defined with SET BLOCK LEN command. In case of SDHC and SDXC Cards, block length of this command is fixed to 512-byte.</td></tr><tr><td>CMD578</td><td colspan="5">Reserved for each command system set by switch function command (CMD6). Refer to each command system specification for more detail.</td></tr><tr><td>CMD58</td><td>Yes</td><td>[31:0] stuff bits</td><td>R3</td><td>READ OCR</td><td>Reads the OCR register of a card. CCS bit is assigned to OCR[30].</td></tr><tr><td>CMD59</td><td>Yes</td><td>[31:1] stuff bits [0:0] CRC option</td><td>R1</td><td>CRC_ON_OFF</td><td>Turns the CRC option on or off. A '1' in the CRC option bit will turn the option on, a '0' will turn it off</td></tr><tr><td>CMD60-63</td><td colspan="5">Reserved For Manufacturer</td></tr></table>

1. CMD1 is valid command for the Thin (1.4mm) Standard Size SD Memory Card only if used after re-initializing a card (not after power on reset).

2. The default block length is as specified in the CSD.

3. The data transferred shall not cross a physical block boundary unless READ_BLK_MISALIGN is set in the CSD.

4. The data transferred shall not cross a physical block boundary unless WRITE_BLK_MISALIGN is set in the CSD.

5. R1b: R1 response with an optional trailing busy signal

6. 32 write protection bits (representing 32 write protect groups starting at the specified address) followed by 16 CRC bits are transferred in a payload format via the data line. The last (least significant) bit of the protection bits corresponds to the first addressed group. If the addresses of the last groups are outside the valid range, then the corresponding write protection bits shall be set to zero

7. RD/WR_; "1" the Host shall get a block of data from the card.

"0" the host sends block of data to the card.

8. This command was added in spec version 1.10

9. This command is added in spec version 2.00

10. SDSC Card (CCS=0) uses byte unit address and SDHC and SDXC Cards (CCS=1) use block unit address (512 bytes

The following table describes all the application specific commands supported/reserved by the SD Memory Card. All the following commands shall be preceded with APP_CMD (CMD55).

<table><tr><td>CMD INDEX</td><td>SPI Mode</td><td>Argument</td><td>Resp</td><td>Abbreviation</td><td>Command Description</td></tr><tr><td>ACMD6</td><td>No</td><td></td><td></td><td></td><td></td></tr><tr><td>ACMD13</td><td>yes</td><td>[31:0] stuff bits</td><td>R2</td><td>SD_STATUS</td><td>Send the SD Status. The status fields are given in Table 4-44</td></tr><tr><td>ACMD17</td><td colspan="5">reserved</td></tr><tr><td>ACMD18</td><td>yes</td><td>-</td><td>-</td><td>-</td><td>Reserved for SD security applications1</td></tr><tr><td>ACMD19- ACMD21</td><td>reserved</td><td></td><td></td><td></td><td></td></tr><tr><td>ACMD22</td><td>yes</td><td>[31:0] stuff bits</td><td>R1</td><td>SEND NUM WR BLOCKS</td><td>Send the numbers of the well written (without errors) blocks. Responds with 32-bit+CRC data block.</td></tr><tr><td>ACMD23</td><td>yes</td><td>[31:23] stuff bits [22:0]Number of blocks</td><td>R1</td><td>SET WR BLK ERASE COUNT</td><td>Set the number of write blocks to be pre-erased before writing (to be used for faster Multiple Block WR command). "1"=default (one wr block)(2).</td></tr><tr><td>ACMD24</td><td colspan="5">reserved</td></tr><tr><td>ACMD25</td><td>yes</td><td>-</td><td>-</td><td>-</td><td>Reserved for SD security applications1</td></tr><tr><td>ACMD26</td><td>yes</td><td>-</td><td>-</td><td></td><td>Reserved for SD security applications1</td></tr><tr><td>ACMD38</td><td>yes</td><td>-</td><td>-</td><td></td><td>Reserved for SD security applications1</td></tr><tr><td>ACMD39 - ACMD40</td><td colspan="3">reserved</td><td colspan="2"></td></tr><tr><td>ACMD41</td><td>Yes</td><td>[31]Reserved bit [30]HCS [29:0]Reserved bits</td><td>R1</td><td>SD_SEND_OP_ COND</td><td>Sends host capacity support information and activates the card's initialization process. Reserved bits shall be set to '0'</td></tr><tr><td>ACMD42</td><td>yes</td><td>[31:1] stuff bits [0]set_cd</td><td>R1</td><td>SET_CLR_CARD_ DETECT</td><td>Connect[1]/Disconnect[0] the 50 KOhm pull-up resistor on CS (pin 1) of the card. The pull-up may be used for card detection.</td></tr><tr><td>ACMD43- ACMD49</td><td>yes</td><td></td><td>-</td><td>-</td><td>Reserved for SD security applications1</td></tr><tr><td>ACMD51</td><td>yes</td><td>[31:0] stuff bits</td><td>R1</td><td>SEND_SCR</td><td>Reads the SD Configuration Register (SCR).</td></tr></table>

(1) Refer to the "Part3 Security Specification" for detailed explanation about the SD Security Features

(2) Stop Tran Token shall be used to stop the transmission in Write Multiple Block whether the pre-erase (ACMD23) feature is used or not.

Table 7-4 : Application Specific Commands used/reserved by SD Memory Card - SPI Mode

7.3.1.4 Card Operation for CMD8 in SPI mode

In SPI mode, the card always returns response. Table 7-5 shows the card operation for CMD8.

<table><tr><td colspan="5">Command Argument Check</td><td colspan="4">Response of Card *1</td></tr><tr><td>Index</td><td>Reserved</td><td>VHS</td><td>Pattern</td><td>CRC</td><td>R1</td><td>Reserved</td><td>VCA</td><td>Pattern</td></tr><tr><td>=8</td><td>Don't Care</td><td>Don't Care</td><td>Don't Care</td><td>Error</td><td>09h</td><td colspan="3">(R1 only)</td></tr><tr><td>Not 8</td><td>Don't Care</td><td>Don't Care</td><td>Don't Care</td><td>Don't Care</td><td colspan="4">Depends on command index</td></tr><tr><td>=8</td><td>Don't Care</td><td>Mismatch *2</td><td>Don't Care</td><td>Correct</td><td>01h</td><td>0</td><td>0</td><td>Echo Back</td></tr><tr><td>=8</td><td>Don't Care</td><td>Match *2</td><td>Don't Care</td><td>Correct</td><td>01h</td><td>0</td><td>Echo Back</td><td>Echo Back</td></tr></table>

*1: Response indicates the actual response that the card returns. (It does not include errors during transfer response.)

*2: 'Match' means AND of following condition a) and b). 'Mismatch' is other cases.

a) Only 1 bit is set to '1' in VHS.

b) The card supports the host supply voltage.

Table 7-5 : Card Operation for CMD8 in SPI Mode

#### 7.3.2 Responses

There are several types of response tokens. As in SD mode, all are transmitted MSB first.

Multiple bytes responses are defined in SPI mode but the card outputs only first byte (equivalent to R1) when Illegal Command Error or Command CRC Error is indicated in it. In this case, host never reads as the multiple bytes of response.

7.3.2.1 Format R1

This response token is sent by the card after every command with the exception of SEND_STATUS commands. It is one byte long, and the MSB is always set to zero. The other bits are error indications, an error being signaled by a 1 . The structure of the R1 format is given in Figure 7-9. The meaning of the flags is defined as following:

In idle state: The card is in idle state and running the initializing process.

Erase reset: An erase sequence was cleared before executing because an out of erase sequence command was received.

Illegal command: An illegal command code was detected.

Communication CRC error: The CRC check of the last command failed.

Erase sequence error: An error in the sequence of erase commands occurred.

Address error: A misaligned address that did not match the block length was used in the command.

Parameter error: The command's argument (e.g. address, block length) was outside the allowed range for this card.

![bo_d5k9kon7aajc73849clg_242_555_946_697_390_0.jpg](images/bo_d5k9kon7aajc73849clg_242_555_946_697_390_0.jpg)

Figure 7-9 : R1 Response Format

7.3.2.2 Format R1b

This response token is identical to the R1 format with the optional addition of the busy signal. The busy signal token can be any number of bytes. A zero value indicates card is busy. A non-zero value indicates the card is ready for the next command.

7.3.2.3 Format R2

This response token is two bytes long and sent as a response to the SEND_STATUS command. The format is given in Figure 7-10.

![bo_d5k9kon7aajc73849clg_243_226_320_1288_751_0.jpg](images/bo_d5k9kon7aajc73849clg_243_226_320_1288_751_0.jpg)

Figure 7-10 : R2 Response Format

The first byte is identical to the response R1. The content of the second byte is described in the following: Erase param: An invalid selection for erase, sectors or groups.

Write protect violation: The command tried to write a write-protected block.

Card ECC failed: Card internal ECC was applied but failed to correct the data.

CC error: Internal card controller error.

Error: A general or an unknown error occurred during the operation.

Write protect erase skip I lock/unlock command failed:

This status bit has two functions overloaded. It is set when the host attempts to erase a write-protected sector or makes a sequence or password errors during card lock/unlock operation.

Card is locked: Set when the card is locked by the user. Reset when it is unlocked.

7.3.2.4 Format R3

This response token is sent by the card when a READ_OCR command is received. The response length is 5 bytes (see Figure 7-11). The structure of the first (MSB) byte is identical to response type R1. The other four bytes contain the OCR register.

![bo_d5k9kon7aajc73849clg_244_243_358_1311_225_0.jpg](images/bo_d5k9kon7aajc73849clg_244_243_358_1311_225_0.jpg)

Figure 7-11 : R3 Response Format

7.3.2.5 Formats R4 & R5

Those response formats are reserved for I/O mode (refer to the "SDIQ Card Specification").

7.3.2.6 Format R7

This response token is sent by the card when a SEND_IF_COND command (CMD8) is received. The response length is 5 bytes. The structure of the first (MSB) byte is identical to response type R1. The other four bytes contain the card operating voltage information and echo back of check pattern in argument and are specified by the same definition as R7 response in SD mode. (Refer to Section 4.9).

![bo_d5k9kon7aajc73849clg_244_164_1019_1458_286_0.jpg](images/bo_d5k9kon7aajc73849clg_244_164_1019_1458_286_0.jpg)

Figure 7-12 : R7 Response Format

#### 7.3.3 Control Tokens

Data block transfer is controlled by some tokens.

##### 7.3.3.1 Data Response Token

Every data block written to the card will be acknowledged by a data response token. It is one byte long and has the following format:

<table><tr><td>7</td><td>6</td><td>5</td><td>4</td><td>3</td><td>2</td><td>1</td><td>0</td></tr><tr><td>X</td><td>X</td><td>X</td><td>0</td><td colspan="3">Status</td><td>1</td></tr></table>

The meaning of the status bits is defined as follows:

'010' - Data accepted.

'101' - Data rejected due to a CRC error.

'110' - Data Rejected due to a Write Error

In case of any error (CRC or Write Error) during Write Multiple Block operation, the host shall stop the data transmission using CMD12. In case of a Write Error (response '110'), the host may send CMD13 (SEND_STATUS) in order to get the cause of the write problem. ACMD22 can be used to find the number of well written write blocks.

7.3.3.2 Start Block Tokens and Stop Tran Token

Read and write commands have data transfers associated with them. Data is being transmitted or received via data tokens. All data bytes are transmitted MSB first.

Data tokens are 4 to 515 bytes long and have the following format:

For Single Block Read, Single Block Write and Multiple Block Read:

- First byte: Start Block

<table><tr><td colspan="10">7 6 5 4 3 2 1 0</td></tr><tr><td></td><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>0</td><td></td></tr></table>

- Bytes 2-513 (depends on the data block length): User data

- Last two bytes: 16 bit CRC.

## For Multiple Block Write operation:

- First byte of each block:

If data is to be transferred then - Start Block Token

<table><tr><td>7</td><td>6</td><td>5</td><td>4</td><td>3</td><td>2</td><td>1</td><td>0</td><td></td></tr><tr><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>0</td><td>0</td><td></td></tr></table>

If Stop transmission is requested - Stop Tran Token

<table><tr><td></td><td>7</td><td>6</td><td>5</td><td>4</td><td>3</td><td>2</td><td>1</td><td>0</td></tr><tr><td></td><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>1</td><td>0</td><td>1</td></tr></table>

Note that this format is used only for Multiple Block Write. In case of a Multiple Block Read the stop transmission is performed using STOP_TRAN Command (CMD12).

7.3.3.3 Data Error Token

If a read operation fails and the card cannot provide the required data, it will send a data error token instead. This token is one byte long and has the following format:

![bo_d5k9kon7aajc73849clg_246_569_319_667_260_0.jpg](images/bo_d5k9kon7aajc73849clg_246_569_319_667_260_0.jpg)

Figure 7-13 : Data Error Token

The 4 least significant bits (LSB) are the same error bits as in response format R2.

#### 7.3.4 Clearing Status Bits

As described in the previous paragraphs, in SPI mode, status bits are reported to the host in three different formats: response R1, response R2, and data error token (the same bits may exist in multiple response types - e.g. Card ECC failed)

As in the SD mode, error bits are cleared when read by the host, regardless of the response format. State indicators are either cleared by reading or are cleared in accordance with the card state.

The following table summarizes the set and clear conditions for the various status bits:

<table><tr><td>Identifier</td><td>Included in resp</td><td>Type1</td><td>Value</td><td>Description</td><td>Clear Condi tion2</td></tr><tr><td>Out of range</td><td>R2 DataErr</td><td>ERX</td><td>'0'= no error '1'= error</td><td>The command argument was out of the allowed range for this card.</td><td>C</td></tr><tr><td>Address error</td><td>R1 R2</td><td>ERX</td><td>'0'= no error '1'= error</td><td>A misaligned address which did not match the block length was used in the command.</td><td>C</td></tr><tr><td>Erase sequence error</td><td>R1 R2</td><td>ER</td><td>'0'= no error '1'= error</td><td>An error in the sequence of erase commands occurred.</td><td>C</td></tr><tr><td>Erase param</td><td>R2</td><td>EX</td><td>'0'= no error '1'= error</td><td>An error in the parameters of the erase command sequence</td><td>C</td></tr><tr><td>Parameter error</td><td>R1 R2</td><td>ERX</td><td>'0'= no error '1'= error</td><td>An error in the parameters of the command</td><td>C</td></tr><tr><td>WP violation</td><td>R2</td><td>ＥＲＸ</td><td>'0'= not protected '1'= protected</td><td>Attempt to program a write protected block.</td><td>C</td></tr><tr><td>Com CRC error</td><td>R1 R2</td><td>ER</td><td>'0'= no error '1'= error</td><td>The CRC check of the command failed.</td><td>C</td></tr><tr><td>Illegal command</td><td>R1 R2</td><td>ER</td><td>'0'= no error '1'= error</td><td>Command not legal for the card state</td><td>C</td></tr><tr><td>Card ECC failed</td><td>R2 DataEr</td><td>EX</td><td>'0'= success <br> '1'= failure</td><td>Card internal ECC was applied but failed to correct the data.</td><td>C</td></tr><tr><td>CC error</td><td>R2 dataEr</td><td>ERX</td><td>'0'= no error '1'= error</td><td>Internal card controller error</td><td>C</td></tr><tr><td>Error</td><td>R2 dataEr</td><td>ERX</td><td>'0'= no error '1'= error</td><td>A general or an unknown error occurred during the operation.</td><td>C</td></tr></table>

<table><tr><td>Identifier</td><td>Included in resp</td><td>Type1</td><td>Value</td><td>Description</td><td>Clear Condi tion2</td></tr><tr><td>CSD_OVERWRITE</td><td>R2</td><td>ＥＲＸ</td><td>'0'= no error '1'= error</td><td>Can be either of the following errors: <br> - The read only section of the CSD does not match the card content. <br> - An attempt to reverse the copy (set as original) or permanent WP (unprotected) bits was made.</td><td>C</td></tr><tr><td>WP erase skip</td><td>R2</td><td>S X</td><td>'0'= not protected '1'= protected</td><td>Only partial address space was erased due to existing write protected blocks.</td><td>C</td></tr><tr><td>Lock/Unlock cmd failed</td><td>R2</td><td>X</td><td>'0'= no error '1'= error</td><td>Sequence or password errors during card lock/unlock operation.</td><td>C</td></tr><tr><td>Card is locked</td><td>R2</td><td>S X</td><td>'0' = card is not locked '1' = card is locked</td><td>Card is locked by a user password.</td><td>A</td></tr><tr><td>Erase reset</td><td>R1 R2</td><td>S R</td><td>'0'= cleared '1'= set</td><td>An erase sequence was cleared before executing because an out of erase sequence command was received</td><td>C</td></tr><tr><td>In Idle state</td><td>R1 R2</td><td>S R</td><td>0 = Card is ready 1 = Card is in idle state</td><td>The card enters the idle state after power up or reset command. It will exit this state and become ready upon completion of its initialization procedures.</td><td>A</td></tr></table>

## Table 7-6 : SPI Mode Status Bits

1) Type:

E: Error bit.

S: State bit.

R: Detected and set for the actual command response.

X: Detected and set during command execution. The host can get the status by issuing a command with R1 response.

## 2) Clear Condition:

A: According to the current state of the card.

C: Clear by read

### 7.4 Card Registers

In SPI mode, only the RCA register is not accessible. Formats of other registers are identical to the formats in the SD mode.

### 7.5 SPI Bus Timing Diagrams

This section is a blank in the Simplified Specification.

### 7.6 SPI Electrical Interface

The electrical interface is identical to SD mode with the exception of the programmable card output drivers' option, which is not supported in SPI mode.

### 7.7 SPI Bus Operating Conditions

Bus operating conditions are identical to SD mode

### 7.8 Bus Timing

Bus timing is identical to SD mode. The timing of the CS signal is the same as any other card input.

## 8. Sections Effective to SD I/F Mode and UHS-II Mode

This section is a blank in the Simplified Specification.

## Appendix A (Normative) : Reference

A. 1 Related Documentation

This section is a blank in the Simplified Specification.

---

		## Appendix B (Normative) : Special Terms

B.1 Terminology

	active AU 						The AU that is currently designated for Video Speed Class recording

	assigned AUs 						The AUs that have been assigned and not completely written

	block 						A number of bytes, basic data transfer unit

	broadcast 						A command sent to all cards on the SD bus

	Blocklen 						Block Length set by CMD16

	Cache 						A faster memory in card that may be volatile to store host data

						temporarily

	DIR slot 						Card supporting Video Speed Class has eight slots to register locations

						of DIR write to manage average time of FAT update.

	Distributed 						A signal path between host and card which has a distributed system

						effects. As described in transmission line theory.

	Extension Register 						Register defined by a Function Specification in Extension Register

						Space.

	Extension Register 						Register Spaces accessible by CMD48/49/58/59 with 17-bit ADDR and

	Space 						FNO. There are two types of spaces: memory space and I/O space.

	Flash 						A type of multiple time programmable non-volatile memory

	File System Area 						The area comprising Partition table, FAT, Bitmap, Directory Entry, etc.

	Fixed Data Window 						There is an overlapped area of valid data window for all delay variation.

	group 						A number of sectors, composite erase and write protect unit

	LBA 						A Logical Block Address identifies a specific sector

	Logical Erase 						Erasing the logical address to physical address mapping

	Lumped 						A signal path between host and card which is considerably small

						compared to the signal rise time. It is considered as "lumped" system

	open-drain 						A logical interface operation mode. An external resistor or current

						source is used to pull the interface level to HIGH, the internal transistor

						pushes it to LOW

	payload 						Net data

	push-pull 						A logical interface operation mode, a complementary pair of transistors

						is used to push the interface level to HIGH or LOW

	sector 						A number of blocks, basic erase unit

	Sequential CQ mode 						Command Queue mode where tasks are submitted and executed in

						increasing order of task ID from Task 0

	Self Maintenance 						A method where internal operations are carried out based on Host's

						enablement

	Speed Class 						Minimum performance defined in Default and High Speed Modes

	Speed Grade 						Minimum performance defined in UHS-I and UHS-II mode

	stuff bit 						Filling bits to ensure fixed length frames for commands and responses

	suspended AU 						An AU that has been addressed by a CMD20 "Suspend AU" command

	three-state driver 						A driver stage which has three output driver states: HIGH, LOW and

						high impedance (which means that the interface does not have any

						influence on the interface level)

	token 						Code word representing a command

	Tuning 						Host adjusts sampling clock by Send Tuning Block Command.

	Variable Data Window 						An overlapped area of valid data window is not available or too small

						for all Process, Voltage and Temperature variations.

	Video Speed Class 						Minimum performance independently defined from Speed Class and

						Speed Grade

	Voluntary CQ mode 						Command Queue mode where tasks are submitted in arbitrary order

						and executed based on ready state indicated by card

---

B.2 Abbreviations

ACMD6 Set bus width command

ACMD41 Initialization command

AU Allocation Unit

CID Card IDentification number register

CLK clock signal

CMD command line or SD bus command (if extended CMDXX)

CRC Cyclic Redundancy Check

CSD Card Specific Data register

CMD0 Reset command

CMD8 Voltage check command

CMD6 Switch command used for selecting one of UHS-I modes

CMD11 Voltage switch command to change signaling level 3.3V to 1.8V.

CMD19 A new command for sending tuning block

COP Card Ownership Protection

CQ Command Queue

DAT or DAT[3:0] 4-bit data line of SD bus

DDR Double data rate signaling

DDR50 One of UHS modes with double data rate. Up to 50MB/sec at 50MHz

DS Default Speed Mode

DSR Driver Stage Register

ECC Error Correction Code

eSD Embedded SD Memory Device defined by Part 1 eSD Addendum

ESL Equivalent Series Inductance

ESR Equivalent Series Resistance

FD156 UHS-II Full Duplex mode with data transfer rate up to 156MB/s

FD312 UHS-II Full Duplex mode with data transfer rate up to 312MB/s

FD624 UHS-II Full Duplex mode with data transfer rate up to 624MB/s

FEP Force Erase Password

HD312 UHS-II Half Duplex with 2 Lanes mode with data transfer rate up to 312MB/s

Host-SDR-FD One of host types with SDR signaling, fixed-delay (can't use tuning)

Host-SDR-VD One of host types with SDR signaling, variable-delay (can use tuning)

Host-DDR One of host types with DDR signaling

HS High Speed Mode

IOPS Input/Output Operations Per Second

LOW, HIGH Binary interface states with defined assignment to a voltage level

LV50

One of LV card classification type that supports single data rate up to 50MB/sec at 100MHz

LV104

One of LV card classification type that supports single data rate up to 104MB/sec at 208MHz

LV156

One of LV card classification type that supports UHS-II Full Duplex mode with data transfer rate up to 156MB/s. May support Half Duplex mode with data transfer rate up to 312MB/s.

LV624

One of LV card classification type that supports UHS-II Full Duplex mode with data transfer rate up to 624MB/s. May support Half Duplex mode with data transfer rate up to 312MB/s.

MSB, LSB The Most Significant Bit or Least Significant Bit

MLCC Multi-Layer Ceramic Capacitor

MTP Multiple Time Programmable memory

NERASE The recommended numbers of AUs to be erased in one erase operation.

TERASE Timeout value used for erasing multiple AU's as specified by ERASE_SIZE.

TOFFSET Offset time used for calculating erase timeout.

NSAC Defines the worst case for the clock rate dependent factor of the data access time

OCR Operation Conditions Register

OTP One Time Programmable memory

Pw Performance of Write

Pm Performance of Move

Pr Performance of Read

PDN Power Delivery Network

PRw Performance of Random Write

PRr Performance of Random Read

PSSw Performance of Sustained Sequential Write

RCA Relative Card Address register

ROM Read Only Memory

RU Recording Unit

SDCLK Clock line of SD bus

S18R Switching to 1.8V Request in ACMD41 argument

S18A Switching to 1.8V Accepted in ACMD41 response

SPI Serial Peripheral Interface

SU Sub Unit

TAAC Defines the time dependent factor of the data access time

tag Marker used to select groups or sector to erase

TBD To Be Determined (in the future)

Tfw FAT write time

Tfr FAT read time

todly Output Delay from SDCLK under all delay parameters condition.

UHS Ultra High Speed

UI Unit Interval is one bit nominal time, SDCLK nominal period.

SD Bus I/F Interface using contact pin numbers 1 to 9.

SDR Single data rate signaling

SDR12 One of UHS-I modes with single data rate. Up to 12.5MB/sec at 25MHz

SDR25 One of UHS-I modes with single data rate. Up to 25MB/sec at 50MHz

SDR50 One of UHS-I modes with single data rate. Up to 50MB/sec at 100MHz

SDR104 One of UHS-I modes with single data rate. Up to 104MB/sec at 208MHz

UHS50 One of UHS-I Card Types supporting SDR50

UHS104 One of UHS-I Card Types supporting SDR104

UHS156 UHS-II Generation 1 Card Type supporting FD156 and HD312 (Optional)

UHS624 UHS-II Generation 2 Card Type supporting FD624

UHS-II I/F Interface using contact pin numbers 7 to 8 and 10 to 17.

VCA Card accepted voltage range

VHS Host supplied voltage range

Vpd + power supply of non UHS-II Card

VdD1 3.3V range power supply for UHS-II Card (First row)

Vod2 1.8V range power supply for UHS-II Card (Second row)

VSC Video Speed Class

Vss Power supply ground

X5R/X7R Symbol for dielectric material of capacitors

Appendix C (Informative) : Examples for Fixed Delay UHS-I Host Design

This section is a blank in the Simplified Specification.

Appendix D : UHS-I Tuning Procedure

This section is a blank in the Simplified Specification.

Appendix E : Host Power Delivery Network (PDN) Design Guide

This section is a blank in the Simplified Specification.

# Appendix F : Application Notes of Extension Function

### F.1 Identification of Function Driver

There are two types of function drivers. "Standard Driver" controls a Standard Function, which will be defined by a Function Specification and it will be provided by OS or Host System vendor. "Particular Driver" controls a Particular Function and it will be provided by the function developer.

During a function initialization, Host Driver finds and loads a most suitable function driver installed on Host System referring to 4 codes in the General Information.

SFC (Standard Function Code) 2 byte

FCC (Function Capability Code)

FMC (Function Manufacturer Code) 2 b

PFC (Particular Function Code)

Standard Driver is selected by SFC and FCC. SFC>0 and FCC=0 means that there is a unique function driver for a SFC and Host Driver finds the driver by only SFC. SFC>0 and FCC>0 means that there are multiple of function drivers to a SFC. These Card Drivers will be installed to Host System with "Capability Information" which corresponds to FCC. Host Driver selects one driver of which Capability Information accords with FCC. SFC=0 means that there is no Standard Driver and then Host Driver finds a Particular Driver which accords with FMC and PFC.

Table F - 1 shows combination of the codes to identify a function driver. If SFC>0, FMC>0 and PFC>0, the function may use Standard Driver and Particular Driver depends on driver installation to Host System. Use of Particular Driver is higher priority for supporting higher functionality than use of Standard Driver

<table><tr><td>SFC</td><td>FCC</td><td>FMC</td><td>PFC</td><td>Selection of Function Driver</td></tr><tr><td>Non-zero</td><td>0000h</td><td>0000h</td><td>0000h</td><td>Select a Standard Driver by only SFC</td></tr><tr><td>Non-zero</td><td>Non-zero</td><td>0000h</td><td>0000h</td><td>Host selects one of Drivers by FCC</td></tr><tr><td>0000h</td><td>0000h</td><td>Non-zero</td><td>Non-zero</td><td>Select Particular Function Driver by FMC and PFC</td></tr><tr><td>Non-zero</td><td>any value</td><td>Non-zero</td><td>Non-zero</td><td>Select either Particular or Standard Function Driver Particular Driver has higher priority</td></tr></table>

Table F - 1 : Combination of Codes to Identify a Function Driver

### F.2 Concept of Event Detection Method

To use Event indication Method is defined in Section 5.7.5, host support is required for event detection and function driver management. Host Controller or Host Driver detects FX_EVENT generation and then interrupt hander calls a Function Driver to deal with the event.

#### F.2.1 Role of Driver Modules

Figure F - 1 shows an example configuration of hardware and drivers layers. Some of functions may generate events.

![bo_d5k9kon7aajc73849clg_258_232_562_1341_870_0.jpg](images/bo_d5k9kon7aajc73849clg_258_232_562_1341_870_0.jpg)

Figure F - 1: Hardware and Driver Layer of Host and Card

## Host Controller and Host Driver

Host Controller is an interface device between Host System (System Memory) and SD Card that is connected to system bus. Host Driver is software for controlling the Host Controller. Host Driver manages to issue SD Commands to SD Card according to requests from Memory Driver and Function Drivers by accessing Host Controller Registers. Host Controller has capability to generate interrupt to host CPU according to the response of the SD Card. FX_EVENT on R1 is one of interrupt events by Function Devices. On detecting FX_EVENT, Host Driver gets "Function Extesion General Driver" to deal with the event.

## Memory Driver

SD Memory Card Driver to manage memory access to or from SD Memory Card. Indication of FX_EVENT is not supported by this driver.

## Function Driver

This driver knows how to control a function and generates commands sequece to control Extesion Registers according to requests of application. This driver knows how to deal with the evets of the function. Funciton Driver will be provided by card vendor.

- Function Extesion General Driver (FEGD)

During SD Card initialization, this driver finds and loads a Function Driver installed on Host System for controlling a function which is supported by the SD Card. This driver manages communication between multiple of Function Drivers and Host Driver. On detecting FX_EVENT informed by Host Driver, this driver reads FXE Register Set and determines which Function Driver to deal with the event.

#### F.2.2 Host Implementation to use Event Detection Method

## Card Initialization

When Host Controller detects SD Card, Host Driver will initialize memory portion at first. By detecting Extension Function support on the card, Host Driver tries to find and load Function Drivers installed in the Host System by referring to the General Information. If a Function Driver can be loaded, it is connected to "Function Extension General Driver", which can communicate multiple of function drivers. Host Driver is connected to the "Function Extension General Driver". Standard Driver Interface is assumed to communicate between two driver layers.

## Event Detection

While Host Controller issues SD Commands to the card, host may check event generation by R1 response of any command without issuing extra-commands for polling. While there is no command to be issued to the card, Host Driver inserts CMD13 for polling events at some interval.

By reading FXE Register Set, Function Extension General Driver determines priority of event handling and get a Function Driver to deal with the event.

# Appendix G (Informative) : Application Notes for Hosts supporting Application Performance Class

G. 1 Check for Application Performance Class support

For cases that hosts care about random performance, it is recommended for host to check for their desired Application Performance Class as following:

1. Check what is the Application Performance Class type of card. If it is matching the class required by the host, the card may be approved.

2. In case Application Performance Class is not indicated, the host may perform internal benchmark test and check for the absolute execution time to qualify the card. If it is matching or better than the execution time expected from the corresponding Application Performance Class expected by the host, the card may be approved.

In Android devices that performs card adoption process and the Application Performance Class test is not adopted yet by core Android, it would be highly recommended to add the above two steps before the legacy Android benchmark test process.

The given test method may serve hosts as a simple way for host to filter cards in the field, however Cards that declares Application Performance Class support shall meet the SD standard specification for Application Performance Class conditions as defined in Section 4.16.

## Appendix H : Simplified Mechanical Drawings

### H.1 Standard Size SD Card Simplified Dimensions

![bo_d5k9kon7aajc73849clg_261_290_421_1198_1237_0.jpg](images/bo_d5k9kon7aajc73849clg_261_290_421_1198_1237_0.jpg)

Figure H - 1 : Standard Size SD Card Simplified Dimensions

H.2 microSD Card Simplified Dimensions

![bo_d5k9kon7aajc73849clg_262_288_399_1181_932_0.jpg](images/bo_d5k9kon7aajc73849clg_262_288_399_1181_932_0.jpg)

Figure H - 2 : microSD Card Simplified Dimensions