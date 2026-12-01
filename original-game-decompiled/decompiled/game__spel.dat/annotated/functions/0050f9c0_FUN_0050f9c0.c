
/* ==== FUN_0050f9c0 @ 0050f9c0 ==== 
 * signature: void * __thiscall FUN_0050f9c0(void * this, void * param_1)
 * body: 0050f9c0-0050fa31
 */

/* WARNING: Removing unreachable block (ram,0x0050f9da) */

void * __thiscall FUN_0050f9c0(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (this != param_1) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    puVar1 = *(undefined4 **)((int)this + 8);
    for (puVar3 = puVar1; puVar3 != puVar2; puVar3 = puVar3 + 4) {
      (**(code **)*puVar3)(0);
    }
    *(undefined4 **)((int)this + 0xc) = puVar1;
    iVar4 = *(int *)((int)param_1 + 8);
    if (iVar4 != *(int *)((int)param_1 + 0xc)) {
      do {
        FUN_0050fa40(this,iVar4);
        iVar4 = iVar4 + 0x10;
      } while (iVar4 != *(int *)((int)param_1 + 0xc));
    }
  }
  return this;
}


