
/* ==== TMenuActionLink.vmt_040 @ 0043f7c8 ==== 
 * signature: undefined TMenuActionLink.vmt_040(void)
 * body: 0043f7c8-0043f7e5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_040(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x20))();
  if (cVar1 != '\0') {
    TMenuItem_set_Checked(param_1[4],param_2);
  }
  return;
}


