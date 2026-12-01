
/* ==== FUN_004e87a7 @ 004e87a7 ==== 
 * signature: int __stdcall FUN_004e87a7(int param_1)
 * body: 004e87a7-004e87af
 */

int FUN_004e87a7(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    DAT_0079bb94 = 0;
    return 1;
  }
  iVar1 = DAT_0079bb94;
  if (DAT_0079bb84 != 0) {
    while( true ) {
      if (iVar1 == DAT_0079bb34) {
        DAT_0079bb94 = 0;
        return -1;
      }
      if (*(int *)(DAT_0079bb30 + 4 + iVar1 * 8) == 3) break;
      iVar1 = iVar1 + 1;
    }
    DAT_0079bb94 = iVar1 + 1;
    return iVar1 + 0x41;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_s__d____error_attempting_to_find_0060cc04);
}


