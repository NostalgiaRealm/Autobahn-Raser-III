
/* ==== FUN_004df91c @ 004df91c ==== 
 * signature: undefined __register FUN_004df91c(int * param_1)
 * body: 004df91c-004df994
 */

void FUN_004df91c(int *param_1)

{
  bool bVar1;
  int iVar2;
  HWND pHVar3;
  BOOL BVar4;
  
  bVar1 = FUN_00437694((int)param_1);
  if ((bVar1) &&
     (((*(char *)((int)param_1 + 0x209) == '\x03' || (*(char *)((int)param_1 + 0x209) == '\x02')) &&
      ((char)param_1[0x85] != '\0')))) {
    iVar2 = (**(code **)(*(int *)param_1[0x81] + 0x14))();
    if (param_1[0x86] < iVar2) {
      BVar4 = -1;
      iVar2 = 1;
      pHVar3 = (HWND)FUN_0043726c(param_1);
      ShowScrollBar(pHVar3,iVar2,BVar4);
    }
    else {
      BVar4 = 0;
      iVar2 = 1;
      pHVar3 = (HWND)FUN_0043726c(param_1);
      ShowScrollBar(pHVar3,iVar2,BVar4);
    }
  }
  return;
}


