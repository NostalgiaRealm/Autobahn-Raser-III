
/* ==== FUN_004629d0 @ 004629d0 ==== 
 * signature: undefined __thiscall FUN_004629d0(void * this, undefined4 param_1, int param_2)
 * body: 004629d0-00462a00
 */

void __thiscall FUN_004629d0(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(*(int *)(*(int *)((int)this + 0x60) * 9 + 4 + DAT_00795f18) +
                           *(int *)((int)this + 100) * 4) * 0x10 + DAT_00795ed0);
  FUN_004ce800(*piVar1,piVar1[1]);
  return;
}


