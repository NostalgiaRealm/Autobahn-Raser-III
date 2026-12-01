
/* ==== CPlApplet @ 0040bfb0 ==== 
 * signature: undefined4 __register CPlApplet(void)
 * body: 0040bfb0-0040bfc6;0040bfeb-0040c081
 */

undefined4 CPlApplet(void)

{
  uint in_stack_00000008;
  uint in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 local_8;
  
                    /* 0xbfb0  1  CPlApplet */
  switch(in_stack_00000008) {
  default:
    local_8 = 1;
    break;
  case 1:
    local_8 = FUN_0040bf24();
    break;
  case 2:
    local_8 = FUN_0040bf10();
    break;
  case 3:
    if ((int)in_stack_0000000c < 0) {
      in_stack_0000000c = thunk_FUN_00402610(in_stack_0000000c);
    }
    local_8 = FUN_0040bf38(in_stack_0000000c,in_stack_00000010);
    break;
  case 5:
    if ((int)in_stack_0000000c < 0) {
      thunk_FUN_00402610(in_stack_00000008);
    }
    local_8 = FUN_0040beb0();
    break;
  case 6:
    if ((int)in_stack_0000000c < 0) {
      thunk_FUN_00402610(in_stack_0000000c);
    }
    local_8 = FUN_0040bf94();
    break;
  case 7:
    local_8 = FUN_0040bf00();
    break;
  case 8:
    if ((int)in_stack_0000000c < 0) {
      thunk_FUN_00402610(in_stack_0000000c);
    }
    local_8 = FUN_0040bf78();
  }
  return local_8;
}


