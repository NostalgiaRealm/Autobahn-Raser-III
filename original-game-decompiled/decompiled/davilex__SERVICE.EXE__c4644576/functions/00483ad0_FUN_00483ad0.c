
/* ==== FUN_00483ad0 @ 00483ad0 ==== 
 * signature: undefined4 __register FUN_00483ad0(void)
 * body: 00483ad0-00483b38
 */

undefined4 FUN_00483ad0(void)

{
  HANDLE hMutex;
  LONG LVar1;
  
  if (DAT_0052249c == 0) {
    InterlockedIncrement((LONG *)&DAT_005224a0);
    hMutex = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,s_LIBLDRMUX_005224f7);
    if (DAT_0052249c == 0) {
      FUN_00483a98();
    }
    LVar1 = InterlockedDecrement((LONG *)&DAT_005224a0);
    if (LVar1 == 0) {
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
    }
    else {
      ReleaseMutex(hMutex);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00525980);
  return 1;
}


