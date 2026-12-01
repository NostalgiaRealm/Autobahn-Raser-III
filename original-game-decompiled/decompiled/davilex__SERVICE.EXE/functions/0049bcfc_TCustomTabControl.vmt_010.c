
/* ==== TCustomTabControl.vmt_010 @ 0049bcfc ==== 
 * signature: undefined __register TCustomTabControl.vmt_010(int * param_1, int param_2, char param_3)
 * body: 0049bcfc-0049bd29
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomTabControl_vmt_010(int *param_1,int param_2,char param_3)

{
  TControl_vmt_010(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == param_1[0x7e])) {
    TPageControl_set_Images((int)param_1,0);
  }
  return;
}


