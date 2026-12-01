
/* ==== TMemoFileRefProp.vmt_030 @ 004bd634 ==== 
 * signature: undefined __register TMemoFileRefProp.vmt_030(int * param_1, undefined4 param_2, undefined1 param_3)
 * body: 004bd634-004bd746;004bd755-004bd77f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoFileRefProp_vmt_030(int *param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_148;
  code *pcStack_144;
  undefined1 *puStack_140;
  char *pcStack_13c;
  code *pcStack_138;
  code *pcStack_134;
  int local_124;
  code *local_120;
  byte local_11c [256];
  int local_1c;
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  undefined1 local_9;
  int *local_8;
  
  pcStack_134 = (code *)&stack0xfffffffc;
  local_124 = 0;
  local_18 = 0;
  local_1c = 0;
  local_120 = (code *)0x0;
  pcStack_138 = thunk_FUN_0040391c;
  pcStack_13c = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_13c;
  puStack_140 = (undefined1 *)0x4bd673;
  local_11 = param_3;
  local_10 = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    puStack_140 = (undefined1 *)0x4bd687;
    FUN_00403108(*local_8,local_11c);
    puStack_140 = (undefined1 *)0x4bd695;
    FUN_004040fc(&local_1c,local_11c);
    puStack_140 = (undefined1 *)local_1c;
    pcStack_144 = (code *)0x4bd79c;
    pcStack_148 = "AppProp <";
    (**(code **)(*local_8 + 8))(local_8,&local_120);
    pcStack_138 = local_120;
    pcStack_13c = "> is not initialized";
    puStack_140 = (undefined1 *)0x4bd6c8;
    FUN_00404234(&local_18,5);
    puStack_140 = (undefined1 *)0x4bd6da;
    FUN_00403ebc(local_18);
  }
  local_9 = 1;
  puStack_140 = (undefined1 *)0x4bd6e6;
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if ((cVar1 == '\0') && ((char)local_8[0x10] != '\0')) {
    pcStack_144 = thunk_FUN_00403668;
    pcStack_148 = (char *)*in_FS_OFFSET;
    *in_FS_OFFSET = &pcStack_148;
    puStack_140 = &stack0xfffffffc;
    if (local_8[0x11] == 0) {
      puStack_140 = &stack0xfffffffc;
      FUN_00403ebc("Assertion failure");
    }
    (**(code **)(*local_8 + 0x6c))(local_8,&local_124);
    (**(code **)(*(int *)local_8[0x11] + 100))((int *)local_8[0x11],local_124);
    *in_FS_OFFSET = pcStack_148;
  }
  *in_FS_OFFSET = pcStack_13c;
  pcStack_134 = FUN_004bd787;
  pcStack_138 = (code *)0x4bd772;
  FUN_00403efc(&local_124,2);
  pcStack_138 = (code *)0x4bd77f;
  FUN_00403efc(&local_1c,2);
  return;
}


