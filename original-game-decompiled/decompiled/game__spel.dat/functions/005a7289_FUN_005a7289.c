
/* ==== FUN_005a7289 @ 005a7289 ==== 
 * signature: int __cdecl FUN_005a7289(byte * param_1, int param_2, byte * param_3, int param_4, LCID * param_5)
 * body: 005a7289-005a7308
 */

int __cdecl FUN_005a7289(byte *param_1,int param_2,byte *param_3,int param_4,LCID *param_5)

{
  LCID LVar1;
  uint _Size;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2 - (int)param_1;
  uVar4 = param_4 - (int)param_3;
  LVar1 = DAT_007a8a90;
  if (param_5 != (LCID *)0x0) {
    LVar1 = *param_5;
  }
  if (LVar1 == 0) {
    _Size = uVar3;
    if (uVar4 <= uVar3) {
      _Size = uVar4;
    }
    iVar2 = _memcmp(param_1,param_3,_Size);
    if ((iVar2 == 0) && (uVar3 != uVar4)) {
      iVar2 = (-(uint)(uVar3 < uVar4) & 0xfffffffe) + 1;
    }
  }
  else {
    iVar2 = FUN_005acc43(LVar1,0,param_1,uVar3,param_3,uVar4,DAT_007a8aa8);
    if (iVar2 == 0) {
      DAT_007a8a10 = 0x16;
      iVar2 = 0x7fffffff;
    }
    else {
      iVar2 = iVar2 + -2;
    }
  }
  return iVar2;
}


