
/* ==== TMCIInfo.vmt_000 @ 004c1548 ==== 
 * signature: undefined __register TMCIInfo.vmt_000(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004c1548-004c15c5;004c15d8-004c15e6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMCIInfo_vmt_000(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 *extraout_ECX;
  undefined1 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  uint local_c;
  
  puStack_28 = (undefined1 *)0x4c155f;
  FUN_0046d46c(*(undefined4 **)(param_1 + 0x24),param_2,param_3);
  puStack_28 = (undefined1 *)0x4c156a;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  puStack_28 = (undefined1 *)0x4c1572;
  local_18 = FUN_004c14a4(param_1);
  if (0 < local_18) {
    local_c = 1;
    puVar2 = extraout_ECX;
    do {
      puStack_28 = (undefined1 *)0x4c1592;
      piVar1 = FUN_0046f174((int *)&DAT_004c0b44,'\x01',puVar2);
      pcStack_2c = thunk_FUN_004036cc;
      uStack_30 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_30;
      puStack_28 = &stack0xfffffffc;
      FUN_004c0c50((int)piVar1,local_c);
      (**(code **)(**(int **)(param_1 + 0x24) + 0xc))(*(int **)(param_1 + 0x24),piVar1);
      *in_FS_OFFSET = uStack_30;
      local_c = local_c + 1;
      local_18 = local_18 + -1;
      puVar2 = puStack_28;
    } while (local_18 != 0);
  }
  return;
}


