# Lab 8 Report

## Threading

This lab was about creating threads in C using POSIX threads. The program creates two threads and lets them work with a shared counter.

Because both threads access the same data, a mutex is used around the critical section. This prevents both threads from changing the counter at the same time.

## Result

The program was compiled with pthread support and run successfully. The final counter value was consistent because access to the shared part was protected.

## My takeaway

The exercise helped me understand why shared data can cause problems with multiple threads and how a mutex can be used to control access.
