
/* ==== FUN_00406890 @ 00406890 ==== 
 * signature: int * __register FUN_00406890(int param_1)
 * body: 00406890-004068a3
 */

int * FUN_00406890(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402558(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


