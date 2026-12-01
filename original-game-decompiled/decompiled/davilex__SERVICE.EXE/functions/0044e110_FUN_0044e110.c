
/* ==== FUN_0044e110 @ 0044e110 ==== 
 * signature: undefined __register FUN_0044e110(void)
 * body: 0044e110-0044e173
 */

void FUN_0044e110(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HWND pHVar4;
  BOOL BVar5;
  int iVar6;
  
  iVar2 = FUN_0044bc2c(DAT_0050b7b4);
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    do {
      piVar3 = (int *)FUN_0044bc18(DAT_0050b7b4,iVar6);
      bVar1 = FUN_00437694((int)piVar3);
      if (bVar1) {
        pHVar4 = (HWND)FUN_0043726c(piVar3);
        BVar5 = IsWindowVisible(pHVar4);
        if (BVar5 != 0) {
          pHVar4 = (HWND)FUN_0043726c(piVar3);
          BVar5 = IsWindowEnabled(pHVar4);
          if (BVar5 != 0) {
            (**(code **)(*piVar3 + 0xbc))();
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


