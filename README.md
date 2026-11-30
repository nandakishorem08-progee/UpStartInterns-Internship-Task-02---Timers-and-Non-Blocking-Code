# UpStartInterns-Internship-Task-02---Timers-and-Non-Blocking-Code
Rewritten loop without blocks and accurate timing. 
"delay()" blocks the whole program, so no other task can run until the delay time is up. This function affects everything in the circuit. Hence, "millis()" function was used. It is a clock and each component tracks this clock to perform it's task, within a time interval.
The following is the link to the project: https://wokwi.com/projects/482132982761503745
