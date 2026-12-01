
/* ==== switchD_004eb43b::caseD_0 @ 004eb459 ==== 
 * signature: undefined __stdcall caseD_0(void)
 * body: 004eb459-004eb562;004eb568-004eb62c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004eb563-004eb567
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_004eb43b::caseD_0(void)

{
  MMRESULT MVar1;
  undefined4 uVar2;
  UINT_PTR unaff_EBP;
  code *unaff_ESI;
  UINT in_stack_00000024;
  UINT in_stack_00000028;
  UINT in_stack_0000002c;
  UINT in_stack_00000030;
  UINT in_stack_00000034;
  UINT in_stack_00000038;
  
  FUN_004d9360((byte *)s_Joystick_One_Found_0060dc98);
  DAT_007a5fe4 = 1;
  _DAT_007a6028 = DAT_007a5f58;
  _DAT_007a602c = DAT_007a5f5c;
  FUN_004d9360((byte *)s__1_Xbase____d_0060dc88);
  FUN_004d9360((byte *)s__1_Ybase____d_0060dc78);
  MVar1 = joyGetDevCapsA(unaff_EBP,(LPJOYCAPSA)&stack0x00000008,0x194);
  if (MVar1 == 0) {
    _DAT_007a6030 = in_stack_00000030;
    _DAT_007a6034 = in_stack_0000002c;
    _DAT_007a603c = in_stack_00000034;
    _DAT_007a6038 = in_stack_00000038;
    FUN_004d9360((byte *)s__1_Xmin____d_0060dc68);
    FUN_004d9360((byte *)s__1_Xmax____d_0060dc58);
    FUN_004d9360((byte *)s__1_Ymin____d_0060dc48);
    FUN_004d9360((byte *)s__1_Ymax____d_0060dc38);
  }
  _DAT_007a5f50 = 0x34;
  _DAT_007a5f54 = 0x83;
  uVar2 = (*unaff_ESI)(1,&DAT_007a5f50);
  switch(uVar2) {
  case 0:
    FUN_004d9360((byte *)s_Joystick_Two_Found_0060dc0c);
    DAT_007a6040 = 1;
    _DAT_007a6084 = DAT_007a5f58;
    _DAT_007a6088 = DAT_007a5f5c;
    FUN_004d9360((byte *)s__2_Xbase____d_0060dbfc);
    FUN_004d9360((byte *)s__2_Ybase____d_0060dbec);
    break;
  case 2:
  case 6:
  case 0xa6:
  case 0xa7:
    DAT_007a6040 = 0;
    break;
  case 0xb:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Joystick_invalid_param_0060dc20);
  }
  MVar1 = joyGetDevCapsA(1,(LPJOYCAPSA)&stack0x00000000,0x194);
  if (MVar1 == 0) {
    _DAT_007a608c = in_stack_00000028;
    _DAT_007a6090 = in_stack_00000024;
    _DAT_007a6098 = in_stack_0000002c;
    _DAT_007a6094 = in_stack_00000030;
    FUN_004d9360((byte *)s__2_Xmin____d_0060dbdc);
    FUN_004d9360((byte *)s__2_Xmax____d_0060dbcc);
    FUN_004d9360((byte *)s__2_Ymin____d_0060dbbc);
    FUN_004d9360((byte *)s__2_Ymax____d_0060dbac);
  }
  return;
}


