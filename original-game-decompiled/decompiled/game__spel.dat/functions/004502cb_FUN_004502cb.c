
/* ==== FUN_004502cb @ 004502cb ==== 
 * signature: int __stdcall FUN_004502cb(void)
 * body: 004502cb-00450340
 */

int FUN_004502cb(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iStack00000004;
  
  lVar3 = __ftol();
  iStack00000004 = (int)lVar3;
  if (iStack00000004 < 0xf) {
    return 0;
  }
  if (200 < iStack00000004) {
    iStack00000004 = 200;
  }
  __ftol();
  iVar2 = (-(uint)(DAT_00756684 != 1) & 0xfffffffa) + 0xc;
  iStack00000004 = iVar2;
  lVar3 = __ftol();
  iVar1 = (int)lVar3;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  return iVar1;
}


