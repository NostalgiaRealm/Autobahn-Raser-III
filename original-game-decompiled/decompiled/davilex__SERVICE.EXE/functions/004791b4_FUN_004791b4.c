
/* ==== FUN_004791b4 @ 004791b4 ==== 
 * signature: undefined4 __register FUN_004791b4(void)
 * body: 004791b4-0047921c
 */

undefined4 FUN_004791b4(void)

{
  HANDLE hMutex;
  LONG LVar1;
  
  if (DAT_00509364 == 0) {
    InterlockedIncrement((LONG *)&DAT_00509368);
    hMutex = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,s_LIBLDRMUX_005093bf);
    if (DAT_00509364 == 0) {
      FUN_0047917c();
    }
    LVar1 = InterlockedDecrement((LONG *)&DAT_00509368);
    if (LVar1 == 0) {
      ReleaseMutex(hMutex);
      CloseHandle(hMutex);
    }
    else {
      ReleaseMutex(hMutex);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b988);
  return 1;
}


