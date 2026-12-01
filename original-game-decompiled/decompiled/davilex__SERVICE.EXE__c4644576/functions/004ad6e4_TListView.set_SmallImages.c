
/* ==== TListView.set_SmallImages @ 004ad6e4 ==== 
 * signature: undefined __register TListView.set_SmallImages(int * param_1, int param_2)
 * body: 004ad6e4-004ad759
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_SmallImages(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = param_1[0x7f];
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0043ef48(iVar1,param_1[0x98]);
    }
    param_1[0x7f] = param_2;
    if (param_2 == 0) {
      FUN_004ab460(param_1,0,1);
    }
    else {
      FUN_0043ef8c(param_2,param_1[0x98]);
      FUN_00419210(param_1[0x7f],(int)param_1,extraout_ECX);
      iVar1 = FUN_0043e260((int *)param_1[0x7f]);
      FUN_004ab460(param_1,iVar1,1);
    }
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


