
/* ==== TInterfaceField.vmt_0bc @ 0046f7b4 ==== 
 * signature: undefined __register TInterfaceField.vmt_0bc(int param_1, short * param_2)
 * body: 0046f7b4-0046f7f6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TInterfaceField_vmt_0bc(int param_1,short *param_2)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0040530c(&local_8,param_2);
  FUN_0046f7a4(param_1,local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0046f7fe;
  pcStack_18 = (code *)0x46f7f6;
  FUN_00406654(&local_8);
  return;
}


