
/* ==== FUN_004c4e78 @ 004c4e78 ==== 
 * signature: undefined __register FUN_004c4e78(int * param_1, char param_2, int param_3)
 * body: 004c4e78-004c4f92
 */

void FUN_004c4e78(int *param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStackY_40;
  code *pcStackY_3c;
  code *pcStackY_38;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  uint *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_20 = (uint *)0x0;
  local_1c = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_38 = (code *)0x4c4e93;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffcc,in_stack_ffffffd0);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_3c = thunk_FUN_0040391c;
  uStackY_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_40;
  pcStackY_38 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_0040318c(param_1,'\0',param_3);
  local_8[1] = local_10;
  *(undefined1 *)(local_8 + 5) = 0;
  iVar2 = (**(code **)(**(int **)(local_8[1] + 0x130) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_18 = uVar3 + 1;
    local_14 = 0;
    do {
      uVar4 = (char)local_8[5] == '\0';
      if ((bool)uVar4) {
        (**(code **)(**(int **)(local_8[1] + 0x130) + 0xc))
                  (*(int **)(local_8[1] + 0x130),local_14,&local_1c);
        iVar2 = FUN_00404174(local_1c);
        uVar4 = iVar2 == 0xff;
        if (0xff < iVar2) goto LAB_004c4f25;
        uVar1 = 0;
        uVar4 = true;
      }
      else {
LAB_004c4f25:
        uVar1 = 1;
      }
      *(undefined1 *)(local_8 + 5) = uVar1;
      (**(code **)(**(int **)(local_8[1] + 0x130) + 0xc))
                (*(int **)(local_8[1] + 0x130),local_14,&local_20);
      FUN_00404284(local_20,(uint *)&DAT_004c4fc4);
      if ((bool)uVar4) {
        (**(code **)(**(int **)(local_8[1] + 0x130) + 0x20))
                  (*(int **)(local_8[1] + 0x130),local_14,&DAT_004c4fd0);
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  *in_FS_OFFSET = uStackY_40;
  pcStackY_38 = FUN_004c4f9a;
  pcStackY_3c = (code *)0x4c4f92;
  FUN_00403efc((int *)&local_20,2);
  return;
}


