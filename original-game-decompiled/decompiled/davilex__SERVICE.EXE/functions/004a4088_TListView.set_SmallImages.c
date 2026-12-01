
/* ==== TListView.set_SmallImages @ 004a4088 ==== 
 * signature: undefined __register TListView.set_SmallImages(int * param_1, int param_2)
 * body: 004a4088-004a40f3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_SmallImages(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (param_1[0x7e] != 0) {
    FUN_0043dc18(param_1[0x7e],param_1[0x97]);
  }
  param_1[0x7e] = param_2;
  if (param_2 != 0) {
    FUN_0043dc5c(param_2,param_1[0x97]);
    FUN_00418c00(param_1[0x7e],(int)param_1,extraout_ECX);
    iVar1 = FUN_0043cf00((int *)param_1[0x7e]);
    FUN_004a2720(param_1,iVar1,1);
    return;
  }
  FUN_004a2720(param_1,0,1);
  return;
}


