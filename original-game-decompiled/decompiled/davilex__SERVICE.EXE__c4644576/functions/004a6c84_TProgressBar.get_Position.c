
/* ==== TProgressBar.get_Position @ 004a6c84 ==== 
 * signature: int __register TProgressBar.get_Position(int * param_1)
 * body: 004a6c84-004a6cd2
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
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    if ((char)param_1[0x7c] == '\0') {
      LVar7 = 0;
      WVar6 = 0;
      UVar5 = 0x403;
      pHVar2 = (HWND)FUN_004386b4(param_1);
      LVar4 = SendMessageA(pHVar2,UVar5,WVar6,LVar7);
      return LVar4;
    }
    LVar7 = 0;
    WVar6 = 0;
    UVar5 = 0x408;
    pHVar2 = (HWND)FUN_004386b4(param_1);
    iVar3 = SendMessageA(pHVar2,UVar5,WVar6,LVar7);
  }
  else {
    iVar3 = param_1[0x7f];
  }
  return iVar3;
}


