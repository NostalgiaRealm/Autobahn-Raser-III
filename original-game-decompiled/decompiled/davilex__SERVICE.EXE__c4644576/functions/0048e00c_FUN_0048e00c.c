
/* ==== FUN_0048e00c @ 0048e00c ==== 
 * signature: undefined4 __register FUN_0048e00c(int param_1)
 * body: 0048e00c-0048e02d
 */

undefined4 FUN_0048e00c(int param_1)

{
  if ((*(char *)(param_1 + 0x1b2) != '\0') &&
     ((*(short *)(param_1 + 0x222) != 0 || (*(int *)(param_1 + 0x210) != 0)))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


