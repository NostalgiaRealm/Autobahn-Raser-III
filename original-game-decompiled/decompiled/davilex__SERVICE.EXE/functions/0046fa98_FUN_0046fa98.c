
/* ==== FUN_0046fa98 @ 0046fa98 ==== 
 * signature: uint __register FUN_0046fa98(int param_1, int param_2)
 * body: 0046fa98-0046faba
 */

uint FUN_0046fa98(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - param_1;
  if (SBORROW4(param_2,param_1)) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  return uVar1;
}


