
/* ==== FUN_00477e00 @ 00477e00 ==== 
 * signature: undefined __register FUN_00477e00(int param_1, int param_2, byte param_3)
 * body: 00477e00-00478030
 */

void FUN_00477e00(int param_1,int param_2,byte param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  uint *puVar2;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  undefined *local_24;
  undefined *local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  byte local_d;
  int local_c;
  int local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_30 = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_20 = (undefined *)0x0;
  local_24 = (undefined *)0x0;
  local_28 = (uint *)0x0;
  local_2c = (uint *)0x0;
  pcStack_40 = thunk_FUN_0040391c;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403f70((int *)&local_20,param_1);
  FUN_00403f70((int *)&local_24,local_c);
  if ((local_d & 1) == 0) {
    if ((local_d & 2) == 0) {
      if ((local_d & 4) != 0) {
        local_18 = FUN_00404174((int)local_20);
        local_1c = FUN_00404174((int)local_24);
        if ((int)local_18 < (int)local_1c) {
          FUN_0040437c((int)local_24,1,local_18,(int *)&local_24);
        }
      }
    }
    else {
      local_18 = FUN_00404174((int)local_20);
      local_1c = FUN_00404174((int)local_24);
      if ((int)local_1c < (int)local_18) {
        FUN_0040437c((int)local_20,1,local_1c,(int *)&local_20);
      }
    }
  }
  else {
    local_18 = FUN_00404174((int)local_20);
    local_1c = FUN_00404174((int)local_24);
    if ((int)local_1c < (int)local_18) {
      FUN_0040437c((int)local_20,1,local_1c,(int *)&local_20);
    }
    else if ((int)local_18 < (int)local_1c) {
      FUN_0040437c((int)local_24,1,local_18,(int *)&local_24);
    }
  }
  if ((local_d & 0x10) == 0) {
    uVar1 = DAT_00521020 == '\0';
    if ((bool)uVar1) {
      local_14 = FUN_0040940c(local_20,local_24);
    }
    else {
      FUN_00403f70((int *)&local_28,(int)local_20);
      FUN_00403f70((int *)&local_2c,(int)local_24);
      FUN_004780f0((int *)&local_28);
      FUN_004780f0((int *)&local_2c);
      FUN_0040922c((byte *)local_28,(int *)&local_30);
      puVar2 = local_30;
      FUN_0040922c((byte *)local_2c,(int *)&local_34);
      FUN_00404284(puVar2,local_34);
      if ((bool)uVar1) {
        local_14 = FUN_00477d10((int)local_20,(int)local_24);
      }
      else {
        local_14 = FUN_00477d10((int)local_28,(int)local_2c);
      }
    }
  }
  else {
    uVar1 = DAT_00521020 == '\0';
    if ((bool)uVar1) {
      local_14 = FUN_004093d4(local_20,local_24);
    }
    else {
      FUN_00403f70((int *)&local_28,(int)local_20);
      FUN_00403f70((int *)&local_2c,(int)local_24);
      FUN_004780f0((int *)&local_28);
      FUN_004780f0((int *)&local_2c);
      FUN_00404284(local_28,local_2c);
      if ((bool)uVar1) {
        local_14 = FUN_00477be8((int)local_20,(int)local_24);
      }
      else {
        local_14 = FUN_00477be8((int)local_28,(int)local_2c);
      }
    }
  }
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_00478038;
  pcStack_40 = (code *)0x478030;
  FUN_00403efc((int *)&local_34,6);
  return;
}


