
/* ==== FUN_004126b4 @ 004126b4 ==== 
 * signature: undefined __register FUN_004126b4(int * param_1, int param_2, int param_3)
 * body: 004126b4-0041270b
 */

void FUN_004126b4(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 != param_2) {
    if ((param_3 < 0) || (param_1[2] <= param_3)) {
      FUN_004124fc(*param_1,(undefined4 *)PTR_PTR_005245b4,param_3);
    }
    uVar1 = FUN_004125c0(param_1,param_2);
    *(undefined4 *)(param_1[1] + param_2 * 4) = 0;
    FUN_00412460(param_1,param_2);
    FUN_0041263c(param_1,param_3,0);
    *(undefined4 *)(param_1[1] + param_3 * 4) = uVar1;
  }
  return;
}


