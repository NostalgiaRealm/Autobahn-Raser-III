
/* ==== FUN_00485250 @ 00485250 ==== 
 * signature: undefined4 __register FUN_00485250(int param_1)
 * body: 00485250-0048527b
 */

undefined4 FUN_00485250(int param_1)

{
  if ((*(char *)(param_1 + 0x196) != '\0') &&
     (((*(short *)(param_1 + 0x1fa) != 0 || (*(short *)(param_1 + 0x202) != 0)) ||
      (*(int *)(param_1 + 500) != 0)))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


