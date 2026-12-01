
/* ==== TListView.set_IconOptions @ 004a3030 ==== 
 * signature: undefined TListView.set_IconOptions(void)
 * body: 004a3030-004a305a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_IconOptions(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x210);
  TIconOptions_set_Arrangement(iVar1,*(char *)(param_2 + 8));
  TIconOptions_set_AutoArrange(iVar1,*(char *)(param_2 + 9));
  TIconOptions_set_WrapText(iVar1,*(char *)(param_2 + 10));
  return;
}


