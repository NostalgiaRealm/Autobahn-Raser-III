
/* ==== TWinControlActionLink.vmt_048 @ 004335c8 ==== 
 * signature: undefined TWinControlActionLink.vmt_048(void)
 * body: 004335c8-004335e4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControlActionLink_vmt_048(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1[5] + 0x144) = param_2;
  }
  return;
}


