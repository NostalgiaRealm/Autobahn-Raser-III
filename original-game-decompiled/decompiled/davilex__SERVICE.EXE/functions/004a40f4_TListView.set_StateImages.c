
/* ==== TListView.set_StateImages @ 004a40f4 ==== 
 * signature: undefined __register TListView.set_StateImages(int * param_1, int param_2, undefined4 param_3)
 * body: 004a40f4-004a419e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_StateImages(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  
  iVar1 = param_2;
  if (param_1[0x7f] != 0) {
    FUN_0043dc18(param_1[0x7f],param_1[0x98]);
    param_3 = extraout_ECX;
    iVar1 = extraout_EDX;
  }
  param_1[0x7f] = param_2;
  if ((char)param_1[0x94] != '\0') {
    FUN_004a2cb4((int)param_1,iVar1,param_3);
  }
  if (param_1[0x7f] == 0) {
    FUN_004a2720(param_1,0,2);
    if ((char)param_1[0x94] != '\0') {
      TListView_set_Checkboxes((int)param_1,'\0');
      TListView_set_Checkboxes((int)param_1,'\x01');
    }
  }
  else {
    FUN_0043dc5c(param_1[0x7f],param_1[0x98]);
    FUN_00418c00(param_1[0x7f],(int)param_1,extraout_ECX_00);
    iVar1 = FUN_0043cf00((int *)param_1[0x7f]);
    FUN_004a2720(param_1,iVar1,2);
    if ((char)param_1[0x94] != '\0') {
      FUN_004a2c38((int)param_1,extraout_EDX_00,extraout_ECX_01);
      return;
    }
  }
  return;
}


