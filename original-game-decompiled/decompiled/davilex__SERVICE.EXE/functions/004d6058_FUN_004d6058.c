
/* ==== FUN_004d6058 @ 004d6058 ==== 
 * signature: undefined4 __register FUN_004d6058(void)
 * body: 004d6058-004d60f0
 */

undefined4 FUN_004d6058(void)

{
  int iVar1;
  int *in_stack_00000008;
  float *in_stack_0000000c;
  byte in_stack_00000010;
  
  if ((in_stack_00000010 & 4) == 0) {
    iVar1 = FUN_00402cc4();
    *in_stack_00000008 = iVar1;
    iVar1 = FUN_00402cc4();
    in_stack_00000008[1] = iVar1;
  }
  else {
    iVar1 = MulDiv(*in_stack_00000008,*(int *)(*(int *)PTR_DAT_0050aa5c + 0x34),0x9ec);
    *in_stack_0000000c = (float)iVar1;
    iVar1 = MulDiv(in_stack_00000008[1],*(int *)(*(int *)PTR_DAT_0050aa5c + 0x34),0x9ec);
    in_stack_0000000c[1] = (float)iVar1;
  }
  return 0;
}


