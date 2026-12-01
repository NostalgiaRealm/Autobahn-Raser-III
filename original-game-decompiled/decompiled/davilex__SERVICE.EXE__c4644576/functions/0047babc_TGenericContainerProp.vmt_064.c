
/* ==== TGenericContainerProp.vmt_064 @ 0047babc ==== 
 * signature: undefined TGenericContainerProp.vmt_064(void)
 * body: 0047babc-0047baf8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGenericContainerProp_vmt_064(int *param_1)

{
  TAppProp_vmt_064(param_1);
  if (param_1[0xe] != 0) {
    FUN_0049621c((int *)param_1[0xe]);
    FUN_0047bb44((int)param_1,'\0');
    return;
  }
  FUN_0047bb44((int)param_1,'\x01');
  return;
}


