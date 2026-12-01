
/* ==== FUN_00569250 @ 00569250 ==== 
 * signature: undefined __thiscall FUN_00569250(void * this, int param_1)
 * body: 00569250-0056928f
 */

void __thiscall FUN_00569250(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x20;
  iVar1 = 3;
  do {
    FUN_00569210(this,iVar2);
    FUN_0057e570(*(void **)((int)this + 0x1c),iVar2);
    FUN_0057e570(*(void **)((int)this + 0x1c),*(int *)(iVar2 + 0x14));
    iVar2 = *(int *)(iVar2 + 8);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined1 *)(param_1 + 0x19) = 1;
  return;
}


