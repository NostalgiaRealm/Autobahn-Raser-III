
/* ==== FUN_00478bd4 @ 00478bd4 ==== 
 * signature: undefined __register FUN_00478bd4(int * param_1, char param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, undefined4 * param_6)
 * body: 00478bd4-00478d2c
 */

void FUN_00478bd4(int *param_1,char param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_38;
  code *pcStackY_34;
  code *pcStackY_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_30 = (code *)0x478bef;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_34 = thunk_FUN_0040391c;
  uStackY_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_38;
  pcStackY_30 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00403f70((int *)&local_14,(int)param_3);
  if (local_10 != (undefined4 *)0x0) {
    iVar1 = 0;
    puVar3 = param_6;
    if (param_6[-1] == 0) {
      iVar1 = thunk_FUN_00402868(0);
      puVar3 = extraout_EDX;
    }
    if (*(char *)((int)puVar3 + iVar1) != '.') {
      FUN_0040417c((int *)&local_14,(undefined4 *)&DAT_00478d60);
    }
  }
  FUN_00409510((int)param_6,(int *)&local_18);
  FUN_0040417c((int *)&local_14,local_18);
  iVar1 = FUN_00404174((int)local_14);
  uVar2 = iVar1 - 1;
  puVar3 = local_14;
  if ((uint)local_14[-1] <= uVar2) {
    uVar2 = thunk_FUN_00402868(uVar2);
    puVar3 = extraout_EDX_00;
  }
  if (*(char *)((int)puVar3 + uVar2) == ':') {
    FUN_0040417c((int *)&local_14,(undefined4 *)&DAT_00478d6c);
  }
  else {
    FUN_0040417c((int *)&local_14,(undefined4 *)FUN_00478d78);
  }
  FUN_0040417c((int *)&local_14,param_5);
  FUN_0040cdec(local_8,'\0',local_14);
  (**(code **)*local_8)();
  FUN_00403f2c(local_8 + 3,local_10);
  FUN_00403f2c(local_8 + 4,param_5);
  FUN_00403f2c(local_8 + 5,param_6);
  if (param_4 == (undefined4 *)0x0) {
    if (param_5 == (undefined4 *)0x0) {
      FUN_00403f2c(local_8 + 6,local_14);
    }
    else {
      FUN_00403f2c(local_8 + 6,param_5);
    }
  }
  else {
    FUN_00403f2c(local_8 + 6,param_4);
  }
  *in_FS_OFFSET = uStackY_38;
  pcStackY_30 = FUN_00478d34;
  pcStackY_34 = (code *)0x478d2c;
  FUN_00403efc((int *)&local_18,2);
  return;
}


