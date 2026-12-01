
/* ==== FUN_0048b630 @ 0048b630 ==== 
 * signature: undefined __thiscall FUN_0048b630(void * this, undefined4 * param_1)
 * body: 0048b630-0048b6e1
 */

void __thiscall FUN_0048b630(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  void *this_00;
  
  if ((param_1[4] != 0) || (*(char *)(param_1 + 3) != '\0')) {
    if ((int)param_1[4] < 1) {
      FUN_0048b6f0(param_1,'\0');
      param_1[4] = 0;
      if (param_1[6] != -1) {
        iVar1 = FUN_004a1630(&DAT_0075690c,param_1[6]);
        FUN_004a1050(iVar1);
        return;
      }
    }
    else {
      if (param_1[6] != -1) {
        iVar1 = FUN_004a1630(&DAT_0075690c,param_1[6]);
        uVar2 = FUN_004a1110(iVar1);
        if (uVar2 == 0) {
          uVar2 = 1;
          this_00 = (void *)FUN_004a1630(&DAT_0075690c,param_1[6]);
          FUN_004a0fc0(this_00,uVar2);
        }
      }
      if ((int)param_1[5] <= *(int *)((int)this + 0x260)) {
        param_1[5] = *(int *)((int)this + 0x260) + 500;
        FUN_0048b6f0(param_1,*(char *)(param_1 + 3) == '\0');
      }
      param_1[4] = param_1[4] + -7;
    }
  }
  return;
}


