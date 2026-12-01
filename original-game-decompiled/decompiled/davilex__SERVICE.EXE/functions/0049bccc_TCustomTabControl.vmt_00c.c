
/* ==== TCustomTabControl.vmt_00c @ 0049bccc ==== 
 * signature: undefined __register TCustomTabControl.vmt_00c(int * param_1)
 * body: 0049bccc-0049bce7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomTabControl_vmt_00c(int *param_1)

{
  TControl_vmt_00c(param_1);
  if (param_1[0x7e] != 0) {
    FUN_0049c1c0(param_1);
  }
  return;
}


