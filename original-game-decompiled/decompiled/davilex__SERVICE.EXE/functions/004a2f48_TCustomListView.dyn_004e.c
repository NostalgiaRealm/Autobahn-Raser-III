
/* ==== TCustomListView.dyn_004e @ 004a2f48 ==== 
 * signature: undefined TCustomListView.dyn_004e(void)
 * body: 004a2f48-004a2fac
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_004e(int param_1,int param_2)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  
  TWinControl_dyn_004e(param_1,param_2);
  bVar2 = FUN_004a2fbc(param_1);
  if ((bVar2) && (**(int **)(param_2 + 8) == *(int *)(param_1 + 0x240))) {
    iVar3 = *(int *)(param_2 + 8);
    if (*(int *)(iVar3 + 8) == -0x137) {
      DAT_0050ba38 = 1;
    }
    else if ((*(int *)(iVar3 + 8) == -0x133) &&
            (pbVar1 = *(byte **)(iVar3 + 0x14), (*pbVar1 & 1) != 0)) {
      iVar3 = FUN_004a41a0(param_1,*(int *)(iVar3 + 0xc));
      TListColumn_set_Width(iVar3,*(int *)(pbVar1 + 4));
    }
  }
  return;
}


