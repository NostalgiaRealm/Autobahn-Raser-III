
/* ==== FUN_004d63b8 @ 004d63b8 ==== 
 * signature: HRESULT __register FUN_004d63b8(void)
 * body: 004d63b8-004d63ef
 */

HRESULT FUN_004d63b8(void)

{
  int *piVar1;
  HRESULT HVar2;
  int *in_stack_00000004;
  int in_stack_00000008;
  HOLEMENU in_stack_0000000c;
  HWND in_stack_00000010;
  
  piVar1 = (int *)FUN_004d4a38(in_stack_00000004);
  HVar2 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_00442124(piVar1,in_stack_00000008);
    HVar2 = OleSetMenuDescriptor
                      (in_stack_0000000c,(HWND)piVar1[0xb],in_stack_00000010,(LPOLEINPLACEFRAME)0x0,
                       (LPOLEINPLACEACTIVEOBJECT)0x0);
  }
  return HVar2;
}


