
/* ==== FUN_004739bc @ 004739bc ==== 
 * signature: undefined __register FUN_004739bc(int param_1, int param_2, int param_3)
 * body: 004739bc-00473a13
 */

void FUN_004739bc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 != param_2) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x50) + param_2 * 4);
    if (param_2 < param_3) {
      FUN_00402a70((undefined4 *)(*(int *)(param_1 + 0x50) + 4 + param_2 * 4),
                   (undefined4 *)(*(int *)(param_1 + 0x50) + param_2 * 4),(param_3 - param_2) * 4);
    }
    else {
      FUN_00402a70((undefined4 *)(*(int *)(param_1 + 0x50) + param_3 * 4),
                   (undefined4 *)(*(int *)(param_1 + 0x50) + 4 + param_3 * 4),
                   (param_2 - param_3) * 4);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x50) + param_3 * 4) = uVar1;
  }
  return;
}


