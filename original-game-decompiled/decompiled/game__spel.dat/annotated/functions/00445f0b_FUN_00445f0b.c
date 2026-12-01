
/* ==== FUN_00445f0b @ 00445f0b ==== 
 * signature: int __stdcall FUN_00445f0b(void)
 * body: 00445f0b-00445f0f
 */

int FUN_00445f0b(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00445d50(iVar2);
    if (*(int *)(&DAT_007485e0 + iVar1 * 0x134) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 100);
  return -1;
}


