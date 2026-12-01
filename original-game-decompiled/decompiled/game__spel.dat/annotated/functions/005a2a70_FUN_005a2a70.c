
/* ==== FUN_005a2a70 @ 005a2a70 ==== 
 * signature: void * __thiscall FUN_005a2a70(void * this, uint param_1, uint param_2)
 * body: 005a2a70-005a2adb
 */

void * __thiscall FUN_005a2a70(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(uint *)((int)this + 8) < param_1) {
    FUN_00598fdc();
  }
  FUN_005a2e79(this);
  uVar1 = *(int *)((int)this + 8) - param_1;
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  if (param_2 != 0) {
    FUN_005a2a2b((undefined2 *)(*(int *)((int)this + 4) + param_1 * 2),
                 (undefined2 *)(*(int *)((int)this + 4) + (param_1 + param_2) * 2),uVar1 - param_2);
    uVar1 = *(int *)((int)this + 8) - param_2;
    uVar2 = FUN_005a2b08(this,uVar1,'\0');
    if ((char)uVar2 != '\0') {
      *(uint *)((int)this + 8) = uVar1;
      *(undefined2 *)(*(int *)((int)this + 4) + uVar1 * 2) = 0;
    }
  }
  return this;
}


