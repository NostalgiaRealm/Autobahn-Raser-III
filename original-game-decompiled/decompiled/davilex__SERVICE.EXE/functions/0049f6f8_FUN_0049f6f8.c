
/* ==== FUN_0049f6f8 @ 0049f6f8 ==== 
 * signature: undefined FUN_0049f6f8(void)
 * body: 0049f6f8-0049f73c;0049f74c-0049f754
 */

undefined4 FUN_0049f6f8(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004036cc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *in_stack_00000010 = 0;
  if (*in_stack_00000004 != 0) {
    uVar1 = (**(code **)(*(int *)*in_stack_00000004 + 4))
                      ((int *)*in_stack_00000004,in_stack_00000004[1],in_stack_00000008,
                       in_stack_0000000c);
    *in_stack_00000010 = uVar1;
  }
  *in_FS_OFFSET = uStack_1c;
  return 0;
}


