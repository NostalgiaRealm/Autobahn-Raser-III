
/* ==== FUN_004abcb0 @ 004abcb0 ==== 
 * signature: undefined __thiscall FUN_004abcb0(void * this, undefined4 param_1)
 * body: 004abcb0-004abe09
 */

void __thiscall FUN_004abcb0(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  *(int *)((int)this + 0x2c) = in_stack_0000002c;
  *(undefined4 *)((int)this + 0x30) = in_stack_00000030;
  *(undefined4 *)((int)this + 0x6c) = in_stack_00000028;
  *(undefined4 *)((int)this + 0x1c) = 0;
  iVar2 = FUN_004bfbd0(in_stack_00000008,in_stack_0000000c,in_stack_00000010,in_stack_00000014,
                       in_stack_00000018,in_stack_0000001c,in_stack_00000020,in_stack_00000024,
                       FUN_004c0b20);
  *(int *)((int)this + 0x24) = iVar2;
  *(undefined4 *)(DAT_00795e80 + iVar2 * 0xa9 + 0xc) = param_1;
  *(undefined4 *)(DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9 + 0xa1) = 2;
  *(undefined1 *)(DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9 + 0x90) = 1;
  FUN_004c0f00(DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9);
  iVar2 = *(int *)((int)this + 0x24);
  iVar1 = *(int *)(DAT_00795e80 + iVar2 + iVar2 * 0xa8);
  iVar2 = DAT_00795e80 + iVar2 + iVar2 * 0xa8;
  if (iVar1 == 1) {
    in_stack_0000002c = *(int *)(iVar2 + 0x99);
  }
  else if (iVar1 == 2) {
    in_stack_0000002c =
         *(int *)(*(int *)(*(int *)(*(int *)(iVar2 + 4) * 9 + 4 + DAT_00795f18) +
                          *(int *)(iVar2 + 8) * 4) * 0x10 + DAT_00795ed0);
  }
  if (*(int *)(DAT_007749d8 + in_stack_0000002c * 4) != 0) {
    *(int *)((int)this + 0xe8) = in_stack_0000002c;
    iVar2 = FUN_004cd340(in_stack_0000002c);
    *(int *)((int)this + 0xec) = iVar2;
  }
  return;
}


