
/* ==== TForm.set_Visible @ 00447a00 ==== 
 * signature: undefined __register TForm.set_Visible(int * param_1, uint param_2, undefined4 param_3)
 * body: 00447a00-00447a41
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_Visible(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  char cVar1;
  
  cVar1 = (char)param_2;
  if ((*(byte *)(param_1 + 0xb0) & 1) == 0) {
    if ((cVar1 != '\0') && (cVar1 != *(char *)((int)param_1 + 0x47))) {
      FUN_00448aa4(param_1);
      param_3 = extraout_ECX;
    }
    TLabel_set_Visible(param_1,param_2,param_3);
  }
  else {
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) & 0xfd;
      return;
    }
    *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 2;
  }
  return;
}


