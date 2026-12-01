
/* ==== FUN_00444c00 @ 00444c00 ==== 
 * signature: int __stdcall FUN_00444c00(void)
 * body: 00444c00-00444c32
 */

int FUN_00444c00(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00444ba0(iVar2);
    if (*(int *)(&DAT_0072a7f4 + iVar1 * 0x1910) == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return -1;
}


