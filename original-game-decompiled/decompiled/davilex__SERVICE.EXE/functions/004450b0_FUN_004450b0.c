
/* ==== FUN_004450b0 @ 004450b0 ==== 
 * signature: int __register FUN_004450b0(undefined4 param_1)
 * body: 004450b0-004450e9
 */

int FUN_004450b0(undefined4 param_1)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  DAT_00507990 = 0;
  DAT_00507994 = 0;
  lParam = 0;
  lpfn = FUN_0044504c;
  DAT_0050798c = param_1;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  if (DAT_00507990 != 0) {
    return DAT_00507990;
  }
  return DAT_00507994;
}


