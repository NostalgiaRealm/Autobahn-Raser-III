
/* ==== FUN_00425334 @ 00425334 ==== 
 * signature: undefined __register FUN_00425334(int param_1)
 * body: 00425334-0042536f
 */

void FUN_00425334(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))();
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x18))
                                  (*(int **)(param_1 + 0x10),iVar3);
        FUN_004031bc(piVar2);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0040e568((undefined4 *)(param_1 + 0x10));
  }
  return;
}


