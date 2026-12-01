
/* ==== FUN_00565080 @ 00565080 ==== 
 * signature: undefined __stdcall FUN_00565080(void)
 * body: 00565080-00565179
 */

void FUN_00565080(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  FUN_005a843b(DAT_007a751c,DAT_007a7508,4,FUN_00565180);
  DAT_007a7510 = DAT_007a751c[(int)DAT_007a7508 + -1];
  if ((DAT_007a7500 <= DAT_007a7510) || (DAT_007a7504 <= DAT_007a7510)) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_error__qh_memsetup___large_00618174);
    FUN_005654a0(4,(int *)0x0);
  }
  DAT_007a7520 = _malloc(DAT_007a7510 * 4 + 4);
  if (DAT_007a7520 == (void *)0x0) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_error__qh_memsetup___insuf_00618144);
    FUN_005654a0(4,(int *)0x0);
  }
  iVar1 = DAT_007a7510;
  if (DAT_007a7510 != -1) {
    do {
      *(int *)((int)DAT_007a7520 + iVar1 * 4) = iVar1;
      bVar3 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar3);
  }
  iVar1 = 0;
  iVar2 = 0;
  if (-1 < DAT_007a7510) {
    do {
      if (DAT_007a751c[iVar1] < *(int *)((int)DAT_007a7520 + iVar2 * 4)) {
        iVar1 = iVar1 + 1;
      }
      *(int *)((int)DAT_007a7520 + iVar2 * 4) = iVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= DAT_007a7510);
  }
  return;
}


