
/* ==== FUN_0053b880 @ 0053b880 ==== 
 * signature: undefined __thiscall FUN_0053b880(void * this, int param_1)
 * body: 0053b880-0053b8af
 */

void __thiscall FUN_0053b880(void *this,int param_1)

{
  int iVar1;
  
  if ((int)(*(uint *)((int)this + 8) & 0xffffff) <= param_1) {
    for (iVar1 = *(int *)((int)this + 4) + 1; param_1 * 2 + 1 < iVar1; iVar1 = iVar1 / 2) {
    }
    FUN_0053b930(this,iVar1);
  }
  return;
}


