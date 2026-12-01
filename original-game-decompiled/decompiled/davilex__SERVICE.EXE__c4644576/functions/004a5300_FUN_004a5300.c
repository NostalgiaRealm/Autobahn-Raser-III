
/* ==== FUN_004a5300 @ 004a5300 ==== 
 * signature: undefined __register FUN_004a5300(int * param_1, int param_2, WPARAM param_3)
 * body: 004a5300-004a5354
 */

void FUN_004a5300(int *param_1,int param_2,WPARAM param_3)

{
  int iVar1;
  
  iVar1 = param_1[0x91];
  (**(code **)(*(int *)param_1[0x84] + 0x44))((int *)param_1[0x84],param_3);
  if (param_2 == iVar1) {
    iVar1 = (**(code **)(*(int *)param_1[0x84] + 0x14))();
    if (iVar1 <= (int)param_3) {
      iVar1 = (**(code **)(*(int *)param_1[0x84] + 0x14))();
      param_3 = iVar1 - 1;
    }
    FUN_004a463c(param_1,param_3);
  }
  (**(code **)(*param_1 + 0xc0))();
  return;
}


