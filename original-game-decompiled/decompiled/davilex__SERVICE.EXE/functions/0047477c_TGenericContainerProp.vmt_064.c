
/* ==== TGenericContainerProp.vmt_064 @ 0047477c ==== 
 * signature: undefined TGenericContainerProp.vmt_064(void)
 * body: 0047477c-004747b8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGenericContainerProp_vmt_064(int *param_1)

{
  TAppProp_vmt_064(param_1);
  if (param_1[0xc] != 0) {
    FUN_0048c3b4((int *)param_1[0xc]);
    FUN_00474804((int)param_1,'\0');
    return;
  }
  FUN_00474804((int)param_1,'\x01');
  return;
}


