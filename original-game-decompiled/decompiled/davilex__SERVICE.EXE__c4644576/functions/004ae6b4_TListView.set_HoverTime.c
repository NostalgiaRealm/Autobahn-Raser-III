
/* ==== TListView.set_HoverTime @ 004ae6b4 ==== 
 * signature: undefined TListView.set_HoverTime(void)
 * body: 004ae6b4-004ae6d5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_HoverTime(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = TListView_get_HoverTime(param_1);
  if (param_2 != iVar1) {
    iVar1 = FUN_004386b4(param_1);
    FUN_00423a6c(iVar1,param_2);
  }
  return;
}


