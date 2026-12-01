
/* ==== TField.dyn_fff0 @ 00464bd4 ==== 
 * signature: undefined __register TField.dyn_fff0(int param_1, undefined4 param_2)
 * body: 00464bd4-00464c6a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TField_dyn_fff0(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  byte *local_20;
  int local_1c;
  int local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_1c = 0;
  local_20 = (byte *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  FUN_00465418(param_1,&local_1c);
  local_18 = local_1c;
  local_14 = 0xb;
  local_c = 0xb;
  local_10 = param_2;
  FUN_00406310((undefined4 *)PTR_PTR_0050a9fc,(int *)&local_20);
  FUN_0040a2bc(local_20,&local_18,1,(int *)ppuVar1);
  FUN_0040c920((int *)&DAT_0045f5a8,'\x01',local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00464c72;
  pcStack_30 = (code *)0x464c62;
  FUN_00403e54((int *)&local_20,2);
  pcStack_30 = (code *)0x464c6a;
  FUN_00403e30((int *)&local_8);
  return;
}


