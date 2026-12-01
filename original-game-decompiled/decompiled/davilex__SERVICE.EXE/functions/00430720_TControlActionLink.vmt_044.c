
/* ==== TControlActionLink.vmt_044 @ 00430720 ==== 
 * signature: undefined TControlActionLink.vmt_044(void)
 * body: 00430720-0043073d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlActionLink_vmt_044(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x24))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)param_1[4] + 0x60))((int *)param_1[4],param_2);
  }
  return;
}


