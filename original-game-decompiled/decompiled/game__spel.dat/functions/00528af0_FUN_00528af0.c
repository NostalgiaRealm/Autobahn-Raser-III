
/* ==== FUN_00528af0 @ 00528af0 ==== 
 * signature: undefined __fastcall FUN_00528af0(byte * param_1)
 * body: 00528af0-00528b15
 */

void __fastcall FUN_00528af0(byte *param_1)

{
  if ((*param_1 & 0xc) == 0) {
    if (param_1[0x5c] != 8) {
      FUN_0053a1d0(*(int *)(param_1 + 0x1d4));
      return;
    }
    FUN_0053a170(*(void **)(param_1 + 0x1d4),*(int *)(param_1 + 0xc));
  }
  return;
}


