
/* ==== FUN_00457838 @ 00457838 ==== 
 * signature: undefined __register FUN_00457838(int * param_1, undefined4 param_2)
 * body: 00457838-00457a40
 */

void FUN_00457838(int *param_1,undefined4 param_2)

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
  pcStack_70 = thunk_FUN_004038d4;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  local_8 = param_2;
  (**(code **)(*(int *)param_1[0x1c] + 0x40))();
  FUN_00402ea0(&local_60,0x4c,0);
  local_60 = 0x4c;
  local_58 = *(undefined4 *)PTR_DAT_0050a7f0;
  FUN_004577e8((undefined4 *)param_1[0x15],(int *)&local_c);
  local_54 = FUN_00404270(local_c);
  local_48 = param_1[0x16];
  param_1[0x17] = local_48;
  if ((*(byte *)(param_1 + 0x14) & 0x40) == 0) {
    local_40 = 0x104;
  }
  else {
    local_40 = 0xffef;
  }
  FUN_004043dc((int *)&local_10,local_40 + 2);
  local_44 = FUN_00404270(local_10);
  FUN_00402ea0((undefined4 *)local_44,local_40 + 2,0);
  pcVar1 = FUN_00404270((undefined *)param_1[0x1b]);
  FUN_00409bc0(local_44,pcVar1,local_40);
  local_34 = FUN_00404270((undefined *)param_1[0x18]);
  local_30 = FUN_00404270((undefined *)param_1[0x19]);
  DAT_0050b840 = (undefined1)param_1[9];
  local_2c = 0x20;
  uVar2 = 0;
  puVar4 = &DAT_00507b30;
  do {
    bVar5 = (byte)uVar2 < 0x1f;
    if ((byte)uVar2 < 0x20) {
      bVar5 = (*(byte *)((int)param_1 + ((int)(uVar2 & 0x7f) >> 3) + 0x50) >> (uVar2 & 7) & 1) != 0;
    }
    if (bVar5) {
      local_2c = local_2c | *puVar4;
    }
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
  } while ((char)uVar2 != '\x14');
  if (*PTR_DAT_0050a74c == '\0') {
    local_2c = local_2c & 0xfff7ffff;
  }
  else {
    local_2c = local_2c ^ 0x80000;
  }
  FUN_00403ec8((int *)&local_14,param_1[0x1a]);
  if ((local_14 == (undefined *)0x0) && ((local_2c & 0x80000) == 0)) {
    FUN_004098c4((undefined *)param_1[0x1b],(int *)&local_14);
    FUN_004042f0((int *)&local_14,1,1);
  }
  if (local_14 != (undefined *)0x0) {
    local_24 = FUN_00404270(local_14);
  }
  if (((*(byte *)((int)param_1 + 0x52) & 1) == 0) && (*PTR_DAT_0050a74c != '\0')) {
    local_1c = FUN_004574cc;
  }
  else {
    local_1c = FUN_004571c8;
  }
  if (param_1[0xe] != 0) {
    local_2c = local_2c | 0x40;
    local_18 = param_1[0xe];
  }
  local_5c = *(undefined4 *)(*(int *)PTR_DAT_0050a880 + 0x24);
  iVar3 = (**(code **)(*param_1 + 0x38))(param_1,local_8,&local_60);
  if (iVar3 != 0) {
    FUN_00457b98((int)param_1,(int)&local_60);
    if ((local_2c & 0x400) == 0) {
      param_1[0x14] = param_1[0x14] & 0xffffff7f;
    }
    else {
      param_1[0x14] = param_1[0x14] | 0x80;
    }
    if ((local_2c & 1) == 0) {
      param_1[0x14] = param_1[0x14] & 0xfffffffe;
    }
    else {
      param_1[0x14] = param_1[0x14] | 1;
    }
    param_1[0x16] = local_48;
  }
  *in_FS_OFFSET = uStack_74;
  pcStack_6c = FUN_00457a48;
  pcStack_70 = (code *)0x457a40;
  FUN_00403e54((int *)&local_14,3);
  return;
}


