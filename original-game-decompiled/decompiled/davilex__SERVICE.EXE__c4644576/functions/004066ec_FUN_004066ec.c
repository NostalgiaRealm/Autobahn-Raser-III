
/* ==== FUN_004066ec @ 004066ec ==== 
 * signature: undefined4 __register FUN_004066ec(void)
 * body: 004066ec-00406711
 */

undefined4 FUN_004066ec(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_stack_00000004;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  cVar1 = FUN_00403250(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  if (cVar1 == '\0') {
    uVar2 = 0x80004002;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


