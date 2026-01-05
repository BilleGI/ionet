#include <ionet/wrap.h>
#include <ionet/error.h>

void PthreadMutexLock(pthread_mutex_t *mptr)
{
    int n;

    if ((n = pthread_mutex_lock(mptr)) == 0)
    {
        return;
    }
    errno = n;
    err_sys("pthread_mutex_lock errror");
}
