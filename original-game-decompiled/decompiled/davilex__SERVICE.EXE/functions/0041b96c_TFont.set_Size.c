
/* ==== TFont.set_Size @ 0041b96c ==== 
 * signature: undefined __register TFont.set_Size(int * param_1, int param_2)
 * body: 0041b96c-0041b98b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFont_set_Size(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = MulDiv(param_2,param_1[6],0x48);
  TFont_set_Height(param_1,-iVar1);
  return;
}


