
/* ==== FUN_0048527c @ 0048527c ==== 
 * signature: undefined4 __register FUN_0048527c(int param_1)
 * body: 0048527c-0048529d
 */

undefined4 FUN_0048527c(int param_1)

{
  if ((*(char *)(param_1 + 0x196) != '\0') &&
     ((*(short *)(param_1 + 0x202) != 0 || (*(int *)(param_1 + 500) != 0)))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


