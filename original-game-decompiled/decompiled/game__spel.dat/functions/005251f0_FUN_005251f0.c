
/* ==== FUN_005251f0 @ 005251f0 ==== 
 * signature: undefined __fastcall FUN_005251f0(undefined4 * param_1)
 * body: 005251f0-00525248
 */

void __fastcall FUN_005251f0(undefined4 *param_1)

{
  int *this;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((*(byte *)param_1[0x29] & 0xc) == 0) {
      this = *(int **)((byte *)param_1[0x29] + 0x1d4);
      if (0x7ffffff < *this * 0x1000000) {
        FUN_0053a170(this,*(int *)(*(int *)this[4] + 0xc));
        FUN_00525350((uint)param_1);
        (**(code **)*param_1)(1);
        return;
      }
      FUN_0053a1d0((int)this);
    }
    FUN_00525350((uint)param_1);
    (**(code **)*param_1)(1);
  }
  return;
}


