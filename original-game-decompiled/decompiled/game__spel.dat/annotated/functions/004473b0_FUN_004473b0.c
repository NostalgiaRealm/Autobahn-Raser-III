
/* ==== FUN_004473b0 @ 004473b0 ==== 
 * signature: undefined __stdcall FUN_004473b0(void)
 * body: 004473b0-004473d7
 */

void FUN_004473b0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_004467c0(iVar2);
    iVar2 = iVar2 + 1;
    *(undefined4 *)(&DAT_0074ff68 + iVar1 * 300) = 0;
  } while (iVar2 < 0x46);
  return;
}


