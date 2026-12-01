
/* ==== FUN_00515ab0 @ 00515ab0 ==== 
 * signature: uint __thiscall FUN_00515ab0(void * this, int param_1)
 * body: 00515ab0-00515af3
 */

uint __thiscall FUN_00515ab0(void *this,int param_1)

{
  char cVar1;
  
  if (*(uint *)((int)this + 4) != *(uint *)(param_1 + 4)) {
    return *(uint *)((int)this + 4) & 0xffffff00;
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x28))(*(undefined4 *)(param_1 + 0xc));
  if ((cVar1 != '\0') && (*(int *)((int)this + 8) == *(int *)(param_1 + 8))) {
    return 1;
  }
  return 0;
}


