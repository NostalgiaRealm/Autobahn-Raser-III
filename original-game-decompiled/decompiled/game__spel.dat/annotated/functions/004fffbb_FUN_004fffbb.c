
/* ==== FUN_004fffbb @ 004fffbb ==== 
 * signature: undefined __thiscall FUN_004fffbb(void * this, int param_1)
 * body: 004fffbb-00500009
 */

void __thiscall FUN_004fffbb(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)((int)this + 8);
  if (piVar3 != *(int **)((int)this + 0xc)) {
    while (*piVar3 != param_1) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)((int)this + 0xc)) {
        return;
      }
    }
    piVar1 = *(int **)((int)this + 0xc);
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
  }
  return;
}


