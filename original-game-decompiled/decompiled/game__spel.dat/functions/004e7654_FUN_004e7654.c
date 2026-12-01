
/* ==== FUN_004e7654 @ 004e7654 ==== 
 * signature: undefined4 __cdecl FUN_004e7654(int param_1)
 * body: 004e7654-004e76ea
 */

undefined4 __cdecl FUN_004e7654(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0079bb04 != 0) {
    FUN_004e7630();
  }
  DAT_0079bae0 = LocalAlloc(0x40,param_1 * 0x18);
  if (DAT_0079bae0 != (HLOCAL)0x0) {
    iVar2 = 0;
    DAT_0079bae4 = param_1;
    if (0 < param_1) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar1 + 8 + (int)DAT_0079bae0) = 0;
        *(undefined4 *)(iVar1 + 0xc + (int)DAT_0079bae0) = 0;
        *(undefined4 *)(iVar1 + 0x10 + (int)DAT_0079bae0) = 0;
        *(int *)(iVar1 + 0x14 + (int)DAT_0079bae0) = iVar2;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar1 + 4 + (int)DAT_0079bae0) = 0;
        iVar1 = iVar1 + 0x18;
      } while (iVar2 < DAT_0079bae4);
    }
    DAT_0079bb04 = 0;
    return 0;
  }
  return 2000;
}


