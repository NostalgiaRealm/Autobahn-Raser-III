
/* ==== FUN_004454e0 @ 004454e0 ==== 
 * signature: undefined __stdcall FUN_004454e0(void)
 * body: 004454e0-0044557f
 */

void FUN_004454e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_00444ba0(iVar3);
    if (*(int *)(&DAT_0072a7f4 + iVar1 * 0x1910) != 0) {
      iVar1 = FUN_00444ba0(iVar3);
      *(int *)(&DAT_0072a7fc + iVar1 * 0x1910) = *(int *)(&DAT_0072a7fc + iVar1 * 0x1910) + 1;
      iVar1 = FUN_00444ba0(iVar3);
      iVar2 = FUN_00444ba0(iVar3);
      if (*(int *)(&DAT_0072a7fc + iVar2 * 0x1910) < *(int *)(&DAT_0072a7f8 + iVar1 * 0x1910)) {
        FUN_00445380(iVar3);
      }
      else {
        FUN_004452c0(iVar3);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x14);
  return;
}


