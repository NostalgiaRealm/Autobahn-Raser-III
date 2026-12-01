
/* ==== FUN_0042f70c @ 0042f70c ==== 
 * signature: undefined4 __register FUN_0042f70c(void)
 * body: 0042f70c-0042f7c3
 */

undefined4 FUN_0042f70c(void)

{
  HANDLE pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 uVar4;
  HWND in_stack_00000004;
  
  *(HWND *)((int)DAT_00520768 + 0x14c) = in_stack_00000004;
  SetWindowLongA(in_stack_00000004,-4,*(LONG *)((int)DAT_00520768 + 0x15c));
  uVar2 = GetWindowLongA(in_stack_00000004,-0x10);
  if ((uVar2 & 0x40000000) != 0) {
    LVar3 = GetWindowLongA(in_stack_00000004,-0xc);
    if (LVar3 == 0) {
      SetWindowLongA(in_stack_00000004,-0xc,(LONG)in_stack_00000004);
    }
  }
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_0052575a,DAT_00520768);
  SetPropA(in_stack_00000004,(LPCSTR)(uint)DAT_00525758,DAT_00520768);
  pvVar1 = DAT_00520768;
  DAT_00520768 = (HANDLE)0x0;
  uVar4 = (**(code **)((int)pvVar1 + 0x15c))();
  return uVar4;
}


