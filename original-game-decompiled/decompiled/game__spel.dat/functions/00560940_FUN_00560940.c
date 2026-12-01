
/* ==== FUN_00560940 @ 00560940 ==== 
 * signature: int __cdecl FUN_00560940(int param_1)
 * body: 00560940-00560988
 */

int __cdecl FUN_00560940(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < param_1) {
    if (param_1 < DAT_007a6df4) {
      return DAT_007a6df8 + DAT_007a6dec * param_1 * 8;
    }
    iVar2 = param_1 - DAT_007a6df4;
    iVar1 = FUN_0055aa40(DAT_007a749c);
    if (iVar2 < iVar1) {
      return DAT_007a749c[iVar2 + 1];
    }
  }
  return 0;
}


