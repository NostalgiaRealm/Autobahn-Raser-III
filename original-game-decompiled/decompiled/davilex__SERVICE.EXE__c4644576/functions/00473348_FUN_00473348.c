
/* ==== FUN_00473348 @ 00473348 ==== 
 * signature: undefined __register FUN_00473348(int * param_1, int param_2)
 * body: 00473348-00473453;0047348a-004734b9
 */

void FUN_00473348(int *param_1,int param_2)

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
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x473374;
  local_8 = param_1;
  local_c = FUN_00405e24(param_1[0x14]);
  local_c = local_c + 1;
  if (param_2 != local_c) {
    if (param_2 < 1) {
      puStack_30 = (undefined1 *)0x4733ac;
      FUN_00405fe4((int *)&local_14,(int)&DAT_00467868);
    }
    else {
      pcStack_34 = (code *)0x473399;
      puStack_30 = (undefined1 *)param_2;
      FUN_00405fd8((int *)&local_14,(int)&DAT_00467868,1);
    }
    if (param_2 < local_c) {
      if (param_2 != 0) {
        puStack_30 = (undefined1 *)0x4733c8;
        FUN_00402a70((undefined4 *)local_8[0x14],local_14,param_2 << 2);
      }
      if (param_2 <= local_c + -1) {
        iVar1 = ((local_c + -1) - param_2) + 1;
        local_10 = param_2;
        do {
          puStack_30 = (undefined1 *)0x4733f0;
          (**(code **)(*local_8 + 0x1ac))(local_8,local_8[0x14] + local_10 * 4);
          local_10 = local_10 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    else {
      if (local_c != 0) {
        puStack_30 = (undefined1 *)0x473415;
        FUN_00402a70((undefined4 *)local_8[0x14],local_14,local_c << 2);
      }
      pcStack_34 = thunk_FUN_00403668;
      uStack_38 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_38;
      puStack_30 = &stack0xfffffffc;
      for (local_10 = local_c; local_10 < param_2; local_10 = local_10 + 1) {
        uVar2 = (**(code **)(*local_8 + 0x1a8))();
        local_14[local_10] = uVar2;
      }
      *in_FS_OFFSET = uStack_38;
    }
    puStack_30 = (undefined1 *)0x47349e;
    FUN_00406020(local_8 + 0x14,(int)local_14,(int)&DAT_00467868);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004734c1;
  pcStack_28 = (code *)0x4734b9;
  FUN_00405fe4((int *)&local_14,(int)&DAT_00467868);
  return;
}


