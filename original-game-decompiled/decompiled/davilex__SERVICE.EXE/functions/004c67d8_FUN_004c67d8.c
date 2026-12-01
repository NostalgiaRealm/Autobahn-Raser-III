
/* ==== FUN_004c67d8 @ 004c67d8 ==== 
 * signature: undefined FUN_004c67d8(void)
 * body: 004c67d8-004c67df
 */

void FUN_004c67d8(void)

{
  undefined4 uVar1;
  int *piVar2;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000020;
  undefined4 in_stack_00000028;
  code *in_stack_0000002c;
  code *pcStack00000030;
  undefined3 uStack00000034;
  byte bStack00000037;
  int *in_stack_00000038;
  int *in_stack_0000003c;
  
  piVar2 = in_stack_0000003c;
  uVar1 = in((short)_uStack00000034);
  *in_stack_00000020 = uVar1;
  *(char *)in_stack_0000003c = (char)*in_stack_0000003c + (char)in_stack_0000003c;
  *(char *)in_stack_0000003c = (char)*in_stack_0000003c + (char)in_stack_0000003c;
  in_stack_0000003c = (int *)in_stack_00000028;
  pcStack00000030 = (code *)0x4c67eb;
  in_stack_00000038 = FUN_004035c0(piVar2,(char)_uStack00000034);
  in_stack_0000002c = thunk_FUN_004038d4;
  in_stack_00000028 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0x00000028;
  pcStack00000030 = (code *)&stack0x0000003c;
  bStack00000037 = extraout_DL;
  FUN_00403220((int *)in_stack_00000038[0x11]);
  FUN_00403220((int *)in_stack_00000038[0xd]);
  FUN_00403220((int *)in_stack_00000038[0xf]);
  *in_FS_OFFSET = in_stack_00000028;
  pcStack00000030 = FUN_004c6843;
  in_stack_0000002c = (code *)0x4c683b;
  TAppObj_Destroy(in_stack_00000038,bStack00000037 & 0xfc);
  return;
}


