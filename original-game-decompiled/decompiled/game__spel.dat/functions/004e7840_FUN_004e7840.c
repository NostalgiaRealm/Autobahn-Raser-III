
/* ==== FUN_004e7840 @ 004e7840 ==== 
 * signature: undefined4 __cdecl FUN_004e7840(int param_1, int param_2)
 * body: 004e7840-004e7893;004e7897-004e78e4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e7894-004e7896
 */

undefined4 __cdecl FUN_004e7840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 1) {
    return 2000;
  }
  DAT_0060c73c = param_1;
  DAT_0079baf4 = LocalAlloc(0x40,param_1 << 5);
  if (DAT_0079baf4 == (HLOCAL)0x0) {
    return 2000;
  }
  if ((param_2 != 2) && (param_2 != 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____alloc_mem_images___unko_0060c9d8);
  }
  iVar2 = 0;
  if (0 < DAT_0060c73c) {
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar1 + (int)DAT_0079baf4) = 0;
      *(int *)(iVar1 + 0x18 + (int)DAT_0079baf4) = param_2;
      *(undefined4 *)(iVar1 + 0x1c + (int)DAT_0079baf4) = 0;
      iVar1 = iVar1 + 0x20;
    } while (iVar2 < DAT_0060c73c);
  }
  DAT_0079bafc = 1;
  return 0;
}


