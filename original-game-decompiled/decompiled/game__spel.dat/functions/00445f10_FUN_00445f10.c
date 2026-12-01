
/* ==== FUN_00445f10 @ 00445f10 ==== 
 * signature: int __stdcall FUN_00445f10(void)
 * body: 00445f10-00445f3e
 */

int FUN_00445f10(void)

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


