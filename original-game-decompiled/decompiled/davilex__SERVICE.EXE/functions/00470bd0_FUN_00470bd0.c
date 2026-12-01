
/* ==== FUN_00470bd0 @ 00470bd0 ==== 
 * signature: undefined __register FUN_00470bd0(int * param_1, char param_2, int param_3, int param_4)
 * body: 00470bd0-00470cff
 */

void FUN_00470bd0(int *param_1,char param_2,int param_3,int param_4)

{
  int *piVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_148;
  code *pcStack_144;
  code *pcStack_140;
  undefined4 in_stack_fffffec4;
  undefined4 in_stack_fffffec8;
  int local_128;
  undefined1 local_124;
  int local_120;
  undefined1 local_11c;
  undefined4 *local_118;
  byte local_114 [256];
  undefined4 *local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_118 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStack_140 = (code *)0x470bf1;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffec4,in_stack_fffffec8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_144 = thunk_FUN_004038d4;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_148;
  pcStack_140 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  if (param_4 < 1) {
    pcStack_140 = (code *)&stack0xfffffffc;
    FUN_00403168(*param_1,local_114);
    FUN_00402d08(local_114,(byte *)"\t.Create: ");
    FUN_00404050((int *)&local_14,local_114);
    local_128 = local_10;
    local_124 = 0;
    local_120 = param_4;
    local_11c = 0;
    FUN_0040a2bc((byte *)" (%d, %d)",&local_128,1,(int *)&local_118);
    FUN_004040b4((int *)&local_14,local_118);
    piVar1 = FUN_0040c920((int *)&DAT_00410164,'\x01',local_14);
    FUN_0040390c(piVar1);
    param_3 = extraout_ECX_00;
  }
  FUN_0046f174(local_8,'\0',param_3);
  local_8[1] = 0;
  local_8[2] = 0;
  local_8[3] = local_10;
  local_8[5] = param_4;
  if (local_8[3] < 1) {
    local_8[3] = 10;
  }
  *in_FS_OFFSET = uStack_148;
  pcStack_140 = FUN_00470d07;
  pcStack_144 = (code *)0x470cf7;
  FUN_00403e30((int *)&local_118);
  pcStack_144 = (code *)0x470cff;
  FUN_00403e30((int *)&local_14);
  return;
}


