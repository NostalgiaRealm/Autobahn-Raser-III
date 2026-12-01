
/* ==== FUN_00508ad4 @ 00508ad4 ==== 
 * signature: undefined __register FUN_00508ad4(int param_1, int param_2)
 * body: 00508ad4-00508ba3
 */

void FUN_00508ad4(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x508aee;
  piVar1 = FUN_00415024((int *)&PTR_TWriter_vmt_000_004114dc,'\x01',param_2,0x1000);
  pcStackY_14 = thunk_FUN_0040391c;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 4),4);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0xc),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0xe),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x10),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x12),2);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x14),4);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x18),4);
  FUN_0041781c((int)piVar1,(undefined4 *)(param_1 + 0x1c),2);
  FUN_0041781c((int)piVar1,*(undefined4 **)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x1c));
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x508ba3;
  FUN_004031bc(piVar1);
  return;
}


