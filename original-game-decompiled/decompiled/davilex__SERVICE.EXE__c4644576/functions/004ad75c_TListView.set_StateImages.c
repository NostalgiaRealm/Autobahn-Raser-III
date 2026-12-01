
/* ==== TListView.set_StateImages @ 004ad75c ==== 
 * signature: undefined __register TListView.set_StateImages(int * param_1, int param_2, undefined4 param_3)
 * body: 004ad75c-004ad814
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
  int iVar2;
  undefined4 extraout_EDX_00;
  
  iVar1 = param_1[0x80];
  if (param_2 != iVar1) {
    iVar2 = param_2;
    if (iVar1 != 0) {
      FUN_0043ef48(iVar1,param_1[0x99]);
      param_3 = extraout_ECX;
      iVar2 = extraout_EDX;
    }
    param_1[0x80] = param_2;
    if ((char)param_1[0x95] != '\0') {
      FUN_004aba40((int)param_1,iVar2,param_3);
    }
    if (param_1[0x80] == 0) {
      FUN_004ab460(param_1,0,2);
      if ((char)param_1[0x95] != '\0') {
        TListView_set_Checkboxes(param_1,'\0');
        TListView_set_Checkboxes(param_1,'\x01');
      }
    }
    else {
      FUN_0043ef8c(param_1[0x80],param_1[0x99]);
      FUN_00419210(param_1[0x80],(int)param_1,extraout_ECX_00);
      iVar1 = FUN_0043e260((int *)param_1[0x80]);
      FUN_004ab460(param_1,iVar1,2);
      if ((char)param_1[0x95] != '\0') {
        FUN_004ab9b4((int)param_1,extraout_EDX_00,extraout_ECX_01);
      }
    }
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


