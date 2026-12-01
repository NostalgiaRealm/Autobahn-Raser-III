
/* ==== FUN_004511a4 @ 004511a4 ==== 
 * signature: undefined __register FUN_004511a4(int param_1, UINT param_2, undefined1 param_3)
 * body: 004511a4-004511db
 */

void FUN_004511a4(int param_1,UINT param_2,undefined1 param_3)

{
  UINT_PTR UVar1;
  
  FUN_004511dc(param_1);
  UVar1 = SetTimer((HWND)0x0,0,param_2,FUN_0044f1bc);
  *(short *)(param_1 + 0x7a) = (short)UVar1;
  *(undefined1 *)(param_1 + 0x79) = param_3;
  if (*(short *)(param_1 + 0x7a) == 0) {
    FUN_00451378(param_1);
  }
  return;
}


