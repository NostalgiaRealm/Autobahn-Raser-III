
/* ==== FUN_0049da10 @ 0049da10 ==== 
 * signature: undefined __register FUN_0049da10(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0049da10-0049da71
 */

void FUN_0049da10(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  undefined *lParam;
  uint uVar3;
  HWND hWnd;
  UINT Msg;
  
  cVar1 = FUN_004033fc(param_1,param_2,param_3);
  FUN_0049d9a8(param_1,param_1 + 0x7d,'\0',cVar1);
  bVar2 = FUN_00437694((int)param_1);
  if (bVar2) {
    lParam = FUN_00404270((undefined *)param_1[0x7d]);
    uVar3 = FUN_00431b00((int)param_1);
    uVar3 = *(uint *)(&DAT_005095c4 + (uVar3 & 0x7f) * 4) | 0xff;
    Msg = 0x401;
    hWnd = (HWND)FUN_0043726c(param_1);
    SendMessageA(hWnd,Msg,uVar3,(LPARAM)lParam);
  }
  return;
}


