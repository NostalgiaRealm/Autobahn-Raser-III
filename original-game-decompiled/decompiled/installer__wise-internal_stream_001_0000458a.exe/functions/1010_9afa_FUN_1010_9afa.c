
/* ==== FUN_1010_9afa @ 1010:9afa ==== 
 * signature: undefined __cdecl16far FUN_1010_9afa(void)
 * body: 1010:9afa-1010:9ba8
 */

void __cdecl16far FUN_1010_9afa(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_1018_0480 != 0 || DAT_1018_047e != 0) {
    if ((DAT_1018_0b96 != 0 || DAT_1018_0b94 != (int *)0x0) && (DAT_1018_05c2 == 0)) {
      uVar2 = FUN_1000_035e(DAT_1018_0124,DAT_1018_0126,DAT_1018_0ac4,DAT_1018_0ac6);
      iVar1 = 0;
      while ((-1 < DAT_1018_0b94[iVar1 * 2 + 1] && (DAT_1018_05c4 == 0))) {
        if ((DAT_1018_0b94[iVar1 * 2] == (int)uVar2) &&
           ((DAT_1018_0b94 + iVar1 * 2)[1] == (int)((ulong)uVar2 >> 0x10))) {
          DAT_1018_05c4 = 1;
        }
        iVar1 = iVar1 + 1;
      }
      if ((*DAT_1018_0b94 == -1) && (DAT_1018_0b94[1] == -1)) {
        DAT_1018_05c4 = 1;
      }
    }
    while ((*(int *)((int)DAT_1018_05bc + 0x16) == 0 && (DAT_1018_05c4 != 0))) {
      FUN_1010_766e();
    }
  }
  return;
}


