
/* ==== TCustomMaskEdit.dyn_b01a @ 00458688 ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_b01a(int * param_1, undefined4 param_2)
 * body: 00458688-0045870a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_b01a(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bVar1 = FUN_00457b2c((int)param_1);
  if ((bVar1) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    if ((*(byte *)((int)param_1 + 0x215) & 2) == 0) {
      FUN_00457864((int)param_1,(int *)&local_8);
      FUN_00403f2c(param_1 + 0x88,local_8);
      TCustomEdit_dyn_b01a(param_1,param_2,extraout_ECX_00);
    }
    *(byte *)((int)param_1 + 0x215) = *(byte *)((int)param_1 + 0x215) & 0xfd;
    FUN_00457fb8(param_1);
  }
  else {
    TCustomEdit_dyn_b01a(param_1,param_2,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00458712;
  pcStack_18 = (code *)0x45870a;
  FUN_00403ed8((int *)&local_8);
  return;
}


