
/* ==== FUN_00409d88 @ 00409d88 ==== 
 * signature: int * __register FUN_00409d88(int param_1)
 * body: 00409d88-00409d9b
 */

int * FUN_00409d88(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402804(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


