
/* ==== TAppObj.vmt_03c @ 00496154 ==== 
 * signature: int __register TAppObj.vmt_03c(int param_1)
 * body: 00496154-0049618c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TAppObj_vmt_03c(int param_1)

{
  undefined **ppuVar1;
  int local_10;
  
  local_10 = param_1;
  while( true ) {
    ppuVar1 = (undefined **)FUN_00403144(local_10);
    if (ppuVar1 == &PTR_TAppObj_vmt_000_004916b8) break;
    local_10 = FUN_00403144(local_10);
  }
  return local_10;
}


