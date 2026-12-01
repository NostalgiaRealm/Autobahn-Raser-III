
/* ==== FUN_00508788 @ 00508788 ==== 
 * signature: undefined __register FUN_00508788(int param_1, int param_2)
 * body: 00508788-00508905
 */

void FUN_00508788(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x5087a2;
  piVar1 = FUN_00415024((int *)&PTR_TWriter_vmt_000_004114dc,'\x01',param_2,0x1000);
  pcStackY_14 = thunk_FUN_0040391c;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 4),4);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x38),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0xc),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0xe),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x10),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x12),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x14),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x18),4);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x1c),4);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x20),4);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x24),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x26),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x3a),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x3c),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x3e),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x40),4);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x44),4);
  FUN_0041781c((int)piVar1,*(undefined4 **)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x24));
  FUN_0041781c((int)piVar1,*(undefined4 **)(param_1 + 0x2c),(uint)*(ushort *)(param_1 + 0x26));
  FUN_0041781c((int)piVar1,*(undefined4 **)(param_1 + 0x48),(uint)*(ushort *)(param_1 + 0x3a));
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x508905;
  FUN_004031bc(piVar1);
  return;
}


