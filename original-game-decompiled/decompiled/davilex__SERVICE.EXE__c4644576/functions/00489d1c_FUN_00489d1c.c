
/* ==== FUN_00489d1c @ 00489d1c ==== 
 * signature: undefined __register FUN_00489d1c(int param_1)
 * body: 00489d1c-00489d76
 */

void FUN_00489d1c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x80) + 8);
    if (-1 < iVar3 + -1) {
      iVar2 = 0;
      do {
        iVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 0x80),iVar2);
        thunk_FUN_00481475(iVar1 + 4);
        iVar1 = FUN_004125c0(*(undefined4 **)(param_1 + 0x80),iVar2);
        FUN_00404c28(iVar1,&DAT_00489d00);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    (**(code **)(**(int **)(param_1 + 0x80) + 8))();
  }
  return;
}


