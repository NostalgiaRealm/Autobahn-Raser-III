
/* ==== FUN_0040578c @ 0040578c ==== 
 * signature: undefined4 __register FUN_0040578c(short * param_1)
 * body: 0040578c-004057ac
 */

undefined4 FUN_0040578c(short *param_1)

{
  if ((*param_1 != 0) && (((*param_1 != 9 && (*param_1 != 0xd)) || (*(int *)(param_1 + 4) != 0)))) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


