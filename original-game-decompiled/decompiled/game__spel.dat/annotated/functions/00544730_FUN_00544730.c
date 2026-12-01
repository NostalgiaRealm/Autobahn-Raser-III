
/* ==== FUN_00544730 @ 00544730 ==== 
 * signature: undefined __thiscall FUN_00544730(void * this, int param_1)
 * body: 00544730-0054475e
 */

void __thiscall FUN_00544730(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xf0);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)this + 0x178);
  }
  FUN_00526290(iVar1);
  *(undefined4 *)((int)this + param_1 * 4 + 0x28) = 0;
  FUN_005423f0((int)this);
  return;
}


