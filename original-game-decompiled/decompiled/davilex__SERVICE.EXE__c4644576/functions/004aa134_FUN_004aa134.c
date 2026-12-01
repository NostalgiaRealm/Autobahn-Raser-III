
/* ==== FUN_004aa134 @ 004aa134 ==== 
 * signature: undefined4 __register FUN_004aa134(int param_1, int param_2)
 * body: 004aa134-004aa158
 */

undefined4 FUN_004aa134(int param_1,int param_2)

{
  undefined1 in_ZF;
  
  FUN_00404284(*(uint **)(param_1 + 0x24),*(uint **)(param_2 + 0x24));
  if (((bool)in_ZF) && (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),1);
  }
  return 0;
}


