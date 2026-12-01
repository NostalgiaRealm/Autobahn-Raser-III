
/* ==== TLocalUpdateService.vmt_008 @ 00504e74 ==== 
 * signature: char __register TLocalUpdateService.vmt_008(int param_1, undefined4 param_2)
 * body: 00504e74-00504eaf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TLocalUpdateService_vmt_008(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = TExternalService_vmt_008(param_1,param_2);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x2c) != '\0')) {
    FUN_0044dcac();
  }
  return cVar1;
}


