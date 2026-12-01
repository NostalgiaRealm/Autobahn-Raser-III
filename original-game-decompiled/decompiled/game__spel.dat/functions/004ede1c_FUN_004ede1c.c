
/* ==== FUN_004ede1c @ 004ede1c ==== 
 * signature: undefined __stdcall FUN_004ede1c(void)
 * body: 004ede1c-004ede52
 */

void FUN_004ede1c(void)

{
  int iVar1;
  
  if (DAT_0060e598 != 0xffffffff) {
    iVar1 = FUN_004dd120(DAT_0060e598);
    while ((iVar1 != 0 && (iVar1 = FUN_004e9430(), iVar1 == 0))) {
      iVar1 = FUN_004dd120(DAT_0060e598);
    }
  }
  return;
}


