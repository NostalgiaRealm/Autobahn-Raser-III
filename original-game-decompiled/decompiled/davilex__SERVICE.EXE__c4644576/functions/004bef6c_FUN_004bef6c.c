
/* ==== FUN_004bef6c @ 004bef6c ==== 
 * signature: undefined __register FUN_004bef6c(undefined4 param_1, char * param_2, int param_3, int * param_4)
 * body: 004bef6c-004bf130
 */

void FUN_004bef6c(undefined4 param_1,char *param_2,int param_3,int *param_4)

{
  char *pcVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_134;
  code *pcStack_130;
  code *pcStack_12c;
  int local_124;
  undefined4 *local_120;
  byte local_119;
  char *local_118;
  char *local_114;
  int local_110;
  char *local_10c;
  undefined4 local_108;
  byte local_104;
  undefined4 local_103 [63];
  
  pcStack_12c = (code *)&stack0xfffffffc;
  local_124 = 0;
  local_120 = (undefined4 *)0x0;
  pcStack_130 = thunk_FUN_0040391c;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  local_118 = param_2;
  local_110 = param_3;
  local_10c = param_2;
  local_108 = param_1;
  (**(code **)(*param_4 + 0x40))();
  do {
    local_114 = local_118 + local_110;
    pcVar1 = FUN_0040a000(local_10c);
    local_119 = pcVar1 < local_114;
    if ((bool)local_119) {
      local_114 = FUN_0040a000(local_10c);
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
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (0xff < uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    local_104 = (byte)uVar2;
    FUN_00402a70((undefined4 *)local_118,local_103,uVar2 & 0xff);
    if (local_119 == 0) {
      FUN_004040fc((int *)&local_120,&local_104);
      FUN_0040417c((int *)&local_120,(undefined4 *)&DAT_004bf148);
      FUN_00404150(&local_104,local_120,0xff);
    }
    FUN_004bedc0(local_108,&local_104,0xff,local_119 ^ 1);
    FUN_004040fc(&local_124,&local_104);
    (**(code **)(*param_4 + 0x34))(param_4,local_124);
    local_118 = local_114;
  } while (local_119 == 0);
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_004bf138;
  pcStack_130 = (code *)0x4bf130;
  FUN_00403efc(&local_124,2);
  return;
}


