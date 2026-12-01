
/* ==== FUN_0046b5a4 @ 0046b5a4 ==== 
 * signature: undefined __register FUN_0046b5a4(int * param_1, int param_2)
 * body: 0046b5a4-0046b6af;0046b6e6-0046b715
 */

void FUN_0046b5a4(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x46b5d0;
  local_8 = param_1;
  local_c = FUN_00405d14(param_1[0x14]);
  local_c = local_c + 1;
  if (param_2 != local_c) {
    if (param_2 < 1) {
      puStack_30 = (undefined1 *)0x46b608;
      FUN_00405ed4((int *)&local_14,(int)&DAT_00462c94);
    }
    else {
      pcStack_34 = (code *)0x46b5f5;
      puStack_30 = (undefined1 *)param_2;
      FUN_00405ec8((int *)&local_14,(int)&DAT_00462c94,1);
    }
    if (param_2 < local_c) {
      if (param_2 != 0) {
        puStack_30 = (undefined1 *)0x46b624;
        FUN_00402a98((undefined4 *)local_8[0x14],local_14,param_2 << 2);
      }
      if (param_2 <= local_c + -1) {
        iVar1 = ((local_c + -1) - param_2) + 1;
        local_10 = param_2;
        do {
          puStack_30 = (undefined1 *)0x46b64c;
          (**(code **)(*local_8 + 0x154))(local_8,local_8[0x14] + local_10 * 4);
          local_10 = local_10 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    else {
      if (local_c != 0) {
        puStack_30 = (undefined1 *)0x46b671;
        FUN_00402a98((undefined4 *)local_8[0x14],local_14,local_c << 2);
      }
      pcStack_34 = thunk_FUN_004036cc;
      uStack_38 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_38;
      puStack_30 = &stack0xfffffffc;
      for (local_10 = local_c; local_10 < param_2; local_10 = local_10 + 1) {
        uVar2 = (**(code **)(*local_8 + 0x150))();
        local_14[local_10] = uVar2;
      }
      *in_FS_OFFSET = uStack_38;
    }
    puStack_30 = (undefined1 *)0x46b6fa;
    FUN_00405f10(local_8 + 0x14,(int)local_14,(int)&DAT_00462c94);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0046b71d;
  pcStack_28 = (code *)0x46b715;
  FUN_00405ed4((int *)&local_14,(int)&DAT_00462c94);
  return;
}


