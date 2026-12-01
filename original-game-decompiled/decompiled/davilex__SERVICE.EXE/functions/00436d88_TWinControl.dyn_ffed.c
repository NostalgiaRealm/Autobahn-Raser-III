
/* ==== TWinControl.dyn_ffed @ 00436d88 ==== 
 * signature: undefined __register TWinControl.dyn_ffed(int * param_1, int param_2, int param_3)
 * body: 00436d88-00436dd8
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffed(int *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x436d9d;
  FUN_00433f0c((int)param_1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00436d40((int)param_1,param_2,param_3);
  TControl_dyn_ffed(param_1,param_2,param_3);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00436de0;
  pcStack_18 = (code *)0x436dd8;
  FUN_00433f14(param_1);
  return;
}


