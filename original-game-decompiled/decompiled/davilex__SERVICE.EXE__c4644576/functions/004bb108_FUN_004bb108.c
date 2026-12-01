
/* ==== FUN_004bb108 @ 004bb108 ==== 
 * signature: undefined FUN_004bb108(void)
 * body: 004bb108-004bb176
 */

undefined4 FUN_004bb108(void)

{
  int in_stack_00000008;
  uint in_stack_0000000c;
  uint *in_stack_00000010;
  undefined4 uStack_c;
  
  if (in_stack_00000008 == 0) {
    if ((in_stack_0000000c & 0xc) == 0xc) {
      uStack_c = 4;
    }
    else if ((in_stack_0000000c & 8) == 8) {
      uStack_c = 1;
    }
    else if ((in_stack_0000000c & 0x20) == 0x20) {
      uStack_c = 2;
    }
    else {
      uStack_c = 2;
    }
    if ((*in_stack_00000010 & uStack_c) != 0) {
      *in_stack_00000010 = uStack_c;
    }
  }
  return 0;
}


