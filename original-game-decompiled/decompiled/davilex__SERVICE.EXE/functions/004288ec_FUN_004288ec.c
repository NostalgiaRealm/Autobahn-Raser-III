
/* ==== FUN_004288ec @ 004288ec ==== 
 * signature: undefined4 __register FUN_004288ec(int param_1)
 * body: 004288ec-00428903
 */

undefined4 FUN_004288ec(int param_1)

{
  undefined4 in_EDX;
  
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x70) != 0) break;
    param_1 = *(int *)(param_1 + 0x24);
  }
  return CONCAT31((int3)((uint)in_EDX >> 8),1);
}


