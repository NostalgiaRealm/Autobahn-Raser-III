
/* ==== FUN_004b8a9c @ 004b8a9c ==== 
 * signature: undefined FUN_004b8a9c(void)
 * body: 004b8a9c-004b8b32;004b8b44-004b8b4f
 */

undefined4 FUN_004b8a9c(void)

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
  *in_stack_00000010 = 0;
  pcStack_20 = thunk_FUN_00403668;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  if (*(short *)(in_stack_00000004[2] + 0x2a2) != 0) {
    uVar2 = FUN_004148f8((int *)in_stack_00000004[1]);
    uVar3 = FUN_004148dc((int *)in_stack_00000004[1]);
    (**(code **)(in_stack_00000004[2] + 0x2a0))
              (*(undefined4 *)(in_stack_00000004[2] + 0x2a4),in_stack_00000004[2],uVar3,uVar2);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  if (*in_stack_00000004 != 0) {
    uVar2 = (*(code *)**(undefined4 **)*in_stack_00000004)
                      ((undefined4 *)*in_stack_00000004,in_stack_00000004[1],in_stack_00000008,
                       in_stack_0000000c);
    *in_stack_00000010 = uVar2;
  }
  *in_FS_OFFSET = uStack_24;
  return 0;
}


