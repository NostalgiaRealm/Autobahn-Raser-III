
/* ==== FUN_00499c00 @ 00499c00 ==== 
 * signature: undefined __thiscall FUN_00499c00(void * this, int param_1)
 * body: 00499c00-00499c68
 */

void __thiscall FUN_00499c00(void *this,int param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 == 0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x20))(1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x18) + 0x20))(0);
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x18) + 0x44);
  if (iVar1 != -1) {
    iVar1 = DAT_00795e80 + iVar1 * 0xa9;
    lVar2 = __ftol();
    *(int *)(iVar1 + 8) = (int)lVar2;
  }
  return;
}


