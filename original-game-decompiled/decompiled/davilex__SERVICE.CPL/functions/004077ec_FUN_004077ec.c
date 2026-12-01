
/* ==== FUN_004077ec @ 004077ec ==== 
 * signature: undefined __register FUN_004077ec(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004077ec-00407887
 */

void FUN_004077ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  int *piVar2;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_24;
  int local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_24 = 0;
  local_8 = 0;
  pcStack_38 = thunk_FUN_00402cf8;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_3c;
  if (param_1 == 0) {
    FUN_00404784((undefined4 *)PTR_PTR_0040d3f0,&local_8);
  }
  else {
    puStack_34 = &stack0xfffffffc;
    FUN_0040336c(&local_8,param_1);
  }
  local_20 = local_8;
  local_1c = 0xb;
  local_14 = 0xb;
  local_c = 0;
  piVar2 = &local_20;
  uVar1 = 2;
  local_18 = param_2;
  local_10 = param_3;
  FUN_00404784((undefined4 *)PTR_PTR_0040d41c,&local_24);
  FUN_004075ac((int)&DAT_004061e4,'\x01',local_24,uVar1,piVar2);
  *in_FS_OFFSET = uVar1;
  pcStack_3c = FUN_0040788f;
  FUN_004032d4(&local_24);
  FUN_004032d4(&local_8);
  return;
}


