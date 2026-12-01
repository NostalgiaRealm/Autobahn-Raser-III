
/* ==== FUN_004ac600 @ 004ac600 ==== 
 * signature: undefined __register FUN_004ac600(int * param_1, char param_2, int param_3)
 * body: 004ac600-004ac712
 */

void FUN_004ac600(int *param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  undefined4 uStackY_3c;
  code *pcStackY_38;
  code *pcStackY_34;
  undefined4 in_stack_ffffffd0;
  undefined4 in_stack_ffffffd4;
  uint *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_1c = (uint *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_34 = (code *)0x4ac618;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd0,in_stack_ffffffd4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_38 = thunk_FUN_004038d4;
  uStackY_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_3c;
  pcStackY_34 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_004031f0(param_1,'\0',param_3);
  local_8[1] = local_10;
  *(undefined1 *)(local_8 + 5) = 0;
  iVar2 = (**(code **)(**(int **)(local_8[1] + 0x130) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_18 = uVar3 + 1;
    local_14 = 0;
    do {
      uVar4 = (char)local_8[5] == '\0';
      if ((bool)uVar4) {
        (**(code **)(**(int **)(local_8[1] + 0x130) + 0xc))
                  (*(int **)(local_8[1] + 0x130),local_14,&local_1c);
        iVar2 = FUN_004040ac((int)local_1c);
        uVar4 = iVar2 == 0xff;
        if (0xff < iVar2) goto LAB_004ac6aa;
        uVar1 = 0;
        uVar4 = true;
      }
      else {
LAB_004ac6aa:
        uVar1 = 1;
      }
      *(undefined1 *)(local_8 + 5) = uVar1;
      (**(code **)(**(int **)(local_8[1] + 0x130) + 0xc))
                (*(int **)(local_8[1] + 0x130),local_14,&local_1c);
      FUN_004041bc(local_1c,(uint *)&DAT_004ac744);
      if ((bool)uVar4) {
        (**(code **)(**(int **)(local_8[1] + 0x130) + 0x20))
                  (*(int **)(local_8[1] + 0x130),local_14,&DAT_004ac750);
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  *in_FS_OFFSET = uStackY_3c;
  pcStackY_34 = FUN_004ac71a;
  pcStackY_38 = (code *)0x4ac712;
  FUN_00403e30((int *)&local_1c);
  return;
}


