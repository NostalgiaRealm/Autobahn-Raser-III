
/* ==== FUN_004de560 @ 004de560 ==== 
 * signature: undefined4 __stdcall FUN_004de560(void)
 * body: 004de560-004de5a2
 */

undefined4 FUN_004de560(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0079b700 != 0) {
    iVar1 = 0;
    if (0 < DAT_0079b6d8) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar2 + 0x30 + DAT_0079b6e4) != 0) {
          FUN_004de450(iVar1);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x44;
      } while (iVar1 < DAT_0079b6d8);
    }
    return 0;
  }
  return 0;
}


