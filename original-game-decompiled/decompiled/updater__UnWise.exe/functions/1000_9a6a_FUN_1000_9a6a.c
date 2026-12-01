
/* ==== FUN_1000_9a6a @ 1000:9a6a ==== 
 * signature: int __cdecl16near FUN_1000_9a6a(void)
 * body: 1000:9a6a-1000:9ad8
 */

int __cdecl16near FUN_1000_9a6a(void)

{
  int iVar1;
  int in_DX;
  
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    iVar1 = FUN_1000_13f0();
    return iVar1;
  }
  iVar1 = DAT_1008_03d0 + -1;
  if ((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) {
    if (DAT_1008_03d0 + -2 != 0 && 0 < iVar1) {
      return DAT_1008_03d0 + -2;
    }
    iVar1 = FUN_1000_b4a8();
    if (in_DX == 0 && iVar1 == 0) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


