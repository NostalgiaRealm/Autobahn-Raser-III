
/* ==== FUN_004a1530 @ 004a1530 ==== 
 * signature: undefined4 __register FUN_004a1530(int param_1, int param_2)
 * body: 004a1530-004a1554
 */

undefined4 FUN_004a1530(int param_1,int param_2)

{
  undefined1 in_ZF;
  
  FUN_004041bc(*(uint **)(param_1 + 0x24),*(uint **)(param_2 + 0x24));
  if (((bool)in_ZF) && (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),1);
  }
  return 0;
}


