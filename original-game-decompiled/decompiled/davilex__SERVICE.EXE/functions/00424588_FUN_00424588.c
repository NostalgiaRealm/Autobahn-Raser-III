
/* ==== FUN_00424588 @ 00424588 ==== 
 * signature: undefined __register FUN_00424588(int param_1)
 * body: 00424588-00424623
 */

void FUN_00424588(int param_1)

{
  int iVar1;
  char acStack_38 [32];
  DOCINFOA local_18;
  
  FUN_00424520(param_1,'\0');
  FUN_004243f4(param_1,'\x02');
  iVar1 = FUN_00424978(param_1);
  FUN_0041c754(iVar1);
  iVar1 = FUN_00424978(param_1);
  TPrinterCanvas_UpdateFont(iVar1);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  FUN_00409c18(acStack_38,*(undefined **)(param_1 + 0x18),0x1f);
  FUN_00402ea0(&local_18.cbSize,0x14,0);
  local_18.cbSize = 0x14;
  local_18.lpszOutput = (LPCSTR)0x0;
  local_18.lpszDocName = acStack_38;
  SetAbortProc(*(HDC *)(param_1 + 0x20),FUN_00424004);
  StartDocA(*(HDC *)(param_1 + 0x20),&local_18);
  StartPage(*(HDC *)(param_1 + 0x20));
  return;
}


