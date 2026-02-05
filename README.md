# ModioCodeTest
Mod IO Code Test

Decided to use this as chance to learn how to use CMake over using Visual Studio + python scripts as my build system. 
Took a couple of hours to set that up from scratch including the installation of cmake and the vs code extensions.

As for the task proper, I decided to use std::future/async to handle the async function. And using a state variable that flips once the callback has finished to end the main loop.
That was fairly quick to implement but I decided to go further and attempted to have my waiting string add '#' to it on the same line. but I ran out of time to get that working perfectly so commented it out and I will upload without that feature. 
Current main problem is that the waiting progress string writes itself to cout at the same time as the string in the callback. Ran out of time to clean this up without causing the loop to get blocked by the async function. 