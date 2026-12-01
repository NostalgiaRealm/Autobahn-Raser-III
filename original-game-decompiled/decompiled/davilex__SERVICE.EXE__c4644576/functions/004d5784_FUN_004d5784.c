
/* ==== FUN_004d5784 @ 004d5784 ==== 
 * signature: undefined __register FUN_004d5784(undefined1 param_1, int * param_2)
 * body: 004d5784-004d57b6
 */

void FUN_004d5784(undefined1 param_1,int *param_2)

{
  LCTYPE LVar1;
  LCTYPE extraout_EDX;
  
  LVar1 = FUN_004d4eb0(param_1);
  if ((int)LVar1 < 0) {
    thunk_FUN_00402868(LVar1);
    LVar1 = extraout_EDX;
  }
  FUN_0040c5f8(0x400,LVar1,(undefined4 *)0x0,param_2);
  return;
}


