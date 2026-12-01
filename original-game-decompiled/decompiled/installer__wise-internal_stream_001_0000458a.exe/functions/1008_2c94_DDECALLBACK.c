
/* ==== DDECALLBACK @ 1008:2c94 ==== 
 * signature: undefined2 __stdcall16far DDECALLBACK(void)
 * body: 1008:2c94-1008:2f8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far DDECALLBACK(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint extraout_DX;
  uint uVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int in_stack_0000001c;
  int in_stack_0000001e;
  undefined1 local_308 [256];
  char local_208;
  byte local_207 [255];
  char local_108;
  undefined1 local_107 [257];
  
  if (in_stack_0000001e == 0x1062) {
    return 1;
  }
  if ((in_stack_0000001e != 0x20b0) || (in_stack_0000001c != 1)) {
    if (in_stack_0000001e == 0x4050) {
      Ordinal_23();
      iVar3 = LSTRCMPI(0x1098,0xb43a,0x1010,local_107);
      if (iVar3 == 0) {
        *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
      }
      else {
        Ordinal_16(0x1098,0,0,0xff,0,&local_208);
        FUN_1010_41f6(local_107,unaff_SS,&local_208,unaff_SS);
      }
      return 0x8000;
    }
    return 0;
  }
  Ordinal_23();
  if (local_108 == '*') {
    uVar7 = 0x1098;
    Ordinal_23(0x1098,0x3ec,0xff,0,&local_208);
    local_308[0] = 0;
    if (local_208 == '*') {
      FUN_1000_035e(DAT_1018_0124,DAT_1018_0126,DAT_1018_0ac4,DAT_1018_0ac6);
      uVar7 = 0x1098;
      _WSPRINTF(0x1000,local_308);
      if (DAT_1018_05c2 != 0) {
        local_308[0] = 0x45;
      }
    }
    else if (local_208 == 'E') {
      *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 4;
      DAT_1018_05c2 = 1;
      DAT_1018_05c4 = 0;
      if (DAT_1018_0474 != 0) {
        POSTMESSAGE(0x1098,0,0,0,0x10);
      }
      uVar4 = _DAT_1018_05aa & 0xff;
      while( true ) {
        uVar7 = 0x1098;
        uVar4 = uVar4 - 1;
        if ((int)uVar4 < 0) break;
        POSTMESSAGE(0x1098,0,0,0,0x10);
      }
    }
    else if (local_208 == 'G') {
      DAT_1018_05c4 = 0;
    }
    else if (local_208 == 'B') {
      uVar4 = extraout_DX;
      if (DAT_1018_0b96 != 0 || DAT_1018_0b94 != (uint *)0x0) {
        uVar7 = 0x1000;
        FUN_1000_0e6a(_DAT_1018_0b94);
      }
      _DAT_1018_0b94 = (uint *)0x0;
      if (local_207[0] != 0) {
        puVar1 = FUN_1000_0e8b(0x400);
        _DAT_1018_0b94 = (uint *)CONCAT22(uVar4,puVar1);
        pbVar5 = local_207;
        iVar3 = 0;
        while (uVar7 = 0x1000, *pbVar5 != 0) {
          uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,pbVar5));
          puVar1 = DAT_1018_0b94 + iVar3 * 2;
          uVar7 = DAT_1018_0b96;
          *puVar1 = uVar2;
          puVar1[1] = uVar4;
          for (; *pbVar5 == 0x20; pbVar5 = pbVar5 + 1) {
          }
          for (; (*pbVar5 != 0 && (*pbVar5 != 0x20)); pbVar5 = pbVar5 + 1) {
          }
          iVar3 = iVar3 + 1;
        }
        uVar6 = (undefined2)((ulong)_DAT_1018_0b94 >> 0x10);
        puVar1 = (uint *)_DAT_1018_0b94;
        puVar1[iVar3 * 2] = 0xffff;
        puVar1[iVar3 * 2 + 1] = 0xffff;
      }
    }
    else if ((local_208 == 'N') || (local_208 == 'V')) goto LAB_1008_2ea4;
  }
  else {
    uVar7 = 0x1010;
    FUN_1010_416a(&local_108,unaff_SS,local_308,unaff_SS);
  }
  LSTRLEN(uVar7,local_308);
LAB_1008_2ea4:
  uVar7 = Ordinal_14(0x1098,0);
  return uVar7;
}


