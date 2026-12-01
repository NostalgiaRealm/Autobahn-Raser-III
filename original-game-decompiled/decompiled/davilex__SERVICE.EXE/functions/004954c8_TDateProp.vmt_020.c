
/* ==== TDateProp.vmt_020 @ 004954c8 ==== 
 * signature: undefined TDateProp.vmt_020(void)
 * body: 004954c8-00495527
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDateProp_vmt_020(int param_1,int *param_2)

{
  int *piVar1;
  float10 in_ST0;
  undefined4 uStack_10;
  
  piVar1 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_00494a84);
  (**(code **)(*piVar1 + 0x6c))();
  if ((double)in_ST0 <= *(double *)(param_1 + 0x30)) {
    if (*(double *)(param_1 + 0x30) <= (double)in_ST0) {
      uStack_10 = 0;
    }
    else {
      uStack_10 = 1;
    }
  }
  else {
    uStack_10 = 0xffffffff;
  }
  return uStack_10;
}


