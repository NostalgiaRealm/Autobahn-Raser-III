
/* ==== FUN_005b3e44 @ 005b3e44 ==== 
 * signature: undefined * __cdecl FUN_005b3e44(int * param_1)
 * body: 005b3e44-005b3f3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __cdecl FUN_005b3e44(int *param_1)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  bVar2 = false;
  iVar1 = *param_1;
  if (iVar1 < 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    iVar4 = iVar1 % 0x7861f80;
    iVar1 = (iVar1 / 0x7861f80) * 4;
    _DAT_007a8d14 = iVar1 + 0x46;
    iVar5 = iVar4;
    if (0x1e1337f < iVar4) {
      iVar5 = iVar4 + -0x1e13380;
      _DAT_007a8d14 = iVar1 + 0x47;
      if (0x1e1337f < iVar5) {
        iVar5 = iVar4 + -0x3c26700;
        _DAT_007a8d14 = iVar1 + 0x48;
        if (iVar5 < 0x1e28500) {
          bVar2 = true;
        }
        else {
          _DAT_007a8d14 = iVar1 + 0x49;
          iVar5 = iVar4 + -0x5a4ec00;
        }
      }
    }
    _DAT_007a8d1c = iVar5 / 0x15180;
    piVar6 = (int *)&DAT_00624280;
    if (!bVar2) {
      piVar6 = (int *)&DAT_006242b4;
    }
    _DAT_007a8d10 = 1;
    piVar7 = piVar6;
    while (piVar7 = piVar7 + 1, *piVar7 < _DAT_007a8d1c) {
      _DAT_007a8d10 = _DAT_007a8d10 + 1;
    }
    _DAT_007a8d10 = _DAT_007a8d10 + -1;
    _DAT_007a8d0c = _DAT_007a8d1c - piVar6[_DAT_007a8d10];
    _DAT_007a8d18 = (*param_1 / 0x15180 + 4) % 7;
    _DAT_007a8d08 = (iVar5 % 0x15180) / 0xe10;
    _DAT_007a8d00 = (iVar5 % 0x15180) % 0xe10;
    _DAT_007a8d04 = _DAT_007a8d00 / 0x3c;
    _DAT_007a8d00 = _DAT_007a8d00 % 0x3c;
    _DAT_007a8d20 = 0;
    puVar3 = &DAT_007a8d00;
  }
  return puVar3;
}


