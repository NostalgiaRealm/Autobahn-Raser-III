
/* ==== FUN_0052abf0 @ 0052abf0 ==== 
 * signature: undefined __thiscall FUN_0052abf0(void * this, int param_1)
 * body: 0052abf0-0052ac82
 */

void __thiscall FUN_0052abf0(void *this,int param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  pvVar2 = (LPVOID)FUN_0052b4f0(*(void **)((int)this + 8),param_1);
  if (pvVar2 != (LPVOID)0x0) {
    FUN_0052b480(*(void **)((int)this + 8),param_1);
    FUN_0052a7b0((int)pvVar2);
    FUN_00599079(pvVar2);
  }
  pvVar2 = (LPVOID)FUN_0052b5f0(*(void **)((int)this + 0xc),param_1);
  if (pvVar2 != (LPVOID)0x0) {
    FUN_0052b580(*(void **)((int)this + 0xc),param_1);
    FUN_0052a7e0((int)pvVar2);
    FUN_00599079(pvVar2);
  }
  if (param_1 == *(int *)((int)this + 0x10)) {
    iVar3 = FUN_0052a620(this,*(int *)((int)this + 0x10));
    *(int *)((int)this + 0x10) = iVar3;
    if (param_1 == iVar3) {
      *(undefined4 *)((int)this + 0x10) = 0;
    }
  }
  piVar1 = *(int **)(*(int *)((int)this + 4) + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(param_1);
  }
  return;
}


