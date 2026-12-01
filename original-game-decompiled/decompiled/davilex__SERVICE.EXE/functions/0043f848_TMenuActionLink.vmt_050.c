
/* ==== TMenuActionLink.vmt_050 @ 0043f848 ==== 
 * signature: undefined TMenuActionLink.vmt_050(void)
 * body: 0043f848-0043f865
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_050(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x30))();
  if (cVar1 != '\0') {
    TMenuItem_set_ImageIndex((int *)param_1[4],param_2);
  }
  return;
}


