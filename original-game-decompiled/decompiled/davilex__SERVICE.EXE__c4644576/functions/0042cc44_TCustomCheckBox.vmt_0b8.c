
/* ==== TCustomCheckBox.vmt_0b8 @ 0042cc44 ==== 
 * signature: undefined TCustomCheckBox.vmt_0b8(void)
 * body: 0042cc44-0042cc57
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomCheckBox_vmt_0b8(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    TCheckBox_set_State(param_1,'\x01');
    return;
  }
  TCheckBox_set_State(param_1,'\0');
  return;
}


