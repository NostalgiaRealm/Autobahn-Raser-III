
/* ==== FUN_00409a48 @ 00409a48 ==== 
 * signature: undefined __register FUN_00409a48(LPWORD param_1)
 * body: 00409a48-00409a6b
 */

void FUN_00409a48(LPWORD param_1)

{
  BOOL BVar1;
  
  BVar1 = FindNextFileA(*(HANDLE *)(param_1 + 10),(LPWIN32_FIND_DATAA)(param_1 + 0xc));
  if (BVar1 != 0) {
    FUN_00409994(param_1);
    return;
  }
  GetLastError();
  return;
}


