
/* ==== FUN_00441044 @ 00441044 ==== 
 * signature: undefined __register FUN_00441044(int param_1)
 * body: 00441044-0044106f
 */

void FUN_00441044(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00440ae0(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00440af0(param_1,iVar3);
      (**(code **)(*piVar2 + 0x38))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


