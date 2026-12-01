
/* ==== TMenuActionLink.vmt_054 @ 0043f868 ==== 
 * signature: undefined TMenuActionLink.vmt_054(void)
 * body: 0043f868-0043f885
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_054(int *param_1,short param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if (cVar1 != '\0') {
    TMenuItem_set_ShortCut((int *)param_1[4],param_2);
  }
  return;
}


