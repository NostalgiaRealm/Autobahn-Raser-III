
/* ==== FUN_004c6228 @ 004c6228 ==== 
 * signature: undefined __register FUN_004c6228(int param_1)
 * body: 004c6228-004c6471
 */

void FUN_004c6228(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_23c;
  code *pcStack_238;
  code *pcStack_234;
  undefined *local_22c;
  undefined *local_228;
  undefined4 *local_224;
  undefined *local_220;
  undefined *local_21c;
  int *local_218;
  int local_214;
  int local_210;
  int local_20c;
  int local_208;
  byte local_204 [256];
  byte local_104;
  undefined1 local_103 [255];
  
  pcStack_234 = (code *)&stack0xfffffffc;
  local_22c = (undefined *)0x0;
  local_220 = (undefined *)0x0;
  local_224 = (undefined4 *)0x0;
  local_228 = (undefined *)0x0;
  local_21c = (undefined *)0x0;
  pcStack_238 = thunk_FUN_0040391c;
  uStack_23c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_23c;
  local_210 = *(int *)(param_1 + 4);
  local_208 = param_1;
  FUN_004c6950(param_1,(undefined *)0x0);
  iVar1 = (**(code **)(**(int **)(local_210 + 0x130) + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_214 = uVar2 + 1;
    local_20c = 0;
    do {
      (**(code **)(**(int **)(local_210 + 0x130) + 0xc))
                (*(int **)(local_210 + 0x130),local_20c,&local_21c);
      FUN_004c6950(local_208,local_21c);
      local_20c = local_20c + 1;
      local_214 = local_214 + -1;
    } while (local_214 != 0);
  }
  iVar1 = FUN_004c0aec(*(int *)(local_210 + 0x134));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_214 = uVar2 + 1;
    local_20c = 0;
    do {
      FUN_004c6950(local_208,(undefined *)0x0);
      iVar1 = FUN_004c0ac8(*(int *)(local_210 + 0x134),local_20c);
      FUN_004040fc((int *)&local_228,(byte *)(iVar1 + 8));
      FUN_00409c7c(local_228,(int *)&local_224);
      FUN_004041c0((int *)&local_220,(undefined4 *)"begin 600 ",local_224);
      FUN_004c6950(local_208,local_220);
      iVar1 = FUN_004c0ac8(*(int *)(local_210 + 0x134),local_20c);
      local_218 = *(int **)(iVar1 + 4);
      FUN_004148ec(local_218,0);
      do {
        uVar2 = (**(code **)(*local_218 + 4))(local_218,local_103,0x2d);
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        local_104 = (byte)uVar2;
        FUN_004c20d8(&local_104,local_204,0xff);
        FUN_004040fc((int *)&local_22c,local_204);
        FUN_004c6950(local_208,local_22c);
      } while (0x2c < local_104);
      FUN_004c6950(local_208,&DAT_004c649c);
      FUN_004c6950(local_208,FUN_004c64a8);
      local_20c = local_20c + 1;
      local_214 = local_214 + -1;
    } while (local_214 != 0);
  }
  *in_FS_OFFSET = uStack_23c;
  pcStack_234 = FUN_004c6479;
  pcStack_238 = (code *)0x4c6471;
  FUN_00403efc((int *)&local_22c,5);
  return;
}


