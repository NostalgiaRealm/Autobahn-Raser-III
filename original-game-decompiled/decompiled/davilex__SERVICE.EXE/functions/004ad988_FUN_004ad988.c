
/* ==== FUN_004ad988 @ 004ad988 ==== 
 * signature: undefined __register FUN_004ad988(int param_1)
 * body: 004ad988-004adbc5
 */

void FUN_004ad988(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_234;
  code *pcStack_230;
  code *pcStack_22c;
  undefined *local_224;
  undefined4 *local_220;
  undefined *local_21c;
  int *local_218;
  int local_214;
  int local_210;
  int local_20c;
  int local_208;
  byte local_204 [256];
  byte local_104;
  undefined1 local_103 [255];
  
  pcStack_22c = (code *)&stack0xfffffffc;
  local_21c = (undefined *)0x0;
  local_220 = (undefined4 *)0x0;
  local_224 = (undefined *)0x0;
  pcStack_230 = thunk_FUN_004038d4;
  uStack_234 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_234;
  local_210 = *(int *)(param_1 + 4);
  local_208 = param_1;
  FUN_004ae08c(param_1,(undefined *)0x0);
  iVar1 = (**(code **)(**(int **)(local_210 + 0x130) + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_214 = uVar2 + 1;
    local_20c = 0;
    do {
      (**(code **)(**(int **)(local_210 + 0x130) + 0xc))
                (*(int **)(local_210 + 0x130),local_20c,&local_21c);
      FUN_004ae08c(local_208,local_21c);
      local_20c = local_20c + 1;
      local_214 = local_214 + -1;
    } while (local_214 != 0);
  }
  iVar1 = FUN_004a7c10(*(int *)(local_210 + 0x134));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_214 = uVar2 + 1;
    local_20c = 0;
    do {
      FUN_004ae08c(local_208,(undefined *)0x0);
      iVar1 = FUN_004a7bec(*(int *)(local_210 + 0x134),local_20c);
      FUN_00404050((int *)&local_224,(byte *)(iVar1 + 8));
      FUN_0040988c(local_224,(int *)&local_220);
      FUN_004040f8((int *)&local_21c,(undefined4 *)"begin 600 ",local_220);
      FUN_004ae08c(local_208,local_21c);
      iVar1 = FUN_004a7bec(*(int *)(local_210 + 0x134),local_20c);
      local_218 = *(int **)(iVar1 + 4);
      FUN_00414524(local_218,0);
      do {
        uVar2 = (**(code **)(*local_218 + 4))(local_218,local_103,0x2d);
        if (0xff < uVar2) {
          uVar2 = thunk_FUN_00402890(uVar2);
        }
        local_104 = (byte)uVar2;
        FUN_004a98f4(&local_104,local_204,0xff);
        FUN_00404050((int *)&local_21c,local_204);
        FUN_004ae08c(local_208,local_21c);
      } while (0x2c < local_104);
      FUN_004ae08c(local_208,&DAT_004adbf0);
      FUN_004ae08c(local_208,FUN_004adbfc);
      local_20c = local_20c + 1;
      local_214 = local_214 + -1;
    } while (local_214 != 0);
  }
  *in_FS_OFFSET = uStack_234;
  pcStack_22c = FUN_004adbcd;
  pcStack_230 = (code *)0x4adbc5;
  FUN_00403e54((int *)&local_224,3);
  return;
}


