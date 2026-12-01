
/* ==== FUN_004af134 @ 004af134 ==== 
 * signature: HRESULT __register FUN_004af134(void)
 * body: 004af134-004af16d
 */

HRESULT FUN_004af134(void)

{
  int *piVar1;
  HRESULT HVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  HOLEMENU in_stack_0000000c;
  HWND in_stack_00000010;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + 0xc) + 0x230);
  HVar2 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_00444cf8(piVar1,in_stack_00000008);
    HVar2 = OleSetMenuDescriptor
                      (in_stack_0000000c,(HWND)piVar1[0xb],in_stack_00000010,(LPOLEINPLACEFRAME)0x0,
                       (LPOLEINPLACEACTIVEOBJECT)0x0);
  }
  return HVar2;
}


