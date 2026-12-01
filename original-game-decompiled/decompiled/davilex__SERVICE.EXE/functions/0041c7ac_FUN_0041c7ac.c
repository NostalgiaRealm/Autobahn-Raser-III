
/* ==== FUN_0041c7ac @ 0041c7ac ==== 
 * signature: undefined __register FUN_0041c7ac(int * param_1, undefined4 param_2, int * param_3)
 * body: 0041c7ac-0041c7e2
 */

void FUN_0041c7ac(int *param_1,undefined4 param_2,int *param_3)

{
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))();
    FUN_0041cbac(param_1,0xf);
    (**(code **)(*param_3 + 0x14))(param_3,param_1,param_2);
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


