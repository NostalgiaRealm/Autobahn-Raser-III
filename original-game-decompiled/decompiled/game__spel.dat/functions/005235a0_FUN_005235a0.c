
/* ==== FUN_005235a0 @ 005235a0 ==== 
 * signature: undefined __thiscall FUN_005235a0(void * this, undefined4 param_1)
 * body: 005235a0-005235c8
 */

void __thiscall FUN_005235a0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)**(undefined4 **)((int)this + 4))();
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 0x28;
      iVar1 = iVar1 + -1;
      *(undefined4 *)(*(int *)(*(int *)((int)this + 8) + 4) + -8 + iVar2) = param_1;
    } while (iVar1 != 0);
  }
  return;
}


