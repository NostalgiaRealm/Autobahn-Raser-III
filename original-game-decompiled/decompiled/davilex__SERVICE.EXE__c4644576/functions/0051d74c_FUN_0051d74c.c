
/* ==== FUN_0051d74c @ 0051d74c ==== 
 * signature: HINSTANCE __register FUN_0051d74c(undefined4 param_1, undefined * param_2, undefined * param_3, undefined * param_4, undefined * param_5)
 * body: 0051d74c-0051d7a1
 */

HINSTANCE FUN_0051d74c(undefined4 param_1,undefined *param_2,undefined *param_3,undefined *param_4,
                      undefined *param_5)

{
  LPCSTR lpDirectory;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  LPCSTR lpOperation;
  HWND hwnd;
  HINSTANCE pHVar1;
  INT nShowCmd;
  
  nShowCmd = 5;
  lpDirectory = FUN_00404338(param_5);
  lpParameters = FUN_00404338(param_3);
  lpFile = FUN_00404338(param_2);
  lpOperation = FUN_00404338(param_4);
  hwnd = (HWND)FUN_004386b4(*(int **)(*(int *)PTR_DAT_00524514 + 0x38));
  pHVar1 = ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  return pHVar1;
}


