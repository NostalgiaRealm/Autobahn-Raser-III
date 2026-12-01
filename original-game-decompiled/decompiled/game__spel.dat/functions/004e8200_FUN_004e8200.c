
/* ==== FUN_004e8200 @ 004e8200 ==== 
 * signature: undefined4 __stdcall FUN_004e8200(void)
 * body: 004e8200-004e822e
 */

undefined4 FUN_004e8200(void)

{
  int iVar1;
  
  if (DAT_0079bb00 == 0) {
    return 0;
  }
  iVar1 = 0;
  if (0 < DAT_0060c73c) {
    do {
      FUN_004e7b80(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0060c73c);
  }
  return 0;
}


