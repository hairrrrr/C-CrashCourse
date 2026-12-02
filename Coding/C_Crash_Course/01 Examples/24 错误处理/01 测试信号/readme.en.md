# Test a signal handler

[简体中文](./readme.md)

The following program demonstrates how to use signals. First, a common handling function is installed for the SIGINT signal (and the original handling function is carefully saved). Then, `raise_sig` is called to generate this signal. Next, SIG_IGN is set as the handling function for SIGINT, and raise_sig is called again. Finally, the original handling function for SIGINT is reinstalled, and raise_sig is called once more.

**tsignal.c**

```c
#include <signal.h>
#include <stdio.h>

void handler(int sig) ;
void raise_sig(void) ;

int main(void){

	void (*orig_handler) (int);

	printf("Installing handler for signal %d\n"， SIGINT) ;

	orig_ handler = signal(SIGINT, handler);
	raise_sig();

	printf("Changing handler to SIG_IGN\n");
	signal (SIGINT, SIG_IGN) ;
	raise_ sig();

	printf("Restoring original handler\n");
	signal (SIGINT, orig_handler);
	raise_ sig();

	printf("Program terminates normally\n");
	return 0
}

void handler(int sig){
	printf("Handler called for signal ad\n", sig);
}

void raise_sig(void){
	raise (SIGINT);
}
```


Of course, calling raise does not need to be done in a separate function. The raise_sig function is defined here just to illustrate that: regardless of where the signal originates (whether in a main function or in other functions), it will be captured by the nearest function that handles that signal.

The output of this program can be varied. Here is one possible output format:

```
Installing handler for signal 2
Handler called for signal 2
Changing handler to SIG_IGN
Restoring original handler
```

This output indicates that our implementation defines the value of SIGINT as 2, and the original function for handling SIGINT must be SIG_DFL. (If it were SIG_IGN, the message "Program terminates normally" would be displayed.) Finally, we notice that SIG_DFL causes the program to terminate, but no error message is displayed.
