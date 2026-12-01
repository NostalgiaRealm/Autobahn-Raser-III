
/* ==== TListView.set_LargeImages @ 004a4020 ==== 
 * signature: undefined __register TListView.set_LargeImages(int * param_1, int param_2)
 * body: 004a4020-004a4085
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_LargeImages(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (param_1[0x7d] != 0) {
    FUN_0043dc18(param_1[0x7d],param_1[0x96]);
  }
  param_1[0x7d] = param_2;
  if (param_2 != 0) {
    FUN_0043dc5c(param_2,param_1[0x96]);
    FUN_00418c00(param_1[0x7d],(int)param_1,extraout_ECX);
    iVar1 = FUN_0043cf00((int *)param_1[0x7d]);
    FUN_004a2720(param_1,iVar1,0);
    return;
  }
  FUN_004a2720(param_1,0,0);
  return;
}


