
/* ==== TAbZipper.set_SpanningThreshold @ 0050ac18 ==== 
 * signature: undefined TAbZipper.set_SpanningThreshold(void)
 * body: 0050ac18-0050ac35
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_SpanningThreshold(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x28) = param_2;
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(piVar1,param_2);
  }
  return;
}


