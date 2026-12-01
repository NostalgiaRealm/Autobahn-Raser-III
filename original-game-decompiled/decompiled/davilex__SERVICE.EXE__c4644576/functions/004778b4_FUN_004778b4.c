
/* ==== FUN_004778b4 @ 004778b4 ==== 
 * signature: uint __register FUN_004778b4(int param_1, int param_2)
 * body: 004778b4-004778d6
 */

uint FUN_004778b4(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - param_1;
  if (SBORROW4(param_2,param_1)) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  return uVar1;
}


