
/* ==== FUN_0052cc00 @ 0052cc00 ==== 
 * signature: undefined __fastcall FUN_0052cc00(int param_1)
 * body: 0052cc00-0052cc15
 */

void __fastcall FUN_0052cc00(int param_1)

{
  FILE *pFVar1;
  
  pFVar1 = *(FILE **)(param_1 + 0x44);
  if ((pFVar1 != (FILE *)0x0) && (pFVar1 != (FILE *)&DAT_006229a8)) {
    FUN_005a7fdc(pFVar1);
  }
  return;
}


