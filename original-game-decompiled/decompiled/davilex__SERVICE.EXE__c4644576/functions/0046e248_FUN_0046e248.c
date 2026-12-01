
/* ==== FUN_0046e248 @ 0046e248 ==== 
 * signature: undefined4 __register FUN_0046e248(int param_1)
 * body: 0046e248-0046e264
 */

undefined4 FUN_0046e248(int param_1)

{
  if ((*(char *)(param_1 + 0xd0) != '\0') &&
     (*(int *)(*(int *)(param_1 + 0x28) + 0x48) == *(int *)(param_1 + 0xd4))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


