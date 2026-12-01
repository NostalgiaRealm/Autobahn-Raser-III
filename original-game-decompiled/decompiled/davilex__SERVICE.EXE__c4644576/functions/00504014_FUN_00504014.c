
/* ==== FUN_00504014 @ 00504014 ==== 
 * signature: undefined __register FUN_00504014(int * param_1, uint param_2)
 * body: 00504014-00504229
 */

void FUN_00504014(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 uStack_150;
  code *pcStack_14c;
  code *pcStack_148;
  undefined4 *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  byte local_130;
  undefined1 local_12f;
  byte local_12c [4];
  byte local_128;
  undefined1 local_127;
  undefined4 *local_124;
  uint local_120;
  undefined1 local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  undefined4 *local_110;
  byte local_10c [259];
  byte local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  pcStack_148 = (code *)&stack0xfffffffc;
  local_138 = (undefined4 *)0x0;
  local_13c = (undefined4 *)0x0;
  local_124 = (undefined4 *)0x0;
  local_134 = (undefined4 *)0x0;
  local_114 = (undefined4 *)0x0;
  local_118 = (undefined4 *)0x0;
  local_110 = (undefined4 *)0x0;
  pcStack_14c = thunk_FUN_0040391c;
  uStack_150 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_150;
  uVar1 = (param_2 & 0xffff) % 100;
  FUN_00409cb4((undefined *)*param_1,(int *)&local_110);
  FUN_00404150(local_10c,local_110,0xff);
  FUN_00402d1c(&local_9,local_10c,4);
  local_120 = uVar1;
  if (local_9 < 2) {
    local_11c = 0;
    FUN_0040a7a0(&DAT_00504240,&local_120,0,&local_118);
    FUN_004041c0((int *)&local_114,(undefined4 *)FUN_00504250,local_118);
    FUN_00404150(local_10c,local_114,0xff);
    FUN_00402d1c(&local_9,local_10c,4);
  }
  else {
    local_127 = local_8;
    local_128 = 1;
    FUN_00402d00(local_12c,&local_128);
    local_12f = local_7;
    local_130 = 1;
    FUN_00402cd0(local_12c,&local_130,2);
    FUN_004040fc((int *)&local_124,local_12c);
    ppuVar2 = &local_124;
    local_11c = 0;
    FUN_0040a7a0(&DAT_00504240,&local_120,0,&local_134);
    FUN_0040417c((int *)ppuVar2,local_134);
    FUN_00404150(local_10c,local_124,0xff);
    FUN_00402d1c(&local_9,local_10c,4);
  }
  FUN_004040fc((int *)&local_13c,&local_9);
  FUN_00409b20((undefined *)*param_1,local_13c,(int *)&local_138);
  FUN_00403f2c(param_1,local_138);
  *in_FS_OFFSET = uStack_150;
  pcStack_148 = FUN_00504231;
  pcStack_14c = (code *)0x50420e;
  FUN_00403efc((int *)&local_13c,3);
  pcStack_14c = (code *)0x504219;
  FUN_00403ed8((int *)&local_124);
  pcStack_14c = (code *)0x504229;
  FUN_00403efc((int *)&local_118,3);
  return;
}


