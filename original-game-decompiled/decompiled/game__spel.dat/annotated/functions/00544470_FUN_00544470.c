
/* ==== FUN_00544470 @ 00544470 ==== 
 * signature: undefined __thiscall FUN_00544470(void * this, int param_1)
 * body: 00544470-0054449e
 */

void __thiscall FUN_00544470(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xf0);
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)this + 0x178);
  }
  FUN_00526290(iVar1);
  *(undefined4 *)((int)this + param_1 * 4 + 0x1c) = 0;
  FUN_00542310((int)this);
  return;
}


