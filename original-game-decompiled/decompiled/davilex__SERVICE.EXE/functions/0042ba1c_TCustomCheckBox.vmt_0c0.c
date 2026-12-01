
/* ==== TCustomCheckBox.vmt_0c0 @ 0042ba1c ==== 
 * signature: undefined TCustomCheckBox.vmt_0c0(void)
 * body: 0042ba1c-0042ba58
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomCheckBox_vmt_0c0(int *param_1)

{
  char cVar1;
  
  cVar1 = *(char *)((int)param_1 + 0x1f2);
  if (cVar1 == '\0') {
    if (*(char *)((int)param_1 + 0x1f1) == '\0') {
      TCheckBox_set_State(param_1,'\x01');
      return;
    }
    TCheckBox_set_State(param_1,'\x02');
  }
  else {
    if (cVar1 == '\x01') {
      TCheckBox_set_State(param_1,'\0');
      return;
    }
    if (cVar1 == '\x02') {
      TCheckBox_set_State(param_1,'\x01');
    }
  }
  return;
}


