
/* ==== FUN_00447ee4 @ 00447ee4 ==== 
 * signature: int __register FUN_00447ee4(undefined4 param_1)
 * body: 00447ee4-00447f1d
 */

int FUN_00447ee4(undefined4 param_1)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  DAT_005209b0 = 0;
  DAT_005209b4 = 0;
  lParam = 0;
  lpfn = FUN_00447e80;
  DAT_005209ac = param_1;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  if (DAT_005209b0 != 0) {
    return DAT_005209b0;
  }
  return DAT_005209b4;
}


