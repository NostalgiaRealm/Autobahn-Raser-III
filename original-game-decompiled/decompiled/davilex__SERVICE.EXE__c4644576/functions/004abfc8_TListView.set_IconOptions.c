
/* ==== TListView.set_IconOptions @ 004abfc8 ==== 
 * signature: undefined TListView.set_IconOptions(void)
 * body: 004abfc8-004abff2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_IconOptions(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x214);
  TIconOptions_set_Arrangement(iVar1,*(char *)(param_2 + 8));
  TIconOptions_set_AutoArrange(iVar1,*(char *)(param_2 + 9));
  TIconOptions_set_WrapText(iVar1,*(char *)(param_2 + 10));
  return;
}


