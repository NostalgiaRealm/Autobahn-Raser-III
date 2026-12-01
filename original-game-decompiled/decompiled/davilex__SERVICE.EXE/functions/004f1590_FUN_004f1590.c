
/* ==== FUN_004f1590 @ 004f1590 ==== 
 * signature: undefined __register FUN_004f1590(int param_1)
 * body: 004f1590-004f15d3
 */

void FUN_004f1590(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 4) = 0x12345678;
  *(undefined4 *)(param_1 + 8) = 0x23456789;
  *(undefined4 *)(param_1 + 0xc) = 0x34567890;
  iVar1 = FUN_004040ac(*(int *)(param_1 + 0x2c));
  if (0 < iVar1) {
    iVar2 = 1;
    do {
      FUN_004f16a4(*(byte *)(*(int *)(param_1 + 0x2c) + -1 + iVar2),(uint *)(param_1 + 4));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


