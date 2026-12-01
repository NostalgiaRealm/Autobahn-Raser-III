
/* ==== FUN_005b0d95 @ 005b0d95 ==== 
 * signature: int __cdecl FUN_005b0d95(int param_1)
 * body: 005b0d95-005b0dde
 */

int __cdecl FUN_005b0d95(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_007a8afc = 1;
                    /* WARNING: Could not recover jumptable at 0x005b0daf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_007a8afc = 1;
                    /* WARNING: Could not recover jumptable at 0x005b0dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_007a8aa4;
  }
  DAT_007a8afc = (uint)bVar2;
  return param_1;
}


