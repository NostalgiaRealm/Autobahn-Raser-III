
/* ==== FUN_0052b020 @ 0052b020 ==== 
 * signature: undefined4 __thiscall FUN_0052b020(void * this, int param_1)
 * body: 0052b020-0052b090
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0052b020(void *this,int param_1)

{
  undefined2 uVar1;
  undefined2 *this_00;
  undefined2 extraout_var;
  
  this_00 = (undefined2 *)
            FUN_0058a5d0(this,*(int *)(*(int *)(param_1 + 0x10) + 0xa4),
                         *(int *)(*(int *)(param_1 + 0x24) + 0xa4));
  if (this_00 == (undefined2 *)0x0) {
    _DAT_00000000 = 0;
  }
  FUN_0058a4e0(this_00,param_1);
  uVar1 = FUN_0058a4a0((int)this_00);
  if (CONCAT22(extraout_var,uVar1) == 0) {
    FUN_0058a570(this,(int)this_00);
    if (this_00 != (undefined2 *)0x0) {
      FUN_0058b1b0(this_00);
      FUN_00599079(this_00);
    }
    return 1;
  }
  return 0;
}


