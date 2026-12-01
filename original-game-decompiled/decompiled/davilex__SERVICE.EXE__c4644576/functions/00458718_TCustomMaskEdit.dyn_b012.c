
/* ==== TCustomMaskEdit.dyn_b012 @ 00458718 ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_b012(int * param_1)
 * body: 00458718-00458798
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_b012(int *param_1)

{
  bool bVar1;
  WPARAM WVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_10;
  undefined1 local_c [4];
  WPARAM local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TCustomEdit_dyn_b012(param_1);
  FUN_00457864((int)param_1,(int *)&local_10);
  FUN_00403f2c(param_1 + 0x88,local_10);
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    FUN_00457d04(param_1,(WPARAM)&local_8,(LPARAM)local_c);
    WVar2 = FUN_00458440((int)param_1,local_8);
    if (WVar2 != local_8) {
      FUN_00457d4c(param_1,WVar2);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004587a0;
  pcStack_1c = (code *)0x458798;
  FUN_00403ed8((int *)&local_10);
  return;
}


