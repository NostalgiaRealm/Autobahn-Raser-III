
/* ==== FUN_004b89e4 @ 004b89e4 ==== 
 * signature: undefined FUN_004b89e4(void)
 * body: 004b89e4-004b8a7b;004b8a8d-004b8a98
 */

undefined4 FUN_004b89e4(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  int *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00403668;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  *in_stack_00000010 = 0;
  puVar1 = &stack0xfffffffc;
  if (*in_stack_00000004 != 0) {
    uVar2 = (**(code **)(*(int *)*in_stack_00000004 + 4))
                      ((int *)*in_stack_00000004,in_stack_00000004[1],in_stack_00000008,
                       in_stack_0000000c);
    *in_stack_00000010 = uVar2;
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  if (*(short *)(in_stack_00000004[2] + 0x2aa) != 0) {
    uVar2 = FUN_004148f8((int *)in_stack_00000004[1]);
    uVar3 = FUN_004148dc((int *)in_stack_00000004[1]);
    (**(code **)(in_stack_00000004[2] + 0x2a0))
              (*(undefined4 *)(in_stack_00000004[2] + 0x2a4),in_stack_00000004[2],uVar3,uVar2);
  }
  *in_FS_OFFSET = uStack_24;
  return 0;
}


