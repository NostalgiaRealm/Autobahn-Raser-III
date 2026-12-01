
/* ==== FUN_0047f6bc @ 0047f6bc ==== 
 * signature: undefined __register FUN_0047f6bc(int param_1, int param_2)
 * body: 0047f6bc-0047f711
 */

void FUN_0047f6bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  if (-1 < iVar3 + -1) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00411edc(*(int **)(param_1 + 0x28),iVar2);
      if (((param_2 != iVar1) && (*(int *)(iVar1 + 0x3c) != 0)) &&
         (iVar1 = FUN_00409028(*(undefined **)(iVar1 + 0x50),*(undefined **)(param_2 + 0x50)),
         iVar1 == 0)) {
        return;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  thunk_FUN_00476dd6(param_2 + 0x3c);
  return;
}


