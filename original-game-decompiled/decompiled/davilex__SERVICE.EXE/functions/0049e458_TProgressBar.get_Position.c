
/* ==== TProgressBar.get_Position @ 0049e458 ==== 
 * signature: int __register TProgressBar.get_Position(int * param_1)
 * body: 0049e458-0049e4a6
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TProgressBar_get_Position(int *param_1)

{
  bool bVar1;
  HWND pHVar2;
  int iVar3;
  LRESULT LVar4;
  UINT UVar5;
  WPARAM WVar6;
  LPARAM LVar7;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    if ((char)param_1[0x7b] == '\0') {
      LVar7 = 0;
      WVar6 = 0;
      UVar5 = 0x403;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      LVar4 = SendMessageA(pHVar2,UVar5,WVar6,LVar7);
      return LVar4;
    }
    LVar7 = 0;
    WVar6 = 0;
    UVar5 = 0x408;
    pHVar2 = (HWND)FUN_0043726c(param_1);
    iVar3 = SendMessageA(pHVar2,UVar5,WVar6,LVar7);
  }
  else {
    iVar3 = param_1[0x7e];
  }
  return iVar3;
}


