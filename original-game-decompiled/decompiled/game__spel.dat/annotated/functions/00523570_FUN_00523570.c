
/* ==== FUN_00523570 @ 00523570 ==== 
 * signature: undefined __thiscall FUN_00523570(void * this, undefined4 param_1)
 * body: 00523570-00523598
 */

void __thiscall FUN_00523570(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)**(undefined4 **)((int)this + 4))();
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 0x28;
      iVar1 = iVar1 + -1;
      *(undefined4 *)(*(int *)(*(int *)((int)this + 8) + 4) + -0xc + iVar2) = param_1;
    } while (iVar1 != 0);
  }
  return;
}


