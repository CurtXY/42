*This project has been created as part of the 42 curriculum by <cbezenco>.*

# Description

In this project, we have to program a simulation where there is philosophers around a table and they have to eat in order to not die. To eat, a philosopher must hold 2 forks. The catch is that each philosopher has one fork and must take the fork of his left neighbor to eat. After eating, the philosophers must sleep.

For this to work, each philosopher will be represented as a thread, which will execute his routine of eating-sleeping-thinking. The philosophers will have a fork with a mutex and a pointer to the fork's mutex of his neighbor. That way, a philosopher has to wait for both forks to be available in order to eat.

# Instructions

This project contains 2 programs : the mandatory one and the bonus one.
Once you're in one of them, you have to enter "make" in your terminal to compile.
To execute the program, you have to enter this command:
    ./philo(_bonus) number_of_philosophers time_to_die time_to_eat time_to_sleep [number_of_times_each_philosopher_must_eat]
This command takes 4 or 5 arguments. Each argument must be a positive number for the program to work.
The "time_" arguments are in milliseconds.


# Resources

external function man :
> https://www.man7.org/linux/man-pages/man3/pthread_create.3.html
> https://www.man7.org/linux/man-pages/man3/pthread_join.3.html
> https://man7.org/linux/man-pages/man3/pthread_mutex_lock.3.html

threads and mutexes :
> https://www.codequoi.com/en/threads-mutexes-and-concurrent-programming-in-c/

semaphores :
> https://thelinuxcode.com/sem_open-3-c-function/#:~:text=The%20sem_open%28%29%20function%20in%20Linux%20allows%20applications%20to,along%20with%20semaphore%20concepts%20generally%20for%20Linux%20developers.
> https://www.youtube.com/watch?v=ukM_zzrIeXs