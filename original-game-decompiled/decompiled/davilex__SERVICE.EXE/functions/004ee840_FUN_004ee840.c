
/* ==== FUN_004ee840 @ 004ee840 ==== 
 * signature: undefined __register FUN_004ee840(int param_1, int param_2)
 * body: 004ee840-004eea7c
 */

void FUN_004ee840(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_20;
  code *pcStackY_1c;
  
  pcStackY_1c = (code *)0x4ee85e;
  piVar1 = FUN_00414db8((int *)&PTR_TReader_vmt_000_00410e38,'\x01',param_2,0x1000);
  pcStackY_1c = thunk_FUN_004038d4;
  uStackY_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_20;
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 8),4);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x34),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0xc),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0xe),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x10),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x12),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x14),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x18),4);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x1c),4);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x20),4);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x24),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x26),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x36),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x38),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x3a),2);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x3c),4);
  FUN_004156f0((int)piVar1,(undefined4 *)(param_1 + 0x40),4);
  piVar2 = FUN_00409d88(*(ushort *)(param_1 + 0x24) + 1);
  *(int **)(param_1 + 0x28) = piVar2;
  FUN_004156f0((int)piVar1,piVar2,(uint)*(ushort *)(param_1 + 0x24));
  *(undefined1 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x24)) = 0;
  if (*(ushort *)(param_1 + 0x26) != 0) {
    piVar2 = FUN_00409d88(*(ushort *)(param_1 + 0x26) + 1);
    *(int **)(param_1 + 0x2c) = piVar2;
    FUN_004156f0((int)piVar1,piVar2,(uint)*(ushort *)(param_1 + 0x26));
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + (uint)*(ushort *)(param_1 + 0x26)) = 0;
  }
  if (*(ushort *)(param_1 + 0x36) != 0) {
    piVar2 = FUN_00409d88(*(ushort *)(param_1 + 0x36) + 1);
    *(int **)(param_1 + 0x44) = piVar2;
    FUN_004156f0((int)piVar1,piVar2,(uint)*(ushort *)(param_1 + 0x36));
    *(undefined1 *)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)(param_1 + 0x36)) = 0;
  }
  *in_FS_OFFSET = uStackY_20;
  pcStackY_1c = (code *)0x4eea7c;
  FUN_00403220(piVar1);
  return;
}


