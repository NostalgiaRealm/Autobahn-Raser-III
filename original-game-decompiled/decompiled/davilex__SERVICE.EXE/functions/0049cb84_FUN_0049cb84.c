
/* ==== FUN_0049cb84 @ 0049cb84 ==== 
 * signature: undefined __register FUN_0049cb84(int * param_1, int param_2, WPARAM param_3)
 * body: 0049cb84-0049cbd5
 */

void FUN_0049cb84(int *param_1,int param_2,WPARAM param_3)

{
  int iVar1;
  
  iVar1 = param_1[0x8f];
  (**(code **)(*(int *)param_1[0x83] + 0x44))((int *)param_1[0x83],param_3);
  if (param_2 == iVar1) {
    iVar1 = (**(code **)(*(int *)param_1[0x83] + 0x14))();
    if (iVar1 <= (int)param_3) {
      iVar1 = (**(code **)(*(int *)param_1[0x83] + 0x14))();
      param_3 = iVar1 - 1;
    }
    FUN_0049bfdc(param_1,param_3);
  }
  FUN_0049d054(param_1);
  return;
}


