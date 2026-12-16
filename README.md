# RAMtech
This is a simulated research group project for Michigan Tech's EE3174 lab.

# STM32 Lab Project
This repository contains a complete STM32CubeIDE project structure. 
You can import it directly into your STM32CubeIDE workspace to begin working on the lab.

# Procedure

## Materials and Resources:

You are provided with:

- RAMtech GitHub Repository
- LCD shield

## Part 1: Custom Character Creation  

### Section 1.1 - Setting up the Branch 

Following the same steps from the last lab, create a new branch for this lab. Make sure to delete the branch from last week to keep your workspace clean. 

### Section 1.2 - Implementing Custom Characters

Read the enhancement below. Using your findings in the prelab, create the necessary features to complete this issue. Commit your code when you are confident that you have it working. 

[Enhancement] Adding in Custom Characters for Units: We already have a file with custom characters and have plans to implement custom characters. It would look nice to have units for display on the LCD and might be good place to test the custom character functionality. Making a custom character for the deg F and Hz would be nice. I think there might be one for deg C in the file to use as an example.

## Part 2: Upside Down Text

### Section 2.1 - Flipping Text

Read the enhancement below. Using your previous work in this lab, solve this issue. Commit your code when you are confident that you have it working. 

[Enhancement] Flipping the text when the device is upside down: 

Original Compliant: Users complain that often the device is orientated upside down by happen stance and it is hard to read the text. They think if the text would rotate when the device is upside down so they can read it, that would be convenient.

A tilt switch has already been tested and a module has been written to return whether or not the device is flipped upside down. A module to take care of the custom characters needed for upside down letters has also been created. What is needed next is to create code in main to load the correct characters into CGRAM and display the upside down message. 

### Two tricky bits:

Only 8 custom characters can be stored and used at once. You will have write different characters to CGRAM for each screen. Don't worry about displaying "HIT LEFT TO EXIT" messages. Just do the do the TEMP and FREQ ones.
The measured values will need to parsed properly. Display as accurate values as you can while staying within the CGRAM character limit.
Please note that flip detection variable flip is forcibly set to false in the current code. Make sure to remove this and uncomment the function that detects if the device is tilted.


