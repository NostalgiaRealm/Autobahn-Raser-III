
/* ==== FUN_004f5b18 @ 004f5b18 ==== 
 * signature: undefined __register FUN_004f5b18(int * param_1, int * param_2)
 * body: 004f5b18-004f5cd4
 */

void FUN_004f5b18(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_138;
  code *pcStack_134;
  code *pcStack_130;
  byte *local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 local_11c;
  undefined4 *local_118;
  byte local_114 [256];
  int local_14;
  WPARAM local_10;
  int *local_c;
  int *local_8;
  
  pcStack_130 = (code *)&stack0xfffffffc;
  local_14 = 0;
  local_118 = (undefined4 *)0x0;
  local_124 = 0;
  local_128 = (byte *)0x0;
  pcStack_134 = thunk_FUN_004038d4;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    FUN_00403168(*param_1,local_114);
    FUN_00402d08(local_114,&DAT_004f5ce4);
    FUN_00404050(&local_14,local_114);
    FUN_00406310(&PTR_DAT_004f4e88,(int *)&local_118);
    FUN_004040b4(&local_14,local_118);
    FUN_00403e14(local_14);
    pcVar1 = pcStack_130;
  }
  pcStack_130 = pcVar1;
  piVar2 = (int *)FUN_004f5858(local_8);
  if (piVar2 != local_c) {
    (**(code **)(*local_c + 0x34))(local_c,&local_14);
    local_10 = (**(code **)(*(int *)local_8[0x7b] + 0x50))((int *)local_8[0x7b],local_14);
    if ((int)local_10 < 0) {
      FUN_00403168(*local_8,local_114);
      FUN_00402d08(local_114,&DAT_004f5ce4);
      FUN_00404050(&local_14,local_114);
      ppuVar3 = &local_118;
      (**(code **)(*(int *)local_c[8] + 0x6c))((int *)local_c[8],&local_124);
      local_120 = local_124;
      local_11c = 0xb;
      FUN_00406310((undefined4 *)FUN_004f4e90,(int *)&local_128);
      FUN_0040a2bc(local_128,&local_120,0,(int *)ppuVar3);
      FUN_004040b4(&local_14,local_118);
      FUN_00403e14(local_14);
    }
    FUN_0042a5c8(local_8,local_10);
    FUN_004033fc(local_8,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_138;
  pcStack_130 = FUN_004f5cdc;
  pcStack_134 = (code *)0x4f5cc1;
  FUN_00403e54((int *)&local_128,2);
  pcStack_134 = (code *)0x4f5ccc;
  FUN_00403e30((int *)&local_118);
  pcStack_134 = (code *)0x4f5cd4;
  FUN_00403e30(&local_14);
  return;
}


