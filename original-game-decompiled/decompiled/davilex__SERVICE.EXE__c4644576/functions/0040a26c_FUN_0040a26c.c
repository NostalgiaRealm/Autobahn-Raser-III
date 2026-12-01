
/* ==== FUN_0040a26c @ 0040a26c ==== 
 * signature: int * __register FUN_0040a26c(int param_1)
 * body: 0040a26c-0040a27f
 */

int * FUN_0040a26c(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004027dc(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


