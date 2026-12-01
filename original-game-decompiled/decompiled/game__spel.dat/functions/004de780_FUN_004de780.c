
/* ==== FUN_004de780 @ 004de780 ==== 
 * signature: int __cdecl FUN_004de780(int param_1)
 * body: 004de780-004de7d3
 */

int __cdecl FUN_004de780(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0079b6d8) {
    iVar1 = 0;
    do {
      if ((*(int *)(iVar1 + 0x34 + DAT_0079b6e4) == param_1) &&
         (*(int *)(iVar1 + 0x30 + DAT_0079b6e4) == 0)) {
        return iVar2;
      }
      FUN_004d9360((byte *)s__d_used__d_0060b358);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < DAT_0079b6d8);
  }
  return -1;
}


