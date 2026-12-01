
/* ==== FUN_0049d3a4 @ 0049d3a4 ==== 
 * signature: int __register FUN_0049d3a4(int * param_1, undefined4 * param_2)
 * body: 0049d3a4-0049d439
 */

int FUN_0049d3a4(int *param_1,undefined4 *param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  iVar4 = 0;
  if ((char)param_1[0x4e] != '\0') {
    lParam = &local_18;
    wParam = 0;
    Msg = 0x130d;
    hWnd = (HWND)FUN_0043726c(param_1);
    LVar1 = SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
    if (-1 < LVar1) {
      iVar2 = FUN_0049cdbc((int)param_1,LVar1);
      if (*(char *)(iVar2 + 500) == '\0') {
        iVar2 = FUN_0049cc74((int)param_1,iVar2,'\x01','\x01');
      }
      if (iVar2 != 0) {
        iVar3 = FUN_004343b8(iVar2);
        if (0 < iVar3) {
          iVar4 = FUN_0043437c(iVar2,0);
          if (param_1 != *(int **)(iVar4 + 0x8c)) {
            iVar4 = 0;
          }
        }
      }
    }
  }
  return iVar4;
}


