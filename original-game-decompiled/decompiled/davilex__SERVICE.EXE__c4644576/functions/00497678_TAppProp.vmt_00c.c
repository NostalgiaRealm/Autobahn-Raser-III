
/* ==== TAppProp.vmt_00c @ 00497678 ==== 
 * signature: undefined TAppProp.vmt_00c(void)
 * body: 00497678-0049769d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_00c(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_00498790((int)param_1);
    FUN_00497308(piVar2,param_1);
  }
  return;
}


