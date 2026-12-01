
/* ==== TWinControl.vmt_014 @ 004349e4 ==== 
 * signature: undefined __register TWinControl.vmt_014(int * param_1, int * param_2)
 * body: 004349e4-00434a23
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_014(int *param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x4349f6;
  FUN_00435184((int)param_1);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  TControl_vmt_014(param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00434a2b;
  pcStack_14 = (code *)0x434a23;
  FUN_0043518c((int)param_1);
  return;
}


