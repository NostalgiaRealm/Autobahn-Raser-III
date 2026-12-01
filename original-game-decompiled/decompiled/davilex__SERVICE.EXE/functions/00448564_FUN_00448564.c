
/* ==== FUN_00448564 @ 00448564 ==== 
 * signature: undefined4 __register FUN_00448564(int * param_1)
 * body: 00448564-004485c0
 */

undefined4 FUN_00448564(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0043726c(param_1);
  iVar1 = (**(code **)PTR_DAT_0050a778)();
  iVar2 = FUN_0044bbe0(DAT_0050b7b4);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      iVar3 = FUN_0044bbcc(DAT_0050b7b4,iVar5);
      if (iVar1 == *(int *)(iVar3 + 4)) {
        uVar4 = FUN_0044bbcc(DAT_0050b7b4,iVar5);
        return uVar4;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}


