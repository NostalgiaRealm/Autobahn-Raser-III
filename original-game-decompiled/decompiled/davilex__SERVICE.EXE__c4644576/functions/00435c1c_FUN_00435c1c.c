
/* ==== FUN_00435c1c @ 00435c1c ==== 
 * signature: undefined __register FUN_00435c1c(int * param_1)
 * body: 00435c1c-00435c62
 */

void FUN_00435c1c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0x53] != 0) {
    if ((param_1[0x60] != 0) && (iVar2 = *(int *)(param_1[0x60] + 8), -1 < iVar2 + -1)) {
      iVar3 = 0;
      do {
        piVar1 = (int *)FUN_004125c0((undefined4 *)param_1[0x60],iVar3);
        FUN_00435c1c(piVar1);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(*param_1 + 0xa0))();
  }
  return;
}


