
/* ==== FUN_0050b5d8 @ 0050b5d8 ==== 
 * signature: undefined __register FUN_0050b5d8(int param_1)
 * body: 0050b5d8-0050b652
 */

void FUN_0050b5d8(int param_1)

{
  int iVar1;
  
  FUN_0050d848(param_1,*(int *)(param_1 + 0x2098),(int)*(short *)(param_1 + 0x20b2));
  FUN_0050d848(param_1,*(int *)(param_1 + 0x209c),(int)*(short *)(param_1 + 0x20c6));
  FUN_0050b654(param_1,(int *)(param_1 + 0x2078));
  iVar1 = 0x12;
  while ((3 < iVar1 &&
         (*(short *)(*(int *)(param_1 + 0x208c) + 4 + (uint)(ushort)(&DAT_00524018)[iVar1] * 6) == 0
         ))) {
    iVar1 = iVar1 + -1;
  }
  *(int *)(param_1 + 0x2070) = (iVar1 + 1) * 3 + *(int *)(param_1 + 0x2070) + 0xe;
  return;
}


