
/* ==== FUN_004f28bc @ 004f28bc ==== 
 * signature: undefined __register FUN_004f28bc(int param_1, short param_2, short param_3, short param_4)
 * body: 004f28bc-004f295f
 */

void FUN_004f28bc(int param_1,short param_2,short param_3,short param_4)

{
  ushort *puVar1;
  
  FUN_004f275c(param_1,param_2 - 0x101,5);
  FUN_004f275c(param_1,param_3 - 1,5);
  FUN_004f275c(param_1,param_4 - 4,4);
  if (-1 < (short)(param_4 + -1)) {
    puVar1 = &DAT_0050a31c;
    do {
      FUN_004f275c(param_1,*(ushort *)(*(int *)(param_1 + 0x2088) + 2 + (uint)*puVar1 * 4),3);
      puVar1 = puVar1 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_004f2960(param_1,*(int *)(param_1 + 0x2094),param_2 + -1);
  FUN_004f2960(param_1,*(int *)(param_1 + 0x2098),param_3 + -1);
  return;
}


