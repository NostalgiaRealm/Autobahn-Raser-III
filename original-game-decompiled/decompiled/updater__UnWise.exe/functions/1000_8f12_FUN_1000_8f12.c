
/* ==== FUN_1000_8f12 @ 1000:8f12 ==== 
 * signature: undefined __cdecl16near FUN_1000_8f12(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5)
 * body: 1000:8f12-1000:9256
 */

void __cdecl16near
FUN_1000_8f12(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  int unaff_SS;
  char *pcVar5;
  undefined4 uVar6;
  long lVar7;
  code *pcVar8;
  undefined2 uVar9;
  char local_228 [256];
  char local_128 [256];
  undefined1 local_28 [18];
  undefined4 local_16;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  LSTRCPY(unaff_CS,param_1,param_2,DAT_1008_0796);
  LSTRCAT(0x11f0,param_3,param_4,DAT_1008_0796);
  pcVar5 = (char *)CONCAT22(DAT_1008_0796,DAT_1008_07cc);
  iVar2 = GETDLGITEM(0x11f0,0x3ef);
  FUN_1000_8868(iVar2,pcVar5);
  FUN_1000_7fd0(DAT_1008_0796,DAT_1008_0798);
  iVar2 = unaff_SS;
  LSTRCPY(0x11f0,param_3,param_4,local_128);
  pcVar5 = FUN_1000_acb2(local_128,unaff_SS);
  local_6._2_2_ = (uint)((ulong)pcVar5 >> 0x10);
  if (local_128 < (char *)pcVar5) {
    ((char *)pcVar5)[-1] = '\0';
  }
  FUN_1000_9cba(local_128,unaff_SS,0);
  FUN_1000_1143();
  uVar6 = CONCAT22(iVar2,param_4);
  iVar2 = LSTRLEN(0x11f0,param_3);
  uVar3 = (iVar2 + param_3) - 3;
  local_6._2_2_ = param_4;
  if (uVar3 < param_3) {
    uVar3 = param_3;
  }
  uVar4 = 0x11f0;
  uVar9 = param_4;
  iVar2 = LSTRCMPI(0x11f0,0xb6f6,0x1000,uVar3);
  if (iVar2 == 0) {
    LSTRCPY(0x11f0,param_3,param_4,local_228);
    FUN_1000_9cba(local_228,unaff_SS,0);
    uVar3 = Ordinal_20(0x11f0,1,local_128);
    if (0x20 < uVar3) {
      bVar1 = true;
      local_6._2_2_ = uVar3;
      while (bVar1) {
        while (iVar2 = PEEKMESSAGE(0x11f0,1,0,0,0,local_28,unaff_SS), iVar2 != 0) {
          TRANSLATEMESSAGE(0x11f0,local_28);
          DISPATCHMESSAGE(0x11f0,local_28);
        }
        iVar2 = GETMODULEUSAGE(0x11f0,uVar3);
        if (iVar2 < 1) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
    }
  }
  else {
    iVar2 = FUN_1000_9fa4(param_3,param_4);
    if ((iVar2 == 0) || (DAT_1008_03d0 != 0)) {
      if (iVar2 == 0) {
        uVar9 = 0x1000;
        uVar3 = LOADLIBRARY(0x11f0,0xbc22);
        if (0x1f < uVar3) {
          local_6._2_2_ = uVar3;
          local_16 = (code *)GETPROCADDRESS(0x11f0,0xbbde,0x1000);
          if (local_16 != (code *)0x0) {
            iVar2 = (*(code *)local_16)(0x11f0,0,0,uVar3,uVar9);
            if (iVar2 == 0) {
              uVar9 = 0x1000;
              local_6._0_2_ = LOADLIBRARY(0x11f0,0xbc2c);
              uVar3 = LOADLIBRARY(0x11f0,param_3);
              local_a._2_2_ = uVar3;
              if (0x1f < uVar3) {
                if (param_5 == 0) {
                  uVar4 = 0xbbfe;
                }
                else {
                  uVar4 = 0xbbec;
                }
                local_10 = 0x1000;
                local_e = (code *)GETPROCADDRESS(0x11f0,uVar4,0x1000);
                if (local_e != (code *)0x0) {
                  (*(code *)local_e)(0x11f0,uVar3,param_4,uVar9);
                }
                FREELIBRARY(0x11f0,local_a._2_2_);
              }
              if (0x1f < (uint)local_6) {
                FREELIBRARY(0x11f0,(uint)local_6);
              }
            }
          }
          uVar3 = local_6._2_2_;
          pcVar8 = (code *)GETPROCADDRESS(0x11f0,0xbc12,0x1000);
          local_e = pcVar8;
          if (pcVar8 != (code *)0x0) {
            (*(code *)pcVar8)(0x11f0,uVar3);
          }
          FREELIBRARY(0x11f0,local_6._2_2_);
        }
      }
      else {
        local_6 = (*DAT_1008_07f2)(0x11f0,0,0,0,0,0xbbd4,0x1000,uVar9,uVar6);
        if (local_6 != 0) {
          uVar6 = (*DAT_1008_07e0)(0x11f0,0xbbde,0x1000,local_6);
          local_e._2_2_ = (uint)((ulong)uVar6 >> 0x10);
          uVar3 = local_e._2_2_ | (uint)uVar6;
          if (uVar3 != 0) {
            uVar4 = 0x1000;
            iVar2 = FUN_1000_b4a8();
            if (uVar3 == 0 && iVar2 == 0) {
              local_a = (*DAT_1008_07f2)(0x1000,0,0,0,0,param_3,param_4);
              if (local_a != 0) {
                if (param_5 == 0) {
                  uVar9 = 0xbbfe;
                }
                else {
                  uVar9 = 0xbbec;
                }
                local_10 = 0x1000;
                local_e = (code *)(*DAT_1008_07e0)(0x1000,uVar9,0x1000,local_a);
                if (local_e != (code *)0x0) {
                  FUN_1000_b4a8();
                }
                uVar4 = 0x1000;
                (*DAT_1008_03c0)(0x1000,local_a);
              }
            }
          }
          lVar7 = (*DAT_1008_07e0)(uVar4,0xbc12,0x1000,local_6);
          local_e._2_2_ = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            uVar4 = 0x1000;
            FUN_1000_b4a8();
          }
          (*DAT_1008_03c0)(uVar4,local_6);
        }
      }
    }
  }
  return;
}


