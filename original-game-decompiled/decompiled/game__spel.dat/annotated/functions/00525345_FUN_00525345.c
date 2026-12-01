
/* ==== FUN_00525345 @ 00525345 ==== 
 * signature: undefined __fastcall FUN_00525345(int param_1)
 * body: 00525345-0052534f
 */

void __fastcall FUN_00525345(int param_1)

{
  undefined4 in_EAX;
  uint *unaff_ESI;
  char in_CF;
  
  *unaff_ESI = *unaff_ESI |
               CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)(param_1 - 1U >> 8) + in_CF);
  if ((**(byte **)(param_1 + 0xa3) & 0xc) != 0) {
    FUN_005252e0(param_1 - 1U);
    FUN_0058b650(*(byte **)(param_1 + 0xa3));
    FUN_00526720(*(byte **)(param_1 + 0xa3));
    return;
  }
  FUN_00528af0(*(byte **)(param_1 + 0xa3));
  return;
}


