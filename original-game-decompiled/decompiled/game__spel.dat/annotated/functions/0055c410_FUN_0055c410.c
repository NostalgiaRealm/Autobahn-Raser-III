
/* ==== FUN_0055c410 @ 0055c410 ==== 
 * signature: int __cdecl FUN_0055c410(uint param_1)
 * body: 0055c410-0055c47b
 */

int __cdecl FUN_0055c410(uint param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -3;
  }
  if (param_1 == DAT_007a73a0) {
    return -2;
  }
  if ((DAT_007a6df8 <= param_1) && (param_1 < DAT_007a6df8 + DAT_007a6dec * DAT_007a6df4 * 8)) {
    return (int)(CONCAT44((int)(param_1 - DAT_007a6df8) >> 0x1f,(int)(param_1 - DAT_007a6df8) >> 3)
                / (longlong)DAT_007a6dec);
  }
  iVar1 = FUN_0055a600(DAT_007a749c,param_1);
  if (iVar1 != -1) {
    return iVar1 + DAT_007a6df4;
  }
  return -1;
}


