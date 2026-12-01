
/* ==== FUN_004a618c @ 004a618c ==== 
 * signature: undefined __register FUN_004a618c(undefined4 param_1, char * param_2, int param_3, int * param_4)
 * body: 004a618c-004a631e
 */

void FUN_004a618c(undefined4 param_1,char *param_2,int param_3,int *param_4)

{
  char *pcVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  int local_120;
  byte local_119;
  char *local_118;
  char *local_114;
  int local_110;
  char *local_10c;
  undefined4 local_108;
  byte local_104;
  undefined4 local_103 [63];
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_120 = 0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  local_118 = param_2;
  local_110 = param_3;
  local_10c = param_2;
  local_108 = param_1;
  (**(code **)(*param_4 + 0x40))();
  do {
    local_114 = local_118 + local_110;
    pcVar1 = FUN_00409b1c(local_10c);
    local_119 = pcVar1 < local_114;
    if ((bool)local_119) {
      local_114 = FUN_00409b1c(local_10c);
    }
    else {
      for (; (*local_114 != ' ' && (local_118 < local_114)); local_114 = local_114 + -1) {
      }
      if (local_114 == local_118) {
        local_114 = local_118 + local_110;
      }
    }
    uVar2 = (int)local_114 - (int)local_118;
    if (SBORROW4((int)local_114,(int)local_118)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (0xff < uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    local_104 = (byte)uVar2;
    FUN_00402a98((undefined4 *)local_118,local_103,uVar2 & 0xff);
    if (local_119 == 0) {
      FUN_00402d08(&local_104,&DAT_004a6330);
    }
    FUN_004a5fe0(local_108,&local_104,0xff,local_119 ^ 1);
    FUN_00404050(&local_120,&local_104);
    (**(code **)(*param_4 + 0x34))(param_4,local_120);
    local_118 = local_114;
  } while (local_119 == 0);
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_004a6326;
  pcStack_12c = (code *)0x4a631e;
  FUN_00403e30(&local_120);
  return;
}


