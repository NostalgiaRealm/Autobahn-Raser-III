
/* ==== F30 @ 1010:331e ==== 
 * signature: undefined2 __stdcall16far F30(int param_1, undefined2 param_2)
 * body: 1010:331e-1010:356f
 */

undefined2 __stdcall16far F30(int param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_SS;
  long lVar5;
  char local_610 [512];
  char local_410 [256];
  uint local_310 [128];
  byte local_210 [256];
  byte local_110 [256];
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  local_10 = 0;
  uVar2 = *(undefined2 *)(param_1 + 0x1a);
  local_a._2_2_ = uVar2;
  pcVar1 = FUN_1010_4606((char *)local_110,unaff_SS,(char *)*(undefined2 *)(param_1 + 0x18),uVar2);
  local_a._2_2_ = uVar2;
  local_6 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_110));
  uVar3 = (int)local_6 >> 0xf;
  if ((local_6 & 0x40) != 0) {
    local_6 = local_6 & 0xffbf;
    local_6 = local_6 | 0x200;
  }
  local_4 = uVar3;
  pcVar1 = FUN_1010_4606((char *)local_210,unaff_SS,pcVar1,local_a._2_2_);
  local_a._2_2_ = uVar3;
  pcVar1 = FUN_1010_4606((char *)local_110,unaff_SS,pcVar1,uVar3);
  local_a._2_2_ = uVar3;
  FUN_1010_4606((char *)local_310,unaff_SS,pcVar1,uVar3);
  if (((char)local_310[0] != '0') && ((char)local_310[0] != '\0')) {
    local_6 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_310));
    local_4 = uVar3;
  }
  if ((((local_4 & 0x3fff) == 0 && (local_6 & 0xff7f) == 0) || (*(char *)(param_1 + 0x14) == '\x01')
      ) || (DAT_1018_048c == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_1008_b590(local_210,unaff_SS,local_210,unaff_SS);
    FUN_1008_b590(local_110,unaff_SS,local_110,unaff_SS);
    LSTRCPY(0x1008,local_110,unaff_SS,local_410);
    FUN_1010_49a6(local_410,unaff_SS);
    FUN_1000_010e(local_310,unaff_SS,0x100);
    uVar2 = 0x1000;
    FUN_1000_068a();
    local_a = (*DAT_1018_0baa)(0x1000,0,0,0,0,local_110);
    if (local_a == 0) {
      _WSPRINTF(0x1000,local_610);
      FUN_1008_cdac(local_610,unaff_SS);
      uVar2 = 1;
    }
    else {
      iVar4 = 0;
      local_e = (*DAT_1018_0b98)(0x1000,0xbc78,0x1010,local_a);
      lVar5 = local_e;
      if (local_e == 0) {
        lVar5 = (*DAT_1018_0b98)(0x1000,0xbc86,0x1010,local_a);
        if (lVar5 == 0) {
          iVar4 = -999;
        }
      }
      local_e = lVar5;
      if (iVar4 == 0) {
        uVar2 = 0x1010;
        iVar4 = _WOWCALLPROC32();
      }
      if (iVar4 < 0) {
        _WSPRINTF(uVar2,local_410);
        uVar2 = 0x1008;
        FUN_1008_1a56(local_410,unaff_SS);
      }
      else if (iVar4 == 1) {
        uVar2 = 0x1010;
        FUN_1010_41f6(0xbab4,0x1010,0xbab2,0x1010);
      }
      (*DAT_1018_0470)(uVar2,local_a);
      uVar2 = local_10;
    }
    FUN_1000_068a();
  }
  return uVar2;
}


