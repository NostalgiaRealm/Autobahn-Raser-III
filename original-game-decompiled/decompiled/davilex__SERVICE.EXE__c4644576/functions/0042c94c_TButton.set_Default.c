
/* ==== TButton.set_Default @ 0042c94c ==== 
 * signature: undefined __register TButton.set_Default(int * param_1, undefined1 param_2)
 * body: 0042c94c-0042c97f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TButton_set_Default(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x7e) = param_2;
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    piVar2 = FUN_0044831c(param_1);
    if (piVar2 != (int *)0x0) {
      FUN_00433580((int)piVar2,0xb007,0,piVar2[0x82]);
    }
  }
  return;
}


