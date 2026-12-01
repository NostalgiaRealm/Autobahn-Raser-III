
/* ==== FUN_00406e80 @ 00406e80 ==== 
 * signature: undefined __register FUN_00406e80(LCTYPE param_1, int param_2, int param_3, int * param_4, undefined4 param_5, int param_6)
 * body: 00406e80-00406eba
 */

void FUN_00406e80(LCTYPE param_1,int param_2,int param_3,int *param_4,undefined4 param_5,int param_6
                 )

{
  FUN_00406e0c(*(LCID *)(param_6 + -4),param_1,(undefined4 *)0x0,param_4);
  if (*param_4 == 0) {
    FUN_00404784(*(undefined4 **)(param_3 + param_2 * 4),param_4);
  }
  return;
}


