
/* ==== FUN_0054d230 @ 0054d230 ==== 
 * signature: undefined __thiscall FUN_0054d230(void * this, int param_1, int param_2, int * param_3, int * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 0054d230-0054d458
 */

void __thiscall
FUN_0054d230(void *this,int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *this_00;
  int iVar1;
  int local_78 [12];
  int local_48 [18];
  
  iVar1 = *(int *)(*(int *)((int)this + 4) + 0x4c);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x34) == 0) {
      FUN_00551590(*(void **)(param_1 + 4),param_3,param_4);
    }
    iVar1 = FUN_0054cb70((int)this,(int *)(param_1 + 8),param_3,param_4,
                         (double)CONCAT44(param_6,param_5),(double)CONCAT44(param_8,param_7),
                         local_78,local_48);
    if (iVar1 != 0) {
      FUN_00550eb0(local_78,param_7,param_8);
      FUN_00550eb0(local_48,param_7,param_8);
      FUN_00551590(*(void **)(param_1 + 4),local_78,local_48);
    }
  }
  else if (iVar1 == 1) {
    this_00 = *(void **)(param_1 + 4);
    if (*(int *)((int)this_00 + 0x14) < (int)(char)*(undefined4 *)((int)this_00 + 8)) {
      if (*(int *)(param_2 + 0x34) == 0) {
        FUN_00551590(this_00,param_3,param_4);
      }
      iVar1 = FUN_0054cb70((int)this,(int *)(param_1 + 8),param_3,param_4,
                           (double)CONCAT44(param_6,param_5),(double)CONCAT44(param_8,param_7),
                           local_78,local_48);
      if (iVar1 != 0) {
        FUN_00550eb0(local_78,param_7,param_8);
        FUN_00550eb0(local_48,param_7,param_8);
        FUN_00551590(*(void **)(param_1 + 4),local_78,local_48);
        return;
      }
    }
    else {
      if (*(int *)(param_2 + 0x34) == 0) {
        FUN_00551650(this_00,param_3,param_4);
      }
      iVar1 = FUN_0054cb70((int)this,(int *)(param_1 + 8),param_3,param_4,
                           (double)CONCAT44(param_6,param_5),(double)CONCAT44(param_8,param_7),
                           local_78,local_48);
      if (iVar1 != 0) {
        FUN_00550eb0(local_78,param_7,param_8);
        FUN_00550eb0(local_48,param_7,param_8);
        FUN_00551650(*(void **)(param_1 + 4),local_78,local_48);
        return;
      }
    }
  }
  return;
}


