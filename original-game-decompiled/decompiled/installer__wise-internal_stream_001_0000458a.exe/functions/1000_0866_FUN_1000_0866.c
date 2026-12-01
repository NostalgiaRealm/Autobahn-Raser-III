
/* ==== FUN_1000_0866 @ 1000:0866 ==== 
 * signature: undefined __stdcall16near FUN_1000_0866(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 1000:0866-1000:0898
 */

/* WARNING: Removing unreachable block (ram,0x1000087f) */

void FUN_1000_0866(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  int unaff_BP;
  bool bVar2;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  if (!bVar2) {
    *param_4 = in_CX;
    *param_3 = extraout_DX;
  }
  FUN_1000_0e19();
  return;
}


