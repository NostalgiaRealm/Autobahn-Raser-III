
/* ==== FUN_004de730 @ 004de730 ==== 
 * signature: int __stdcall FUN_004de730(void)
 * body: 004de730-004de772
 */

int FUN_004de730(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < DAT_0079b6d8) {
    iVar2 = 0;
    do {
      if (*(int *)(iVar2 + 0x30 + DAT_0079b6e4) == 0) {
        return iVar1;
      }
      FUN_004d9360((byte *)s__d_used__d_0060b358);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x44;
    } while (iVar1 < DAT_0079b6d8);
  }
  return -1;
}


