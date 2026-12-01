
/* ==== FUN_0048de40 @ 0048de40 ==== 
 * signature: undefined FUN_0048de40(void)
 * body: 0048de40-0048de6c;0048de81-0048deed;0048def8-0048df03
 */

uint FUN_0048de40(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined2 *in_stack_0000000c;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  uint uStack_8;
  
  puStack_18 = &stack0xfffffffc;
  uStack_8 = 0x2a040000;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  switch(in_stack_00000008) {
  case 3:
    puStack_18 = &stack0xfffffffc;
    cVar1 = FUN_004866f0(in_stack_00000004,(int)in_stack_0000000c);
    if (cVar1 != '\0') {
      uStack_8 = 0;
    }
    break;
  case 4:
    puStack_18 = &stack0xfffffffc;
    cVar1 = FUN_0048ddb0();
    if (cVar1 != '\0') {
      uStack_8 = 0;
    }
    break;
  case 5:
    puStack_18 = &stack0xfffffffc;
    cVar1 = FUN_0048dc28();
    if (cVar1 != '\0') {
      uStack_8 = 0;
    }
    break;
  case 6:
    puStack_18 = &stack0xfffffffc;
    FUN_0048dd24();
    uStack_8 = 0;
    break;
  case 7:
    uVar2 = FUN_00413138(*(int *)(in_stack_00000004 + 0x74));
    *in_stack_0000000c = (short)uVar2;
    uStack_8 = 0;
  }
  *in_FS_OFFSET = uStack_20;
  return uStack_8 >> 0x10;
}


