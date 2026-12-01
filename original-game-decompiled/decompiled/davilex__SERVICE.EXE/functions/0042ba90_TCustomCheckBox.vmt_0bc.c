
/* ==== TCustomCheckBox.vmt_0bc @ 0042ba90 ==== 
 * signature: undefined TCustomCheckBox.vmt_0bc(void)
 * body: 0042ba90-0042baa3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomCheckBox_vmt_0bc(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    TCheckBox_set_State(param_1,'\x01');
    return;
  }
  TCheckBox_set_State(param_1,'\0');
  return;
}


