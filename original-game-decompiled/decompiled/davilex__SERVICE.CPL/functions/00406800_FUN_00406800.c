
/* ==== FUN_00406800 @ 00406800 ==== 
 * signature: int * __register FUN_00406800(int param_1)
 * body: 00406800-00406813
 */

int * FUN_00406800(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402590(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


