# UpStartInterns-Internship-Task-02---Timers-and-Non-Blocking-Code
Rewritten loop without blocks and accurate timing. 
"delay()" blocks the whole program, so no other task can run until the delay time is up. This function affects everything in the circuit. Hence, "millis()" function was used. It is a clock and each component tracks this clock to perform it's task, within a time interval.
The Red LED lights up if detected temperature is greater than 35 degrees Celsius. The temperature can be controlled by clicking the DHT22 component and sliding the slider to any temperature. The Green LED lights up for 0.5 seconds and switches off for 0.5 seconds, therefore it lights up and switches off both in a period of 1 second.
The following is the link to the project: https://wokwi.com/projects/482132982761503745
