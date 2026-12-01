
/* ==== TCustomListView.vmt_010 @ 004ab4fc ==== 
 * signature: undefined TCustomListView.vmt_010(void)
 * body: 004ab4fc-004ab54b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomListView_vmt_010(int *param_1,int param_2,char param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar1;
  
  TControl_vmt_010(param_1,param_2,param_3);
  if (param_3 == '\x01') {
    uVar1 = extraout_ECX;
    if (param_2 == param_1[0x7e]) {
      TListView_set_LargeImages(param_1,0);
      uVar1 = extraout_ECX_00;
    }
    if (param_2 == param_1[0x7f]) {
      TListView_set_SmallImages(param_1,0);
      uVar1 = extraout_ECX_01;
    }
    if (param_2 == param_1[0x80]) {
      TListView_set_StateImages(param_1,0,uVar1);
    }
  }
  return;
}


