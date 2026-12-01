
/* ==== FUN_00503c98 @ 00503c98 ==== 
 * signature: HINSTANCE __register FUN_00503c98(undefined4 param_1, undefined * param_2, undefined * param_3, undefined * param_4, undefined * param_5)
 * body: 00503c98-00503ced
 */

HINSTANCE FUN_00503c98(undefined4 param_1,undefined *param_2,undefined *param_3,undefined *param_4,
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
  lpDirectory = FUN_00404270(param_5);
  lpParameters = FUN_00404270(param_3);
  lpFile = FUN_00404270(param_2);
  lpOperation = FUN_00404270(param_4);
  hwnd = (HWND)FUN_0043726c(*(int **)(*(int *)PTR_DAT_0050a880 + 0x30));
  pHVar1 = ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  return pHVar1;
}


