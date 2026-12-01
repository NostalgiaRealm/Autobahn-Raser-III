
/* ==== TAppProp.vmt_04c @ 0048e4d8 ==== 
 * signature: undefined TAppProp.vmt_04c(void)
 * body: 0048e4d8-0048e4f4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TAppProp_vmt_04c(int param_1)

{
  return (*(byte *)(param_1 + 0x2c) & 2) != 0;
}


