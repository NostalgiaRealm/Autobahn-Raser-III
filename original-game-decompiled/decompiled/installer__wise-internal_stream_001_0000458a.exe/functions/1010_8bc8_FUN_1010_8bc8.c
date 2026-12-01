
/* ==== FUN_1010_8bc8 @ 1010:8bc8 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_8bc8(void)
 * body: 1010:8bc8-1010:8f01
 */

undefined2 __cdecl16far FUN_1010_8bc8(void)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int in_stack_0000000c;
  int in_stack_0000000e;
  int iVar8;
  int local_306;
  int iStack_304;
  int iStack_302;
  int iStack_300;
  undefined1 local_106 [256];
  int local_6;
  int local_4;
  
  lVar4 = CONCAT22(DAT_1018_09ae,DAT_1018_09ac);
  uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
  local_4 = 0;
  local_6 = 0;
  local_106[0] = 0;
  if (DAT_1018_09ae == 0 && DAT_1018_09ac == 0) {
    uVar5 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
    lVar1 = CONCAT22(DAT_1018_09ae,DAT_1018_09ac);
    if ((DAT_1018_09a8 != 0 || DAT_1018_09a6 != 0) &&
       (uVar5 = uVar7, lVar1 = lVar4, DAT_1018_048c != 0)) {
      lVar4 = (*DAT_1018_0baa)();
      uVar5 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
      DAT_1018_09ae = (int)((ulong)lVar4 >> 0x10);
      DAT_1018_09ac = (uint)lVar4;
      if (lVar4 == 0) {
        local_6 = -10;
        local_4 = -1;
        lVar1 = 0;
      }
      else {
        pcVar6 = (code *)(*DAT_1018_0b98)();
        DAT_1018_122a = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1018_1228 = (code *)pcVar6;
        uVar5 = (*DAT_1018_0b98)();
        lVar1 = CONCAT22(DAT_1018_09ae,DAT_1018_09ac);
      }
    }
    DAT_1018_09ae = (int)((ulong)lVar1 >> 0x10);
    DAT_1018_09ac = (uint)lVar1;
    DAT_1018_1222 = (undefined2)((ulong)uVar5 >> 0x10);
    DAT_1018_1220 = (undefined2)uVar5;
    uVar3 = unaff_CS;
    if ((DAT_1018_09a4 != 0 || DAT_1018_09a2 != 0) && (lVar1 == 0)) {
      uVar3 = 0x1098;
      DAT_1018_09ac = LOADLIBRARY(unaff_CS,DAT_1018_09a2);
      uVar5 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
      DAT_1018_09ae = 0;
      if (DAT_1018_09ac < 0x20) {
        local_6 = -10;
        local_4 = -1;
        lVar1 = 0;
      }
      else {
        pcVar6 = (code *)GETPROCADDRESS(0x1098,0xbe6e,0x1010);
        DAT_1018_122a = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1018_1228 = (code *)pcVar6;
        uVar3 = 0x1098;
        uVar5 = GETPROCADDRESS(0x1098,0xbe72,0x1010);
        lVar1 = CONCAT22(DAT_1018_09ae,DAT_1018_09ac);
        DAT_1018_067a = 1;
      }
    }
    unaff_CS = uVar3;
    uVar7 = uVar5;
    lVar4 = lVar1;
    if (lVar1 == 0) {
      local_6 = -0xb;
      local_4 = -1;
    }
  }
  DAT_1018_09ae = (int)((ulong)lVar4 >> 0x10);
  DAT_1018_09ac = (uint)lVar4;
  DAT_1018_1222 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_1220 = (undefined2)uVar7;
  if (local_4 == 0 && local_6 == 0) {
    uVar3 = 0x1098;
    iVar8 = DAT_1018_0482;
    SETTIMER(unaff_CS,0,0,0xfa,0x4d2);
    uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
    if ((DAT_1018_048c != 0) && (uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220), DAT_1018_067a == 0))
    {
      uVar3 = 0x1010;
      iVar2 = DAT_1018_05bc._2_2_;
      local_6 = _WOWCALLPROC32();
      local_4 = iVar2;
      uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
      if ((local_6 == -1) &&
         ((uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220), iVar2 == -1 &&
          (uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220), DAT_1018_09a4 != 0 || DAT_1018_09a2 != 0))
         )) {
        _WOWCALLPROC32();
        DAT_1018_1222 = 0;
        DAT_1018_1220 = 0;
        if (DAT_1018_0472 != 0 || DAT_1018_0470 != (code *)0x0) {
          (*DAT_1018_0470)(0x1010,DAT_1018_09ac,DAT_1018_09ae,iVar8);
        }
        iStack_300 = DAT_1018_09a4;
        iStack_302 = DAT_1018_09a2;
        iStack_304 = 0x1010;
        uVar3 = 0x1098;
        local_306 = -0x7212;
        DAT_1018_09ac = LOADLIBRARY();
        DAT_1018_09ae = 0;
        if (DAT_1018_09ac == 0) {
          local_6 = -10;
          local_4 = -1;
          uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
        }
        else {
          iStack_304 = 0x1010;
          local_306 = -0x4192;
          iStack_302 = DAT_1018_09ac;
          pcVar6 = (code *)GETPROCADDRESS(0x1098);
          DAT_1018_122a = (undefined2)((ulong)pcVar6 >> 0x10);
          DAT_1018_1228 = (code *)pcVar6;
          iStack_304 = DAT_1018_09ac;
          local_306 = 0x1010;
          uVar3 = 0x1098;
          uVar7 = GETPROCADDRESS(0x1098,0xbe72);
          DAT_1018_067a = 1;
        }
      }
    }
    DAT_1018_1222 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_1220 = (undefined2)uVar7;
    if (DAT_1018_067a != 0) {
      local_306 = DAT_1018_05bc._2_2_;
      local_6 = (*DAT_1018_1228)(uVar3,local_106);
      uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
      local_4 = local_6 >> 0xf;
    }
    DAT_1018_1222 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_1220 = (undefined2)uVar7;
    local_306 = DAT_1018_0482;
    unaff_CS = 0x1098;
    KILLTIMER(uVar3,0x4d2);
    lVar4 = CONCAT22(DAT_1018_09ae,DAT_1018_09ac);
    uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
  }
  DAT_1018_09ae = (int)((ulong)lVar4 >> 0x10);
  DAT_1018_09ac = (uint)lVar4;
  DAT_1018_1222 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1018_1220 = (undefined2)uVar7;
  if (local_4 < 0) {
    if (((in_stack_0000000c != -1) || (in_stack_0000000e != -1)) &&
       ((in_stack_0000000c != -3 || (in_stack_0000000e != -1)))) {
      _WSPRINTF(unaff_CS,&local_306);
      LSTRCAT(0x1098,local_106,unaff_SS,&local_306);
      FUN_1008_cdac((char *)&local_306,unaff_SS);
      lVar4 = CONCAT22(DAT_1018_09ae,DAT_1018_09ac);
      uVar7 = CONCAT22(DAT_1018_1222,DAT_1018_1220);
    }
    DAT_1018_09ae = (int)((ulong)lVar4 >> 0x10);
    DAT_1018_09ac = (uint)lVar4;
    DAT_1018_1222 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1018_1220 = (undefined2)uVar7;
    return 2;
  }
  return 0;
}


