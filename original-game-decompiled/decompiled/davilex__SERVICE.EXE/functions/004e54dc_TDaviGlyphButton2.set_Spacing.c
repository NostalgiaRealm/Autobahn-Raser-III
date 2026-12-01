
/* ==== TDaviGlyphButton2.set_Spacing @ 004e54dc ==== 
 * signature: undefined TDaviGlyphButton2.set_Spacing(void)
 * body: 004e54dc-004e550d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGlyphButton2_set_Spacing(int *param_1,int param_2)

{
  if (param_1[0x84] != param_2) {
    param_1[0x84] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


