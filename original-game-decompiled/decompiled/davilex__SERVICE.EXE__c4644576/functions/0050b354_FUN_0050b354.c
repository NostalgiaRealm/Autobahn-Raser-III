
/* ==== FUN_0050b354 @ 0050b354 ==== 
 * signature: undefined __register FUN_0050b354(int param_1)
 * body: 0050b354-0050b397
 */

void FUN_0050b354(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 4) = 0x12345678;
  *(undefined4 *)(param_1 + 8) = 0x23456789;
  *(undefined4 *)(param_1 + 0xc) = 0x34567890;
  iVar1 = FUN_00404174(*(int *)(param_1 + 0x30));
  if (0 < iVar1) {
    iVar2 = 1;
    do {
      FUN_0050b468(*(byte *)(*(int *)(param_1 + 0x30) + -1 + iVar2),(uint *)(param_1 + 4));
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


