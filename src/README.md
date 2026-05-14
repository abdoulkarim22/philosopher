This project has been created as part of the 42 curriculum by absouman.

# Philosophers   





## Description
Philosophers is a concurrency project inspired by the classic Dining Philosophers Problem.

The goal of this project is to understand and implement multithreading in C using POSIX threads (pthread) and mutexes. Each philosopher is represented by a thread and must eat, sleep, and think while sharing forks (protected by mutexes) without causing data races or deadlocks.

The simulation stops when:
- A philosopher dies (if they do not eat within `time_to_die` milliseconds), or
- All philosophers have eaten the required number of times (if the optional argument is provided).

This project focuses on:
- Thread creation and management
- Mutex synchronization
- Preventing data races
- Avoiding deadlocks
- Precise time management in milliseconds
# Instructions
./philo number_of_philosophers time_to_die time_to_eat time_to_sleep [number_of_times_each_philosopher_must_eat]
./philo 5 800 200 200
 <=>Compilation<=> 
make
make clean      => remove object files
make fclean     => remove object files and executable
make re         => recompile everything


## Resources
POSIX Threads (pthreads) official documentation => (https://man7.org/linux/man-pages/man7/pthreads.7.html)
The Dining Philosophers Problem => https://youtu.be/FYUi-u7UWgw  => https://youtu.be/VSkvwzqo-Pk
mutex official documentation => https://docs.oracle.com/cd/E18752_01/html/816-5175/mutex-5.html

