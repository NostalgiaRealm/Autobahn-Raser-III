
/* ==== TAppObj.vmt_010 @ 0048c354 ==== 
 * signature: int __register TAppObj.vmt_010(int param_1)
 * body: 0048c354-0048c38c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TAppObj_vmt_010(int param_1)

{
  undefined **ppuVar1;
  int local_10;
  
  local_10 = param_1;
  while( true ) {
    ppuVar1 = (undefined **)FUN_004031a4(local_10);
    if (ppuVar1 == &PTR_LAB_0048bbdf_1_004881e4) break;
    local_10 = FUN_004031a4(local_10);
  }
  return local_10;
}


