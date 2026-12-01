
/* ==== FUN_00454ec8 @ 00454ec8 ==== 
 * signature: undefined __register FUN_00454ec8(int * param_1, uint * param_2)
 * body: 00454ec8-00454f90
 */

void FUN_00454ec8(int *param_1,uint *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  bool bVar3;
  WPARAM local_10;
  undefined1 local_c [4];
  
  bVar3 = &stack0x00000000 == (undefined1 *)0x10;
  FUN_004041bc(param_2,(uint *)param_1[0x81]);
  if (!bVar3) {
    if ((((*(byte *)(param_1 + 8) & 0x10) != 0) && (param_2 != (uint *)0x0)) &&
       ((*(byte *)(param_1 + 8) & 1) == 0)) {
      FUN_00454acc(param_1,(uint *)0x0);
    }
    bVar3 = FUN_00437694((int)param_1);
    if (bVar3) {
      FUN_00454fcc(param_1,(WPARAM)&local_10,(LPARAM)local_c);
    }
    FUN_00454e08(param_1,param_2);
    *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xfe;
    if (param_1[0x81] != 0) {
      *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) | 1;
    }
    TEdit_set_MaxLength(param_1,0);
    bVar3 = FUN_00454df8((int)param_1);
    if ((bVar3) && (0 < param_1[0x83])) {
      TEdit_set_MaxLength(param_1,param_1[0x83]);
    }
    bVar3 = FUN_00437694((int)param_1);
    if (bVar3) {
      pHVar1 = (HWND)FUN_0043726c(param_1);
      pHVar2 = GetFocus();
      if ((pHVar1 == pHVar2) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
        FUN_00455014(param_1,local_10);
      }
    }
  }
  return;
}


