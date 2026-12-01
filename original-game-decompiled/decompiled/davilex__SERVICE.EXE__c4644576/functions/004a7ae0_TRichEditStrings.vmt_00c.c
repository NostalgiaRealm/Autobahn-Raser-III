
/* ==== TRichEditStrings.vmt_00c @ 004a7ae0 ==== 
 * signature: undefined TRichEditStrings.vmt_00c(void)
 * body: 004a7ae0-004a7b32
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_00c(int param_1,WPARAM param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  UINT Msg;
  undefined4 *lParam;
  undefined4 uStack_100c;
  
  lParam = &uStack_100c;
  uStack_100c = CONCAT22((short)((uint)param_1 >> 0x10),0x1000);
  Msg = 0xc4;
  hWnd = (HWND)FUN_004386b4(*(int **)(param_1 + 0xc));
  uVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  if (((&stack0xffffeff2)[uVar1] == '\r') && ((&stack0xffffeff3)[uVar1] == '\n')) {
    uVar1 = uVar1 - 2;
  }
  FUN_00403fc0(param_3,&uStack_100c,uVar1);
  return;
}


