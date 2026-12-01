
/* ==== FUN_00409664 @ 00409664 ==== 
 * signature: undefined __register FUN_00409664(LPWORD param_1)
 * body: 00409664-00409687
 */

void FUN_00409664(LPWORD param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 10),(LPWIN32_FIND_DATAA)(param_1 + 0xc));
  if (BVar1 != 0) {
    FUN_004095b0(param_1);
    return;
  }
  GetLastError();
  return;
}


