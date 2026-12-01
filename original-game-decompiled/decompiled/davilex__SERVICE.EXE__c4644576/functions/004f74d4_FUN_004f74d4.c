
/* ==== FUN_004f74d4 @ 004f74d4 ==== 
 * signature: undefined __register FUN_004f74d4(int * param_1)
 * body: 004f74d4-004f754c
 */

void FUN_004f74d4(int *param_1)

{
  bool bVar1;
  int iVar2;
  HWND pHVar3;
  BOOL BVar4;
  
  bVar1 = FUN_004389b0((int)param_1);
  if ((bVar1) &&
     (((*(char *)((int)param_1 + 0x20d) == '\x03' || (*(char *)((int)param_1 + 0x20d) == '\x02')) &&
      ((char)param_1[0x87] != '\0')))) {
    iVar2 = (**(code **)(*(int *)param_1[0x82] + 0x14))();
    if (param_1[0x88] < iVar2) {
      BVar4 = -1;
      iVar2 = 1;
      pHVar3 = (HWND)FUN_004386b4(param_1);
      ShowScrollBar(pHVar3,iVar2,BVar4);
    }
    else {
      BVar4 = 0;
      iVar2 = 1;
      pHVar3 = (HWND)FUN_004386b4(param_1);
      ShowScrollBar(pHVar3,iVar2,BVar4);
    }
  }
  return;
}


