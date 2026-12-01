
/* ==== TMCIInfo.vmt_000 @ 004dd5ec ==== 
 * signature: undefined __register TMCIInfo.vmt_000(int param_1)
 * body: 004dd5ec-004dd669;004dd67c-004dd68a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMCIInfo_vmt_000(int param_1)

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
  
  puStack_28 = (undefined1 *)0x4dd603;
  FUN_00474b98(*(undefined4 **)(param_1 + 0x24));
  puStack_28 = (undefined1 *)0x4dd60e;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  puStack_28 = (undefined1 *)0x4dd616;
  local_18 = FUN_004dd548(param_1);
  if (0 < local_18) {
    local_c = 1;
    puVar2 = extraout_ECX;
    do {
      puStack_28 = (undefined1 *)0x4dd636;
      piVar1 = FUN_00478a98((int *)&DAT_004dcbdc,'\x01',puVar2);
      pcStack_2c = thunk_FUN_00403668;
      uStack_30 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_30;
      puStack_28 = &stack0xfffffffc;
      FUN_004dcce8((int)piVar1,local_c);
      (**(code **)(**(int **)(param_1 + 0x24) + 0xc))(*(int **)(param_1 + 0x24),piVar1);
      *in_FS_OFFSET = uStack_30;
      local_c = local_c + 1;
      local_18 = local_18 + -1;
      puVar2 = puStack_28;
    } while (local_18 != 0);
  }
  return;
}


