
/* ==== FUN_005aa137 @ 005aa137 ==== 
 * signature: undefined4 __stdcall FUN_005aa137(void)
 * body: 005aa137-005aa1f4
 */

undefined4 FUN_005aa137(void)

{
  DWORD nLength;
  BOOL BVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  DWORD local_c;
  DWORD local_8;
  
  if (DAT_00622fc0 == -1) {
    if (DAT_00623988 == (HANDLE)0xfffffffe) {
      FUN_005b3472();
    }
    if (DAT_00623988 != (HANDLE)0xffffffff) {
      psVar5 = (short *)&stack0xffffffec;
      BVar1 = GetNumberOfConsoleInputEvents(DAT_00623988,&local_c);
      nLength = local_c;
      if ((BVar1 != 0) && (local_c != 0)) {
        FUN_005a8c60();
        if (&stack0x00000000 != &DAT_00000014) {
          BVar1 = PeekConsoleInputA(DAT_00623988,(PINPUT_RECORD)&stack0xffffffec,nLength,&local_8);
          if ((((BVar1 != 0) && (local_8 != 0)) && (local_8 <= local_c)) && (local_8 != 0)) {
            piVar4 = (int *)&stack0xfffffff0;
            do {
              if ((*psVar5 == 1) && (*piVar4 != 0)) {
                if (*(char *)((int)piVar4 + 10) != '\0') goto LAB_005aa1f0;
                pcVar2 = FUN_005aa216((int)piVar4);
                if (pcVar2 != (char *)0x0) goto LAB_005aa1f0;
              }
              local_8 = local_8 - 1;
              psVar5 = psVar5 + 10;
              piVar4 = piVar4 + 5;
            } while (local_8 != 0);
          }
        }
      }
    }
    uVar3 = 0;
  }
  else {
LAB_005aa1f0:
    uVar3 = 1;
  }
  return uVar3;
}


