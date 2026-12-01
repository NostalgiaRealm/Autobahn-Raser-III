
/* ==== TField.dyn_fff0 @ 00469f70 ==== 
 * signature: undefined __register TField.dyn_fff0(int param_1, undefined4 param_2)
 * body: 00469f70-00469fd9
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TField_dyn_fff0(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_18;
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_18 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  FUN_0046a760(param_1,&local_18);
  local_14 = local_18;
  local_10 = 0xb;
  local_8 = 0xb;
  uVar1 = 1;
  local_c = param_2;
  FUN_0040cff0((int)&DAT_00463508,'\x01',(undefined4 *)PTR_PTR_00524684,1,&local_14);
  *in_FS_OFFSET = uVar1;
  pcStack_2c = FUN_00469fe1;
  FUN_00403ed8(&local_18);
  return;
}


