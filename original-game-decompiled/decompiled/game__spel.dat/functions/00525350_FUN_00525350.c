
/* ==== FUN_00525350 @ 00525350 ==== 
 * signature: undefined __fastcall FUN_00525350(uint param_1)
 * body: 00525350-00525383
 */

void __fastcall FUN_00525350(uint param_1)

{
  if ((**(byte **)(param_1 + 0xa4) & 0xc) != 0) {
    FUN_005252e0(param_1);
    FUN_0058b650(*(byte **)(param_1 + 0xa4));
    FUN_00526720(*(byte **)(param_1 + 0xa4));
    return;
  }
  FUN_00528af0(*(byte **)(param_1 + 0xa4));
  return;
}


