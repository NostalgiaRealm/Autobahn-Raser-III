
/* ==== TControlActionLink.vmt_04c @ 00430740 ==== 
 * signature: undefined TControlActionLink.vmt_04c(void)
 * body: 00430740-00430760
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlActionLink_vmt_04c(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x2c))();
  if (cVar1 != '\0') {
    FUN_00403e84((int *)(param_1[4] + 0x74),param_2);
  }
  return;
}


