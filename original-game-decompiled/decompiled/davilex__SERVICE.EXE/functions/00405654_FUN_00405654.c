
/* ==== FUN_00405654 @ 00405654 ==== 
 * signature: undefined4 __register FUN_00405654(short * param_1)
 * body: 00405654-00405674
 */

undefined4 FUN_00405654(short *param_1)

{
  if ((*param_1 != 0) && (((*param_1 != 9 && (*param_1 != 0xd)) || (*(int *)(param_1 + 4) != 0)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


