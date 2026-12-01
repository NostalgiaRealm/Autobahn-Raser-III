
/* ==== FUN_00409f3c @ 00409f3c ==== 
 * signature: undefined4 __register FUN_00409f3c(void)
 * body: 00409f3c-00409fc9
 */

undefined4 FUN_00409f3c(void)

{
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined2 local_16;
  ushort local_14;
  short local_12;
  short local_10;
  ushort local_e;
  ushort local_c;
  ushort local_a;
  undefined4 local_8;
  
  FUN_0040af9c((short *)&local_a,&local_c,(short *)&local_e,in_stack_00000004,in_stack_00000008);
  if ((local_a < 0x7bc) || (0x833 < local_a)) {
    local_8 = 0;
  }
  else {
    FUN_0040ac84(&local_10,&local_12,&local_14,&local_16,in_stack_00000004,in_stack_00000008);
    local_8 = CONCAT22(local_c << 5 | local_e | (local_a - 0x7bc) * 0x200,
                       local_14 >> 1 | local_12 << 5 | local_10 << 0xb);
  }
  return local_8;
}


