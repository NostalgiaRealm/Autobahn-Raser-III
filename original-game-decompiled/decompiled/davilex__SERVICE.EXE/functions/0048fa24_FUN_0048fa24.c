
/* ==== FUN_0048fa24 @ 0048fa24 ==== 
 * signature: undefined __register FUN_0048fa24(int * param_1, int * param_2, char param_3)
 * body: 0048fa24-0048faaa;0048fafd-0048fb1f;0048fb72-0048fb94;0048fbe4-0048fc39
 */

void FUN_0048fa24(int *param_1,int *param_2,char param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined4 local_12c;
  code *pcStack_128;
  code *pcStack_124;
  byte local_114 [256];
  int local_14;
  char local_d;
  int *local_c;
  int *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_128 = thunk_FUN_004038d4;
  local_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_12c;
  pcVar1 = (code *)&stack0xfffffffc;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    puStack_130 = (undefined1 *)0x48fa66;
    FUN_00403e14("Assertion failure");
    pcVar1 = pcStack_124;
  }
  pcStack_124 = pcVar1;
  if (local_d == '\0') {
    pcStack_134 = thunk_FUN_004036cc;
    uStack_138 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_138;
    puStack_130 = &stack0xfffffffc;
    FUN_0048d70c(local_c);
    *in_FS_OFFSET = uStack_138;
  }
  else if (local_d != '\x01') {
    if (local_d == '\x02') {
      pcStack_134 = thunk_FUN_004036cc;
      uStack_138 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_138;
      puStack_130 = &stack0xfffffffc;
      (**(code **)(*local_c + 0x60))();
      *in_FS_OFFSET = uStack_138;
    }
    else if (local_d == '\x03') {
      pcStack_134 = thunk_FUN_004036cc;
      uStack_138 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_138;
      puStack_130 = &stack0xfffffffc;
      (**(code **)(*local_c + 0x68))();
      *in_FS_OFFSET = uStack_138;
    }
    else {
      puStack_130 = (undefined1 *)0x48fbf4;
      FUN_00403168(*local_8,local_114);
      puStack_130 = (undefined1 *)0x48fc04;
      FUN_00402d08(local_114,(byte *)"(.SetPropValueAccording: invalid behavior");
      puStack_130 = (undefined1 *)0x48fc12;
      FUN_00404050(&local_14,local_114);
      puStack_130 = (undefined1 *)0x48fc24;
      FUN_00403e14(local_14);
    }
  }
  *in_FS_OFFSET = local_12c;
  pcStack_124 = FUN_0048fc41;
  pcStack_128 = (code *)0x48fc39;
  FUN_00403e30(&local_14);
  return;
}


