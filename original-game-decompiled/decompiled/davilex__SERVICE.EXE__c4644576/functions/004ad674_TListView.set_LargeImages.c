
/* ==== TListView.set_LargeImages @ 004ad674 ==== 
 * signature: undefined __register TListView.set_LargeImages(int * param_1, int param_2)
 * body: 004ad674-004ad6e3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_LargeImages(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = param_1[0x7e];
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0043ef48(iVar1,param_1[0x97]);
    }
    param_1[0x7e] = param_2;
    if (param_2 == 0) {
      FUN_004ab460(param_1,0,0);
    }
    else {
      FUN_0043ef8c(param_2,param_1[0x97]);
      FUN_00419210(param_1[0x7e],(int)param_1,extraout_ECX);
      iVar1 = FUN_0043e260((int *)param_1[0x7e]);
      FUN_004ab460(param_1,iVar1,0);
    }
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


