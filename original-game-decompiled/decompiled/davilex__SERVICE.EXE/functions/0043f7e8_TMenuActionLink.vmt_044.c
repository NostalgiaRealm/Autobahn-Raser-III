
/* ==== TMenuActionLink.vmt_044 @ 0043f7e8 ==== 
 * signature: undefined TMenuActionLink.vmt_044(void)
 * body: 0043f7e8-0043f805
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_044(int *param_1,byte param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x24))();
  if (cVar1 != '\0') {
    TMenuItem_set_Enabled((int *)param_1[4],param_2);
  }
  return;
}


