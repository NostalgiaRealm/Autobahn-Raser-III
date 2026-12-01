
/* ==== FUN_00550d20 @ 00550d20 ==== 
 * signature: undefined __thiscall FUN_00550d20(void * this, int * param_1)
 * body: 00550d20-00550d4e
 */

void __thiscall FUN_00550d20(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = param_1[1];
  iVar3 = 0;
  if (0 < iVar1) {
    puVar2 = (undefined4 *)((int)this + 0x10);
    do {
      iVar3 = iVar3 + 1;
      *puVar2 = *(undefined4 *)(((int)param_1 - (int)this) + (int)puVar2);
      puVar2 = puVar2 + 1;
    } while (iVar3 < *(int *)this);
  }
  return;
}


