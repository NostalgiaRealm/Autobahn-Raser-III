
/* ==== FUN_00513220 @ 00513220 ==== 
 * signature: undefined __register FUN_00513220(int param_1, int * param_2)
 * body: 00513220-00513339
 */

void FUN_00513220(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int local_34;
  undefined *local_30;
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;
  undefined *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_34 = 0;
  local_24 = 0;
  local_30 = (undefined *)0x0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined *)0x0;
  pcStack_40 = thunk_FUN_0040391c;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_2 + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_18 = uVar2 + 1;
    local_10 = 0;
    do {
      local_14 = FUN_004aa288(*(int *)(*(int *)(local_8 + 0x2e4) + 0x20c));
      (**(code **)(*local_c + 0xc))(local_c,local_10,&local_20);
      FUN_00409c7c(local_20,(int *)&local_1c);
      FUN_004a9d5c(local_14,local_1c);
      piVar3 = &local_24;
      (**(code **)(*local_c + 0xc))(local_c,local_10,&local_30);
      local_2c = FUN_004ccb00(local_30);
      local_28 = 0;
      FUN_0040a7a0("%d kB",&local_2c,0,piVar3);
      (**(code **)(**(int **)(local_14 + 8) + 0x34))(*(int **)(local_14 + 8),local_24);
      (**(code **)(*local_c + 0xc))(local_c,local_10,&local_34);
      (**(code **)(**(int **)(local_14 + 8) + 0x34))(*(int **)(local_14 + 8),local_34);
      local_10 = local_10 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_00513341;
  pcStack_40 = (code *)0x51332c;
  FUN_00403efc(&local_34,2);
  pcStack_40 = (code *)0x513339;
  FUN_00403efc(&local_24,3);
  return;
}


