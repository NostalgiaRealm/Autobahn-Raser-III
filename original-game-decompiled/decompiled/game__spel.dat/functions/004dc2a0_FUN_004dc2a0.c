
/* ==== FUN_004dc2a0 @ 004dc2a0 ==== 
 * signature: HDC __stdcall FUN_004dc2a0(void)
 * body: 004dc2a0-004dc320
 */

HDC FUN_004dc2a0(void)

{
  HDC hdc;
  int iVar1;
  int unaff_retaddr;
  LPCSTR pCStack_4;
  
  FUN_004da500(&DAT_0079b65c->unused);
  hdc = DAT_0079b65c;
  iVar1 = (**(code **)(DAT_0079b65c->unused + 0x44))();
  if (iVar1 == 0) {
    if (DAT_0079b6a8 != 0) {
      SelectObject(hdc,(HGDIOBJ)(&DAT_0060a808)[DAT_0060a800 * 4]);
    }
    GetTextExtentPoint32A(hdc,pCStack_4,unaff_retaddr,(LPSIZE)&stack0xfffffff0);
    (**(code **)(DAT_0079b65c->unused + 0x68))(DAT_0079b65c,hdc);
    return hdc;
  }
  return (HDC)0xffffffff;
}


