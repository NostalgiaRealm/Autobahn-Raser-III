
/* ==== FUN_00508998 @ 00508998 ==== 
 * signature: undefined __register FUN_00508998(int param_1, int param_2)
 * body: 00508998-00508aaa
 */

void FUN_00508998(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x5089b5;
  piVar1 = FUN_00415024((int *)&PTR_TFiler_vmt_000_0041144c,'\x01',param_2,0x1000);
  pcStackY_18 = thunk_FUN_0040391c;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 8),4);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0xc),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0xe),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x10),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x12),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x14),4);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x18),4);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x1c),2);
  piVar2 = FUN_0040a26c(*(ushort *)(param_1 + 0x1c) + 1);
  *(int **)(param_1 + 0x20) = piVar2;
  FUN_00415a64((int)piVar1,piVar2,(uint)*(ushort *)(param_1 + 0x1c));
  *(undefined1 *)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x1c)) = 0;
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x508aaa;
  FUN_004031bc(piVar1);
  return;
}


