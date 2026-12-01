
/* ==== FUN_004467ac @ 004467ac ==== 
 * signature: undefined __register FUN_004467ac(int * param_1, int * param_2)
 * body: 004467ac-004467c1
 */

void FUN_004467ac(int *param_1,int *param_2)

{
  if (((param_2 != (int *)0x0) && ((*(byte *)(param_2 + 8) & 1) == 0)) &&
     ((*(byte *)(param_1 + 8) & 1) == 0)) {
    FUN_004467c4(param_1,param_2);
  }
  return;
}


