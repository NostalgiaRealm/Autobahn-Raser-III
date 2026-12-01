
/* ==== FUN_1000_13c4 @ 1000:13c4 ==== 
 * signature: undefined __stdcall16near FUN_1000_13c4(undefined2 param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1000:13c4-1000:13ef
 */

/* WARNING: Removing unreachable block (ram,0x100013d6) */

void FUN_1000_13c4(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  bool bVar2;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *param_3 = in_CX;
    *param_2 = extraout_DX;
  }
  FUN_1000_0626();
  return;
}


