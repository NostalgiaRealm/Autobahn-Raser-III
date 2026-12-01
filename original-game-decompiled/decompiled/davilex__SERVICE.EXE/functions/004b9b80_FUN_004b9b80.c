
/* ==== FUN_004b9b80 @ 004b9b80 ==== 
 * signature: undefined __register FUN_004b9b80(undefined1 param_1, int * param_2)
 * body: 004b9b80-004b9bb2
 */

void FUN_004b9b80(undefined1 param_1,int *param_2)

{
  LCTYPE LVar1;
  LCTYPE extraout_EDX;
  
  LVar1 = FUN_004b939c(param_1);
  if ((int)LVar1 < 0) {
    thunk_FUN_00402890(LVar1);
    LVar1 = extraout_EDX;
  }
  FUN_0040c174(0x400,LVar1,0,param_2);
  return;
}


