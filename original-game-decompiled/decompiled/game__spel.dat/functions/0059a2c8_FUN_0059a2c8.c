
/* ==== FUN_0059a2c8 @ 0059a2c8 ==== 
 * signature: undefined __thiscall FUN_0059a2c8(void * this, undefined4 param_1, char param_2)
 * body: 0059a2c8-0059a311
 */

void __thiscall FUN_0059a2c8(void *this,undefined4 param_1,char param_2)

{
  uint uVar1;
  
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = param_1;
  uVar1 = FUN_0059e0fa(0x20);
  *(short *)((int)this + 0x30) = (short)uVar1;
  FUN_0059a9b1((int)this);
  if (*(int *)((int)this + 0x28) == 0) {
    FUN_0059a46c();
  }
  if (param_2 != '\0') {
    FUN_0059a97c((int)this);
  }
  return;
}


