
/* ==== FUN_004eeaa8 @ 004eeaa8 ==== 
 * signature: undefined __register FUN_004eeaa8(int param_1, int param_2)
 * body: 004eeaa8-004eec25
 */

void FUN_004eeaa8(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x4eeac2;
  piVar1 = FUN_00414db8((int *)&PTR_TWriter_vmt_000_00410ec4,'\x01',param_2,0x1000);
  pcStackY_14 = thunk_FUN_004038d4;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 4),4);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0xc),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x34),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0xe),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x10),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x12),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x14),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x18),4);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x1c),4);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x20),4);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x24),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x26),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x36),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x38),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x3a),2);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x3c),4);
  FUN_004173f8((int)piVar1,(undefined4 *)(param_1 + 0x40),4);
  FUN_004173f8((int)piVar1,*(undefined4 **)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x24));
  FUN_004173f8((int)piVar1,*(undefined4 **)(param_1 + 0x2c),(uint)*(ushort *)(param_1 + 0x26));
  FUN_004173f8((int)piVar1,*(undefined4 **)(param_1 + 0x44),(uint)*(ushort *)(param_1 + 0x36));
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x4eec25;
  FUN_00403220(piVar1);
  return;
}


