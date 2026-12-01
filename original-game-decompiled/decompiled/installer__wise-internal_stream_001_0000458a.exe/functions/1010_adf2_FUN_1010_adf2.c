
/* ==== FUN_1010_adf2 @ 1010:adf2 ==== 
 * signature: int __cdecl16far FUN_1010_adf2(void)
 * body: 1010:adf2-1010:ae0c
 */

int __cdecl16far FUN_1010_adf2(void)

{
  int iVar1;
  
  if (DAT_1018_0482 != 0) {
    iVar1 = ISWINDOWVISIBLE();
    if (iVar1 != 0) {
      return DAT_1018_0482;
    }
  }
  return 0;
}


