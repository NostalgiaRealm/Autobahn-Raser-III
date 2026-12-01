
/* ==== FUN_005001b6 @ 005001b6 ==== 
 * signature: undefined __thiscall FUN_005001b6(void * this, int param_1)
 * body: 005001b6-00500246
 */

/* WARNING: Removing unreachable block (ram,0x00500219) */
/* WARNING: Removing unreachable block (ram,0x00500227) */

void __thiscall FUN_005001b6(void *this,int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  
  iVar1 = param_1;
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 != *(int **)(param_1 + 0xc)) {
    do {
      param_1 = *piVar3;
      if (*(int *)((int)this + 8) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (undefined2)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2);
      }
      *(undefined2 *)(param_1 + 0x24) = uVar2;
      FUN_005006e0((void *)((int)this + 4),*(undefined4 **)((int)this + 0xc),1,&param_1);
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(iVar1 + 0xc));
  }
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 8);
  return;
}


