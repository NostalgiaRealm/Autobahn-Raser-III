
/* ==== FUN_004249e4 @ 004249e4 ==== 
 * signature: undefined __register FUN_004249e4(int param_1)
 * body: 004249e4-00424a69
 */

void FUN_004249e4(int param_1)

{
  int iVar1;
  DOCINFOA local_18;
  
  FUN_00424974(param_1,'\0');
  FUN_00424848(param_1,'\x02');
  iVar1 = FUN_00424dc0(param_1);
  FUN_0041cdcc(iVar1);
  iVar1 = FUN_00424dc0(param_1);
  TPrinterCanvas_UpdateFont(iVar1);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  FUN_00402e40(&local_18.cbSize,0x14,0);
  local_18.cbSize = 0x14;
  local_18.lpszDocName = FUN_00404338(*(undefined **)(param_1 + 0x18));
  SetAbortProc(*(HDC *)(param_1 + 0x20),FUN_00424450);
  StartDocA(*(HDC *)(param_1 + 0x20),&local_18);
  StartPage(*(HDC *)(param_1 + 0x20));
  return;
}


