
/* ==== FUN_004a61e0 @ 004a61e0 ==== 
 * signature: undefined __register FUN_004a61e0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a61e0-004a6241
 */

void FUN_004a61e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  undefined *lParam;
  uint uVar3;
  HWND hWnd;
  UINT Msg;
  
  cVar1 = FUN_00403398(param_1,param_2,param_3);
  FUN_004a6178(param_1,param_1 + 0x7e,'\0',cVar1);
  bVar2 = FUN_004389b0((int)param_1);
  if (bVar2) {
    lParam = FUN_00404338((undefined *)param_1[0x7e]);
    uVar3 = FUN_00432bbc((int)param_1);
    uVar3 = *(uint *)(&DAT_005226e4 + (uVar3 & 0x7f) * 4) | 0xff;
    Msg = 0x401;
    hWnd = (HWND)FUN_004386b4(param_1);
    SendMessageA(hWnd,Msg,uVar3,(LPARAM)lParam);
  }
  return;
}


