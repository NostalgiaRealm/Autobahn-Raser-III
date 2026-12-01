
/* ==== FUN_004850b0 @ 004850b0 ==== 
 * signature: undefined FUN_004850b0(void)
 * body: 004850b0-004850dc;004850f1-0048515d;00485168-00485173
 */

uint FUN_004850b0(void)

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
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  switch(in_stack_00000008) {
  case 3:
    puStack_18 = &stack0xfffffffc;
    cVar1 = FUN_00479b94(in_stack_00000004,(int)in_stack_0000000c);
    if (cVar1 != '\0') {
      uStack_8 = 0;
    }
    break;
  case 4:
    puStack_18 = &stack0xfffffffc;
    cVar1 = FUN_00485024();
    if (cVar1 != '\0') {
      uStack_8 = 0;
    }
    break;
  case 5:
    puStack_18 = &stack0xfffffffc;
    cVar1 = FUN_00484e9c();
    if (cVar1 != '\0') {
      uStack_8 = 0;
    }
    break;
  case 6:
    puStack_18 = &stack0xfffffffc;
    FUN_00484f98();
    uStack_8 = 0;
    break;
  case 7:
    uVar2 = FUN_00412bc8(*(int *)(in_stack_00000004 + 0x74));
    *in_stack_0000000c = (short)uVar2;
    uStack_8 = 0;
  }
  *in_FS_OFFSET = uStack_20;
  return uStack_8 >> 0x10;
}


