
/* ==== TMenuActionLink.vmt_03c @ 0043f7a8 ==== 
 * signature: undefined TMenuActionLink.vmt_03c(void)
 * body: 0043f7a8-0043f7c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_03c(int *param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x1c))();
  if (cVar1 != '\0') {
    TMenuItem_set_Caption((int *)param_1[4],param_2);
  }
  return;
}


