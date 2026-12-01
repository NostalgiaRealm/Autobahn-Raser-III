
/* ==== FUN_004dc210 @ 004dc210 ==== 
 * signature: HDC __stdcall FUN_004dc210(void)
 * body: 004dc210-004dc290
 */

HDC FUN_004dc210(void)

{
  int iVar1;
  int unaff_retaddr;
  HDC hdc;
  LPCSTR pCStack_4;
  
  FUN_004da500(&DAT_0079b65c->unused);
  hdc = DAT_0079b65c;
  iVar1 = (**(code **)(DAT_0079b65c->unused + 0x44))();
  if (iVar1 == 0) {
    if (DAT_0079b6a8 != 0) {
      SelectObject(hdc,(HGDIOBJ)(&DAT_0060a808)[DAT_0060a800 * 4]);
    }
    GetTextExtentPoint32A(hdc,pCStack_4,unaff_retaddr,(LPSIZE)&stack0xfffffff0);
    (**(code **)(DAT_0079b65c->unused + 0x68))(DAT_0079b65c);
    return hdc;
  }
  return (HDC)0xffffffff;
}


