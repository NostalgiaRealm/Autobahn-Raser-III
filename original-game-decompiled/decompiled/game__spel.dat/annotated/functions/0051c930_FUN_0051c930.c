
/* ==== FUN_0051c930 @ 0051c930 ==== 
 * signature: undefined4 __thiscall FUN_0051c930(void * this, int param_1, int param_2)
 * body: 0051c930-0051c978
 */

undefined4 __thiscall FUN_0051c930(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0051def0((int)this);
  iVar1 = FUN_0051c8a0(this,param_2);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar1 = FUN_0051b810(this,iVar1,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0051dc70(iVar1);
  uVar2 = FUN_0051fab0(iVar1);
  return uVar2;
}


