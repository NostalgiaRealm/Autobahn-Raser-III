
/* ==== FUN_004fb8e0 @ 004fb8e0 ==== 
 * signature: undefined __thiscall FUN_004fb8e0(void * this, undefined4 param_1, char param_2)
 * body: 004fb8e0-004fb924
 */

void __thiscall FUN_004fb8e0(void *this,undefined4 param_1,char param_2)

{
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0x20;
  FUN_0059a9b1((int)this);
  if (*(int *)((int)this + 0x28) == 0) {
    FUN_0059a46c();
  }
  if (param_2 != '\0') {
    FUN_0059a97c((int)this);
  }
  return;
}


