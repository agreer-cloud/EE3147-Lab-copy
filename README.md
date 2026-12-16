# RAMtech
This is a simulated research group project for Michigan Tech's EE3174 lab.

# STM32 Lab Project
This repository contains a complete STM32CubeIDE project structure. 
You can import it directly into your STM32CubeIDE workspace to begin working on the lab.

# Procedure

## Materials and Resources:
- RAMtech GitHub Repository
- LCD shield
- Function generator and oscilloscope
  
## Part 1: Measuring Frequency 

### Section 1.1 - Setting up the Waveform Generator 
The test signal for this lab is a 2 Vpp 100Hz sine wave with a 1.5V offset. The 1.5V offset is very important as it prevents the ADC from being destroyed from negative voltage. Using the wave generator in the lab, setup this signal and verify on the oscilloscope the waveform before connecting it to the board. 

### Section 1.2 - Setting up the Branch 
Following the same steps from Lab 4, create a new branch for this lab. Make sure to delete the branch from last week to keep your workspace clean. Do all of your work for this week inside freq_meas.c source code. 

### Section 1.3 – Detecting Zero Crossings
Implement a basic frequency detection algorithm using zero crossings. A good starting point is to determine the midpoint of a sampled sine wave. This midpoint serves as the effective “zero” reference for the signal. For an ideal sine wave, this midpoint should be crossed twice per period.

By counting the number of zero crossings over a known time interval, you can estimate the signal’s frequency. You may implement this using either:

- a batch-based approach, where samples are collected over a fixed window and processed afterward, or
- a streaming approach, where samples are processed and frequency is updated as data is acquired.


## Section 1.4 – Improving Your Measurement

Refine your zero-crossing detection algorithm to improve accuracy. Your goal is to measure frequencies in the range of 80–120 Hz with an accuracy of ±10 Hz relative to the true frequency. Additionally, evaluate how well your algorithm performs for frequencies outside this target range.

There are many possible approaches to improving accuracy, including but not limited to:
- adding a dead zone or hysteresis around the zero crossing,
- averaging results across multiple measurements,
- increasing the measurement window or batch size,
- improving timer resolution, or
- applying simple digital filtering techniques.
If you are unsure which approach to pursue, consult your TA for guidance.

