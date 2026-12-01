
/* ==== FUN_0055cf50 @ 0055cf50 ==== 
 * signature: undefined __stdcall FUN_0055cf50(void)
 * body: 0055cf50-0055cfd9
 */

void FUN_0055cf50(void)

{
  int iVar1;
  int local_4;
  
  if (DAT_007a6d94 == 0) {
    if ((DAT_007a6bdc != 0 || DAT_007a6c18 != 0) || DAT_007a6dc0 != 0) {
      FUN_0055e1f0(DAT_007a73b0);
      FUN_0055e120((uint)DAT_007a73b0);
      FUN_0055d3c0((int)DAT_007a73b0,0);
      return;
    }
    if (DAT_007a6c48 == 0) {
      iVar1 = FUN_0056d370(DAT_007a82bc,&local_4);
      if (iVar1 != 0) {
        FUN_0055e120((uint)DAT_007a73b0);
        FUN_0055d3c0((int)DAT_007a73b0,0);
      }
    }
  }
  return;
}


