
/* ==== TCustomListView.dyn_ffed @ 004ad00c ==== 
 * signature: undefined TCustomListView.dyn_ffed(void)
 * body: 004ad00c-004ad07c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffed(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((*(byte *)(param_1 + 0x22) & 4) != 0) {
    iVar1 = FUN_00413138(param_1[0x87]);
    if (-1 < iVar1 + -1) {
      iVar5 = 0;
      do {
        iVar3 = param_2;
        iVar4 = param_3;
        iVar2 = FUN_004a9660(param_1[0x87],iVar5);
        iVar2 = TListColumn_get_Width(iVar2);
        iVar3 = MulDiv(iVar2,iVar3,iVar4);
        iVar4 = FUN_004a9660(param_1[0x87],iVar5);
        TListColumn_set_Width(iVar4,iVar3);
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  TWinControl_dyn_ffed(param_1,param_2,param_3);
  return;
}


