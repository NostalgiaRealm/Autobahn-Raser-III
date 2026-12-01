
/* ==== FUN_0050c5f8 @ 0050c5f8 ==== 
 * signature: undefined __register FUN_0050c5f8(int param_1, int param_2, int param_3, int param_4)
 * body: 0050c5f8-0050c69c
 */

void FUN_0050c5f8(int param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  
  FUN_0050c4a8(param_1,(short)param_2 - 0x101,5);
  FUN_0050c4a8(param_1,(short)param_3 - 1,5);
  FUN_0050c4a8(param_1,(short)param_4 - 4,4);
  if (-1 < param_4 + -1) {
    puVar1 = &DAT_00524018;
    do {
      FUN_0050c4a8(param_1,*(ushort *)(*(int *)(param_1 + 0x208c) + 4 + (uint)*puVar1 * 6),3);
      puVar1 = puVar1 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_0050c6a0(param_1,*(int *)(param_1 + 0x2098),param_2 + -1);
  FUN_0050c6a0(param_1,*(int *)(param_1 + 0x209c),param_3 + -1);
  return;
}


