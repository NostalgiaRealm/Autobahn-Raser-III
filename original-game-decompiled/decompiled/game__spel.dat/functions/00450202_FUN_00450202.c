
/* ==== FUN_00450202 @ 00450202 ==== 
 * signature: undefined __cdecl FUN_00450202(char param_1)
 * body: 00450202-004502ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00450202(char param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  void *this;
  longlong lVar4;
  
  lVar4 = __ftol();
  iVar1 = (int)lVar4;
  DVar2 = GetTickCount();
  if (DVar2 - _DAT_007567f8 < 300) {
    if ((17999 < iVar1) || (iVar1 = DAT_007567d4, param_1 == '\0')) goto LAB_004502c1;
  }
  else if (iVar1 < 18000) {
    uVar3 = FUN_005a7c65();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    iVar1 = (&DAT_00756750)[uVar3];
  }
  else if (iVar1 < 25000) {
    uVar3 = FUN_005a7c65();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    iVar1 = *(int *)(&DAT_00756758 + uVar3 * 4);
  }
  else {
    uVar3 = FUN_005a7c65();
    uVar3 = uVar3 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    iVar1 = *(int *)(&DAT_00756760 + uVar3 * 4);
  }
  uVar3 = 0;
  this = (void *)FUN_004a1630(&DAT_0075690c,iVar1);
  FUN_004a0fc0(this,uVar3);
LAB_004502c1:
  _DAT_007567f8 = GetTickCount();
  return;
}


