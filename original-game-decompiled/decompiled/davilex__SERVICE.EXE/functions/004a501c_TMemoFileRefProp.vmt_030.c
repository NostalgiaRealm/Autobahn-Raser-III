
/* ==== TMemoFileRefProp.vmt_030 @ 004a501c ==== 
 * signature: undefined __register TMemoFileRefProp.vmt_030(int * param_1, undefined4 param_2, undefined1 param_3)
 * body: 004a501c-004a5106;004a5115-004a512a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoFileRefProp_vmt_030(int *param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined1 *puStack_134;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  byte local_118 [256];
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  undefined1 local_9;
  int *local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_18 = 0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  puStack_134 = (undefined1 *)0x4a504c;
  local_11 = param_3;
  local_10 = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    puStack_134 = (undefined1 *)0x4a5060;
    FUN_00403168(*local_8,local_118);
    puStack_134 = (undefined1 *)0x4a5070;
    FUN_00402d08(local_118,&DAT_004a513c);
    puStack_134 = (undefined1 *)0x4a5080;
    FUN_00402d08(local_118,&DAT_004a514c);
    puStack_134 = (undefined1 *)0x4a508e;
    FUN_00404050(&local_18,local_118);
    puStack_134 = (undefined1 *)0x4a50a0;
    FUN_00403e14(local_18);
  }
  local_9 = 1;
  puStack_134 = (undefined1 *)0x4a50ac;
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if ((cVar1 == '\0') && ((char)local_8[0xd] != '\0')) {
    pcStack_138 = thunk_FUN_004036cc;
    uStack_13c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_13c;
    puStack_134 = &stack0xfffffffc;
    if (local_8[0xe] == 0) {
      puStack_134 = &stack0xfffffffc;
      FUN_00403e14("Assertion failure");
    }
    (**(code **)(*local_8 + 0x6c))(local_8,&local_18);
    (**(code **)(*(int *)local_8[0xe] + 100))((int *)local_8[0xe],local_18);
    *in_FS_OFFSET = uStack_13c;
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_004a5132;
  pcStack_12c = (code *)0x4a512a;
  FUN_00403e30(&local_18);
  return;
}


