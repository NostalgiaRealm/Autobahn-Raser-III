
/* ==== TWinControl.dyn_ffed @ 0043824c ==== 
 * signature: undefined __register TWinControl.dyn_ffed(int * param_1, int param_2, int param_3)
 * body: 0043824c-0043829c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffed(int *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x438261;
  FUN_00435184((int)param_1);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00438204((int)param_1,param_2,param_3);
  TControl_dyn_ffed(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004382a4;
  pcStack_18 = (code *)0x43829c;
  FUN_0043518c((int)param_1);
  return;
}


