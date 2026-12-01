
/* ==== FUN_00590f00 @ 00590f00 ==== 
 * signature: undefined __thiscall FUN_00590f00(void * this, int param_1)
 * body: 00590f00-00590f33
 */

void __thiscall FUN_00590f00(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x78) == 0) {
    iVar1 = FUN_00593040((void *)((int)this + 0x80),param_1);
    if (iVar1 != 1) {
      *(undefined4 *)((int)this + 0x78) = 2;
      return;
    }
  }
  else {
    *(int *)((int)this + 0xac) = *(int *)((int)this + 0xac) + -1;
  }
  return;
}


