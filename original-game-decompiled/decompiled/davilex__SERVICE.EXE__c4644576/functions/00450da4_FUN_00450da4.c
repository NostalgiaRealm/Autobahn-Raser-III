
/* ==== FUN_00450da4 @ 00450da4 ==== 
 * signature: undefined __register FUN_00450da4(void)
 * body: 00450da4-00450e07
 */

void FUN_00450da4(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  BOOL BVar5;
  int iVar6;
  
  iVar2 = FUN_0044e704(DAT_005257d8);
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    do {
      piVar3 = (int *)FUN_0044e6f0(DAT_005257d8,iVar6);
      bVar1 = FUN_004389b0((int)piVar3);
      if (bVar1) {
        pHVar4 = (HWND)FUN_004386b4(piVar3);
        BVar5 = IsWindowVisible(pHVar4);
        if (BVar5 != 0) {
          pHVar4 = (HWND)FUN_004386b4(piVar3);
          BVar5 = IsWindowEnabled(pHVar4);
          if (BVar5 != 0) {
            (**(code **)(*piVar3 + 200))();
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


