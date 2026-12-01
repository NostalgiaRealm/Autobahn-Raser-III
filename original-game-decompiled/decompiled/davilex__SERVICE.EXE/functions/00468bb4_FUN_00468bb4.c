
/* ==== FUN_00468bb4 @ 00468bb4 ==== 
 * signature: undefined4 __register FUN_00468bb4(int param_1)
 * body: 00468bb4-00468bd0
 */

undefined4 FUN_00468bb4(int param_1)

{
  if ((*(char *)(param_1 + 200) != '\0') &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x48) == *(int *)(param_1 + 0xcc))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


