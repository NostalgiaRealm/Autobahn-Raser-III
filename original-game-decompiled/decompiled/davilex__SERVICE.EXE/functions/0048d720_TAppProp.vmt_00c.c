
/* ==== TAppProp.vmt_00c @ 0048d720 ==== 
 * signature: undefined TAppProp.vmt_00c(void)
 * body: 0048d720-0048d745
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_00c(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_0048e788((int)param_1);
    FUN_0048d41c(piVar2,param_1);
  }
  return;
}


