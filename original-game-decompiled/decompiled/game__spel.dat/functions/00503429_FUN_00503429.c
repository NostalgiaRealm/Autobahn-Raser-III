
/* ==== FUN_00503429 @ 00503429 ==== 
 * signature: undefined __thiscall FUN_00503429(void * this, int param_1)
 * body: 00503429-0050342f
 */

void __thiscall FUN_00503429(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 8);
  if (piVar3 != *(int **)((int)this + 0xc)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_0050b6a0((void *)(iVar1 + 4),param_1);
      piVar3 = piVar3 + 1;
      **(int **)(iVar1 + 0x28) = iVar2;
    } while (piVar3 != *(int **)((int)this + 0xc));
  }
  return;
}


