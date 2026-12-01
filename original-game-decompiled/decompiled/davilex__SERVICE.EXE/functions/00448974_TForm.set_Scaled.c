
/* ==== TForm.set_Scaled @ 00448974 ==== 
 * signature: undefined TForm.set_Scaled(void)
 * body: 00448974-004489a1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_Scaled(int param_1,char param_2)

{
  char cVar1;
  
  cVar1 = TForm_get_Scaled(param_1);
  if ((param_2 != cVar1) && (*(undefined4 *)(param_1 + 0x23c) = 0, param_2 != '\0')) {
    *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(DAT_0050b7b4 + 0x34);
  }
  return;
}


