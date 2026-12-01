
/* ==== FUN_0046c750 @ 0046c750 ==== 
 * signature: undefined __register FUN_0046c750(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5)
 * body: 0046c750-0046c7af
 */

void FUN_0046c750(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 extraout_ECX;
  bool bVar1;
  
  if ((*(int *)(param_1 + 0xdc) == 0) && (*(int *)(param_1 + 0xd8) == 0)) {
    bVar1 = false;
    if (*(int *)(param_1 + 0xe4) == 0) {
      bVar1 = *(int *)(param_1 + 0xe0) == 0;
    }
    if (bVar1) goto LAB_0046c79f;
  }
  FUN_0046c4d0(param_1,param_2,param_3,*(uint *)(param_1 + 0xe0),*(int *)(param_1 + 0xe4),
               *(uint *)(param_1 + 0xd8),*(int *)(param_1 + 0xdc),param_4,param_5);
  param_3 = extraout_ECX;
LAB_0046c79f:
  FUN_0046af34(param_1,&param_4,CONCAT31((int3)((uint)param_3 >> 8),1));
  return;
}


