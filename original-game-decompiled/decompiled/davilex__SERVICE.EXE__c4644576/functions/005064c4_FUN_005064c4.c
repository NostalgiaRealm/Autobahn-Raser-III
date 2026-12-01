
/* ==== FUN_005064c4 @ 005064c4 ==== 
 * signature: undefined __register FUN_005064c4(int * param_1, int * param_2, undefined4 param_3)
 * body: 005064c4-005064ea
 */

void FUN_005064c4(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_0050579c((int)param_1,param_2,param_3);
  iVar1 = FUN_00505920((int)param_1,param_2);
  if (iVar1 != -1) {
    FUN_005064ec(param_1,iVar1,extraout_ECX);
  }
  return;
}


