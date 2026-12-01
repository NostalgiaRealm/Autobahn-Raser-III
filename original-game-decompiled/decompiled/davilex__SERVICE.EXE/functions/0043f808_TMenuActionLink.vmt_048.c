
/* ==== TMenuActionLink.vmt_048 @ 0043f808 ==== 
 * signature: undefined TMenuActionLink.vmt_048(void)
 * body: 0043f808-0043f821
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMenuActionLink_vmt_048(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1[4] + 0x48) = param_2;
  }
  return;
}


