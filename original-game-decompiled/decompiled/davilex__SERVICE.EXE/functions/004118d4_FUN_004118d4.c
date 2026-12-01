
/* ==== FUN_004118d4 @ 004118d4 ==== 
 * signature: undefined __register FUN_004118d4(void)
 * body: 004118d4-00411909
 */

void FUN_004118d4(void)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  pvVar1 = FUN_00407078();
  iVar3 = *(int *)(*(int *)((int)pvVar1 + 8) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      pvVar1 = FUN_00407078();
      piVar2 = (int *)FUN_00411edc(*(int **)((int)pvVar1 + 8),iVar4);
      (**(code **)(*piVar2 + 0xc))();
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


