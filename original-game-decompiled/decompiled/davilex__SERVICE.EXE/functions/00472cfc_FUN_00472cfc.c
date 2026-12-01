
/* ==== FUN_00472cfc @ 00472cfc ==== 
 * signature: undefined FUN_00472cfc(void)
 * body: 00472cfc-00472d7a
 */

void FUN_00472cfc(void)

{
  VARIANTARG *in_stack_00000004;
  short *in_stack_00000008;
  char *in_stack_0000000c;
  undefined4 auStack_108 [64];
  int *piStack_8;
  
  if (*in_stack_00000008 == 9) {
    piStack_8 = *(int **)(in_stack_00000008 + 4);
  }
  else if (*in_stack_00000008 == 0x4009) {
    piStack_8 = (int *)**(undefined4 **)(in_stack_00000008 + 4);
  }
  else {
    FUN_00472ca8();
  }
  FUN_00472bc8(piStack_8,in_stack_0000000c + (byte)in_stack_0000000c[1] + 3,
               (byte)in_stack_0000000c[2] + 1,auStack_108);
  if (in_stack_00000004 != (VARIANTARG *)0x0) {
    FUN_00404c34(in_stack_00000004);
  }
  FUN_0047285c(piStack_8,in_stack_0000000c,auStack_108,in_stack_00000004,(uint *)&stack0x00000010);
  return;
}


