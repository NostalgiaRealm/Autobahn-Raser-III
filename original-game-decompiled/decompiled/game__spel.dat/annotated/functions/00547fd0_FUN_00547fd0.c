
/* ==== FUN_00547fd0 @ 00547fd0 ==== 
 * signature: undefined4 __thiscall FUN_00547fd0(void * this, byte * param_1)
 * body: 00547fd0-00548035
 */

undefined4 __thiscall FUN_00547fd0(void *this,byte *param_1)

{
  void *this_00;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 0x22) != 0) {
    return 0;
  }
  if (*(short *)(param_1 + 0x1a) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)((int)this + 700) = 0;
  }
  this_00 = *(void **)((int)this + 0x2b4);
  uVar2 = FUN_005500b0(param_1);
  FUN_0053ba90(this_00,param_1,uVar2);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  if (param_1 != (byte *)0x0) {
    FUN_00547090((int)param_1);
    FUN_00599079(param_1);
  }
  return uVar1;
}


