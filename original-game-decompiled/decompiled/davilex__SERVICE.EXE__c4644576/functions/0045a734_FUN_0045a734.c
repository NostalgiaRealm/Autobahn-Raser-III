
/* ==== FUN_0045a734 @ 0045a734 ==== 
 * signature: undefined __register FUN_0045a734(int * param_1, undefined4 param_2)
 * body: 0045a734-0045a94b
 */

void FUN_0045a734(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_74;
  code *pcStack_70;
  code *pcStack_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined *local_54;
  int local_48;
  char *local_44;
  int local_40;
  undefined *local_34;
  undefined *local_30;
  uint local_2c;
  undefined *local_24;
  code *local_1c;
  int local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  pcStack_6c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_70 = thunk_FUN_0040391c;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  local_8 = param_2;
  (**(code **)(*(int *)param_1[0x1d] + 0x40))();
  FUN_00402e40(&local_60,0x4c,0);
  local_60 = 0x4c;
  local_58 = DAT_005254dc;
  FUN_0045a6e4((undefined4 *)param_1[0x16],(int *)&local_c);
  local_54 = FUN_00404338(local_c);
  local_48 = param_1[0x17];
  param_1[0x18] = local_48;
  if ((*(byte *)(param_1 + 0x15) & 0x40) == 0) {
    local_40 = 0x104;
  }
  else {
    local_40 = 0xffef;
  }
  FUN_004044a8((int *)&local_10,local_40 + 2);
  local_44 = FUN_00404338(local_10);
  FUN_00402e40((undefined4 *)local_44,local_40 + 2,0);
  pcVar1 = FUN_00404338((undefined *)param_1[0x1c]);
  FUN_0040a0a4(local_44,pcVar1,local_40);
  if ((param_1[0x19] == 0) && (DAT_00520b48 != '\0')) {
    local_34 = &DAT_0045a95c;
  }
  else {
    local_34 = FUN_00404338((undefined *)param_1[0x19]);
  }
  local_30 = FUN_00404338((undefined *)param_1[0x1a]);
  local_2c = 0x20;
  uVar2 = 0;
  puVar4 = &DAT_00520b54;
  do {
    bVar5 = (byte)uVar2 < 0x1f;
    if ((byte)uVar2 < 0x20) {
      bVar5 = (*(byte *)((int)param_1 + ((int)(uVar2 & 0x7f) >> 3) + 0x54) >> (uVar2 & 7) & 1) != 0;
    }
    if (bVar5) {
      local_2c = local_2c | *puVar4;
    }
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
  } while ((char)uVar2 != '\x14');
  if (*PTR_DAT_005243e0 == '\0') {
    local_2c = local_2c & 0xfff7ffff;
  }
  else {
    local_2c = local_2c ^ 0x80000;
  }
  FUN_00403f70((int *)&local_14,param_1[0x1b]);
  if ((local_14 == (undefined *)0x0) && ((local_2c & 0x80000) == 0)) {
    FUN_00409cb4((undefined *)param_1[0x1c],(int *)&local_14);
    FUN_004043bc((int *)&local_14,1,1);
  }
  if (local_14 != (undefined *)0x0) {
    local_24 = FUN_00404338(local_14);
  }
  if (((*(byte *)((int)param_1 + 0x56) & 1) == 0) && (*PTR_DAT_005243e0 != '\0')) {
    local_1c = FUN_0045a390;
  }
  else {
    local_1c = FUN_0045a0c4;
  }
  if (param_1[0xe] != 0) {
    local_2c = local_2c | 0x40;
    local_18 = param_1[0xe];
  }
  local_5c = *(undefined4 *)(*(int *)PTR_DAT_00524514 + 0x24);
  iVar3 = (**(code **)(*param_1 + 0x38))(param_1,local_8,&local_60);
  if (iVar3 != 0) {
    FUN_0045aaa8((int)param_1,(int)&local_60);
    if ((local_2c & 0x400) == 0) {
      param_1[0x15] = param_1[0x15] & 0xffffff7f;
    }
    else {
      param_1[0x15] = param_1[0x15] | 0x80;
    }
    if ((local_2c & 1) == 0) {
      param_1[0x15] = param_1[0x15] & 0xfffffffe;
    }
    else {
      param_1[0x15] = param_1[0x15] | 1;
    }
    param_1[0x17] = local_48;
  }
  *in_FS_OFFSET = uStack_74;
  pcStack_6c = FUN_0045a953;
  pcStack_70 = (code *)0x45a94b;
  FUN_00403efc((int *)&local_14,3);
  return;
}


