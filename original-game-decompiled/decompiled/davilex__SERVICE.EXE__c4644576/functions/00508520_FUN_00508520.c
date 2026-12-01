
/* ==== FUN_00508520 @ 00508520 ==== 
 * signature: undefined __register FUN_00508520(int param_1, int param_2)
 * body: 00508520-0050875c
 */

void FUN_00508520(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_20;
  code *pcStackY_1c;
  
  pcStackY_1c = (code *)0x50853e;
  piVar1 = FUN_00415024((int *)&PTR_TFiler_vmt_000_0041144c,'\x01',param_2,0x1000);
  pcStackY_1c = thunk_FUN_0040391c;
  uStackY_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_20;
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 8),4);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x38),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0xc),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0xe),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x10),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x12),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x14),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x18),4);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x1c),4);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x20),4);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x24),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x26),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x3a),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x3c),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x3e),2);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x40),4);
  FUN_00415a64((int)piVar1,(undefined4 *)(param_1 + 0x44),4);
  piVar2 = FUN_0040a26c(*(ushort *)(param_1 + 0x24) + 1);
  *(int **)(param_1 + 0x28) = piVar2;
  FUN_00415a64((int)piVar1,piVar2,(uint)*(ushort *)(param_1 + 0x24));
  *(undefined1 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x24)) = 0;
  if (*(ushort *)(param_1 + 0x26) != 0) {
    piVar2 = FUN_0040a26c(*(ushort *)(param_1 + 0x26) + 1);
    *(int **)(param_1 + 0x2c) = piVar2;
    FUN_00415a64((int)piVar1,piVar2,(uint)*(ushort *)(param_1 + 0x26));
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x26)) = 0;
  }
  if (*(ushort *)(param_1 + 0x3a) != 0) {
    piVar2 = FUN_0040a26c(*(ushort *)(param_1 + 0x3a) + 1);
    *(int **)(param_1 + 0x48) = piVar2;
    FUN_00415a64((int)piVar1,piVar2,(uint)*(ushort *)(param_1 + 0x3a));
    *(undefined1 *)(*(int *)(param_1 + 0x48) + (uint)*(ushort *)(param_1 + 0x3a)) = 0;
  }
  *in_FS_OFFSET = uStackY_20;
  pcStackY_1c = (code *)0x50875c;
  FUN_004031bc(piVar1);
  return;
}


