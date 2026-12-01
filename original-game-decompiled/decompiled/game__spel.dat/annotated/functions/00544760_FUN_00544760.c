
/* ==== FUN_00544760 @ 00544760 ==== 
 * signature: undefined __thiscall FUN_00544760(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00544760-0054479e
 */

void __thiscall FUN_00544760(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xf0);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)this + 0x178);
  }
  FUN_00526290(iVar1);
  *(undefined4 *)((int)this + param_1 * 4 + 0x28) = 2;
  *(undefined4 *)((int)this + param_1 * 4 + 0x40) = param_2;
  *(undefined4 *)((int)this + param_1 * 4 + 0x58) = param_3;
  FUN_005423f0((int)this);
  return;
}


