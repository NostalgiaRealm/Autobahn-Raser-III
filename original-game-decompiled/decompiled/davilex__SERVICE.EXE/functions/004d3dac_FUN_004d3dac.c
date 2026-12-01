
/* ==== FUN_004d3dac @ 004d3dac ==== 
 * signature: undefined4 __register FUN_004d3dac(void)
 * body: 004d3dac-004d3e02
 */

undefined4 FUN_004d3dac(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  cVar1 = FUN_004032b4(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if (cVar1 == '\0') {
    cVar1 = IsEqualGUID();
    if (cVar1 == '\0') {
      uVar2 = 0x80004002;
    }
    else {
      FUN_004032b4(in_stack_00000004,(int *)FUN_004d3e04,in_stack_0000000c);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


