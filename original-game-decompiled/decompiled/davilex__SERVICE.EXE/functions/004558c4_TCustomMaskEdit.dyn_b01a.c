
/* ==== TCustomMaskEdit.dyn_b01a @ 004558c4 ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_b01a(int * param_1, undefined4 param_2)
 * body: 004558c4-00455946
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
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bVar1 = FUN_00454df8((int)param_1);
  if ((bVar1) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    if ((*(byte *)((int)param_1 + 0x211) & 2) == 0) {
      FUN_00454b34((int)param_1,(int *)&local_8);
      FUN_00403e84(param_1 + 0x87,local_8);
      TCustomEdit_dyn_b01a(param_1,param_2,extraout_ECX_00);
    }
    *(byte *)((int)param_1 + 0x211) = *(byte *)((int)param_1 + 0x211) & 0xfd;
    FUN_00455204(param_1);
  }
  else {
    TCustomEdit_dyn_b01a(param_1,param_2,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0045594e;
  pcStack_18 = (code *)0x455946;
  FUN_00403e30((int *)&local_8);
  return;
}


