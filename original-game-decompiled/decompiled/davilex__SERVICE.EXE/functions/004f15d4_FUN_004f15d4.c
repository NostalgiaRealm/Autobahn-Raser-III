
/* ==== FUN_004f15d4 @ 004f15d4 ==== 
 * signature: undefined __register FUN_004f15d4(int param_1)
 * body: 004f15d4-004f16a0
 */

void FUN_004f15d4(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  FUN_004f1590(param_1);
  iVar4 = 0;
  do {
    uVar2 = FUN_00402ec0(0x100);
    uVar3 = FUN_004f14c8(param_1);
    FUN_004f16a4((byte)uVar2,(uint *)(param_1 + 4));
    *(byte *)(param_1 + 0x10 + iVar4) = (byte)uVar2 ^ (byte)uVar3;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  FUN_004f1590(param_1);
  iVar4 = 0;
  do {
    uVar3 = FUN_004f14c8(param_1);
    FUN_004f16a4(*(byte *)(param_1 + 0x10 + iVar4),(uint *)(param_1 + 4));
    pbVar1 = (byte *)(param_1 + 0x10 + iVar4);
    *pbVar1 = *pbVar1 ^ (byte)uVar3;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 10);
  uVar3 = FUN_004f14c8(param_1);
  FUN_004f16a4(*(byte *)(param_1 + 0x1e),(uint *)(param_1 + 4));
  *(byte *)(param_1 + 0x1a) = (byte)uVar3 ^ *(byte *)(param_1 + 0x1e);
  uVar3 = FUN_004f14c8(param_1);
  FUN_004f16a4(*(byte *)(param_1 + 0x1f),(uint *)(param_1 + 4));
  *(byte *)(param_1 + 0x1b) = (byte)uVar3 ^ *(byte *)(param_1 + 0x1f);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x34) + 8))
            ((int *)**(undefined4 **)(param_1 + 0x34),param_1 + 0x10,0xc);
  return;
}


