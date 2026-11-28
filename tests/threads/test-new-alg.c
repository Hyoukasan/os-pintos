
/*
  File for 'test-new-alg' task implementation.
*/

#include <stdio.h>
#include "tests/threads/tests.h"
#include "threads/malloc.h"
#include "threads/thread.h"
#include "threads/synch.h"
#include "devices/timer.h"

void thread_act (void *aux UNUSED)
{
    while (true) {
      if (thread_tick() % 5 == 0) {
        msg ("Thread %6s running at the moment; current tisks: %llu ", current_thread ()->name, thread_tick())
      }

    }
}

void test_new_alg(void) 
{
    thread_create ("Proc 0", 31, thread_act, NULL);

    thread_create ("Proc 1", 31, thread_act, NULL);
    thread_create ("Proc 2", 31, thread_act, NULL);
    thread_create ("Proc 3", 31, thread_act, NULL);
    thread_create ("Proc 4", 31, thread_act, NULL);
}
