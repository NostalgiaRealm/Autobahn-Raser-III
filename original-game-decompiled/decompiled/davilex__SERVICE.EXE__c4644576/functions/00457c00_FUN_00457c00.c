
/* ==== FUN_00457c00 @ 00457c00 ==== 
 * signature: undefined __register FUN_00457c00(int * param_1, uint * param_2)
 * body: 00457c00-00457cc8
 */

void FUN_00457c00(int *param_1,uint *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  bool bVar3;
  WPARAM local_10;
  undefined1 local_c [4];
  
  bVar3 = &stack0x00000000 == (undefined1 *)0x10;
  FUN_00404284(param_2,(uint *)param_1[0x82]);
  if (!bVar3) {
    if ((((*(byte *)(param_1 + 8) & 0x10) != 0) && (param_2 != (uint *)0x0)) &&
       ((*(byte *)(param_1 + 8) & 1) == 0)) {
      FUN_004577fc(param_1,(uint *)0x0);
    }
    bVar3 = FUN_004389b0((int)param_1);
    if (bVar3) {
      FUN_00457d04(param_1,(WPARAM)&local_10,(LPARAM)local_c);
    }
    FUN_00457b3c(param_1,param_2);
    *(byte *)((int)param_1 + 0x215) = *(byte *)((int)param_1 + 0x215) & 0xfe;
    if (param_1[0x82] != 0) {
      *(byte *)((int)param_1 + 0x215) = *(byte *)((int)param_1 + 0x215) | 1;
    }
    TEdit_set_MaxLength(param_1,0);
    bVar3 = FUN_00457b2c((int)param_1);
    if ((bVar3) && (0 < param_1[0x84])) {
      TEdit_set_MaxLength(param_1,param_1[0x84]);
    }
    bVar3 = FUN_004389b0((int)param_1);
    if (bVar3) {
      pHVar1 = (HWND)FUN_004386b4(param_1);
      pHVar2 = GetFocus();
      if ((pHVar1 == pHVar2) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
        FUN_00457d4c(param_1,local_10);
      }
    }
  }
  return;
}


