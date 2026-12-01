
/* ==== FUN_004e50b0 @ 004e50b0 ==== 
 * signature: undefined4 __cdecl FUN_004e50b0(int param_1)
 * body: 004e50b0-004e5107
 */

undefined4 __cdecl FUN_004e50b0(int param_1)

{
  int iVar1;
  
  DAT_0060c578 = param_1;
  DAT_0079b7cc = LocalAlloc(0x40,param_1 * 0xc);
  if (DAT_0079b7cc != (HLOCAL)0x0) {
    if (0 < param_1) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar1 + 8 + (int)DAT_0079b7cc) = 0;
        *(undefined4 *)(iVar1 + 4 + (int)DAT_0079b7cc) = 0;
        *(undefined4 *)(iVar1 + (int)DAT_0079b7cc) = 0;
        iVar1 = iVar1 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    return 0;
  }
  return 2000;
}


