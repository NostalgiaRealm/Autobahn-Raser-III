
/* ==== FUN_00474338 @ 00474338 ==== 
 * signature: undefined __register FUN_00474338(int * param_1, int param_2)
 * body: 00474338-0047437b
 */

void FUN_00474338(int *param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00474458(param_1);
    (**(code **)(*param_1 + 0xfc))();
    (**(code **)(*param_1 + 0x1d0))(param_1,param_2);
    (**(code **)(*param_1 + 0x244))(param_1,3);
    (**(code **)(*param_1 + 0xd8))();
  }
  return;
}


