
/* ==== FUN_004d2ee0 @ 004d2ee0 ==== 
 * signature: undefined4 __register FUN_004d2ee0(int param_1)
 * body: 004d2ee0-004d2efa
 */

undefined4 FUN_004d2ee0(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
  }
  return 0;
}


