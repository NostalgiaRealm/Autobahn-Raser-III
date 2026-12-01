
/* ==== FUN_00549ca0 @ 00549ca0 ==== 
 * signature: undefined __thiscall FUN_00549ca0(void * this, undefined4 param_1, int param_2)
 * body: 00549ca0-00549cea
 */

void __thiscall FUN_00549ca0(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x1c) = param_1;
  DAT_00612b20 = DAT_00612b20 + 1;
  if ((param_2 != 0) && (piVar1 = *(int **)((int)this + 0x14), piVar1 != (int *)0x0)) {
    if (this != (void *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((int)this + 0x20);
      return;
    }
    (**(code **)(*piVar1 + 0x1c))(0);
    return;
  }
  (*(code *)**(undefined4 **)((int)this + 0x20))();
  return;
}


