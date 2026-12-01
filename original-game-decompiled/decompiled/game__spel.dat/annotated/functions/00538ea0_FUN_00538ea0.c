
/* ==== FUN_00538ea0 @ 00538ea0 ==== 
 * signature: undefined __thiscall FUN_00538ea0(void * this, int param_1)
 * body: 00538ea0-00538efb
 */

void __thiscall FUN_00538ea0(void *this,int param_1)

{
  uint uVar1;
  
  if ((param_1 == 0) ||
     ((((uVar1 = *(uint *)((int)this + 0x6c), (uVar1 & 1) == 0 || (*(int *)(param_1 + 0x1c) == 0))
       && (((uVar1 & 2) == 0 || ((*(byte *)(param_1 + 0x80) & 0x10) != 0)))) &&
      (((uVar1 & 4) == 0 || ((*(byte *)(param_1 + 0x80) & 0x10) == 0)))))) {
    if (*(int *)(param_1 + 4) == 2) {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))(this,param_1);
    }
    else if (*(int *)(param_1 + 4) == 3) {
      FUN_00538cb0(this,param_1);
      return;
    }
  }
  return;
}


