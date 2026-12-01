
/* ==== FUN_1000_a568 @ 1000:a568 ==== 
 * signature: undefined __cdecl16near FUN_1000_a568(void)
 * body: 1000:a568-1000:a796
 */

void __cdecl16near FUN_1000_a568(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  char local_110 [256];
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int local_4;
  
  uVar2 = GETDC();
  GETPRIVATEPROFILESTRING
            (0x11f0,DAT_1008_03ea,DAT_1008_03ec,0x100,local_110,unaff_SS,0xb7e8,0x1000,0xbd5c,0x1000
             ,0xb70a);
  if (local_110[0] != '\0') {
    puVar7 = FUN_1000_acf2(0x100);
    DAT_1008_0806 = (undefined2)((ulong)puVar7 >> 0x10);
    DAT_1008_0804 = (undefined2 *)puVar7;
    LSTRCPY(0x11f0,local_110,unaff_SS,DAT_1008_0804);
  }
  GETPRIVATEPROFILESTRING
            (0x11f0,DAT_1008_03ea,DAT_1008_03ec,0x100,local_110,unaff_SS,0xbd66,0x1000,0xbd76,0x1000
             ,0xb70a);
  DAT_1008_07b4 = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0,0xbd82,0x1000,0xb70a);
  DAT_1008_03fa = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,8,0xbd96,0x1000,0xb70a);
  uVar3 = GETDEVICECAPS(0x11f0,0x5a);
  iVar4 = MULDIV(0x11f0,0x48,uVar3);
  DAT_1008_07f0 =
       CREATEFONT(0x11f0,local_110,unaff_SS,0x10,0,0,0,
                  CONCAT11((char)((uint)-iVar4 >> 8),DAT_1008_07b4),0,0,1,700,0,0,0);
  iVar4 = GETDEVICECAPS(0x11f0,0xe);
  uVar10 = uVar2;
  iVar5 = GETDEVICECAPS(0x11f0,0xc);
  uVar9 = uVar2;
  DAT_1008_07ba = GETDEVICECAPS(0x11f0,8);
  uVar3 = uVar2;
  DAT_1008_07bc = GETDEVICECAPS(0x11f0,10);
  local_a = uVar2;
  if (7 < iVar5 * iVar4) {
    uVar8 = 0x42;
    uVar2 = GLOBALALLOC(0x11f0,0x184,0);
    puVar7 = (undefined2 *)GLOBALLOCK(0x11f0,uVar2,uVar8,uVar3,uVar9,uVar10);
    local_8 = puVar7;
    ((undefined2 *)puVar7)[1] = 0x60;
    *puVar7 = 0x300;
    iVar4 = 0;
    while( true ) {
      local_8._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
      uVar2 = local_8._2_2_;
      local_8._0_2_ = (undefined2 *)puVar7;
      if (0x5f < iVar4) break;
      iVar5 = 0;
      local_4 = iVar4;
      while( true ) {
        local_8._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
        local_8._0_2_ = (undefined2 *)puVar7;
        if (2 < iVar5) break;
        iVar1 = iVar5 * 2;
        iVar6 = (*(int *)(iVar1 + 0x694) * iVar4) / 0x5f + *(int *)(iVar1 + 0x68e);
        local_8 = puVar7;
        *(int *)(local_10 + iVar1) = iVar6;
        if (iVar6 < 0) {
          *(undefined2 *)(local_10 + iVar5 * 2) = 0;
        }
        puVar7 = local_8;
        if (0xff < *(int *)(local_10 + iVar5 * 2)) {
          *(undefined2 *)(local_10 + iVar5 * 2) = 0xff;
          puVar7 = local_8;
        }
        iVar5 = iVar5 + 1;
      }
      *(undefined1 *)((undefined2 *)local_8 + iVar4 * 2 + 2) = local_10[0];
      *(undefined1 *)((int)(undefined2 *)local_8 + iVar4 * 4 + 5) = local_e;
      *(undefined1 *)((undefined2 *)local_8 + iVar4 * 2 + 3) = local_c;
      *(undefined1 *)((int)(undefined2 *)local_8 + iVar4 * 4 + 7) = 0;
      iVar4 = iVar4 + 1;
    }
    local_4 = DAT_1008_07ae;
    uVar3 = local_8._2_2_;
    DAT_1008_07ae = CREATEPALETTE(0x11f0,(undefined2 *)local_8);
    local_8 = puVar7;
    uVar2 = GLOBALHANDLE(0x11f0,uVar2,uVar3);
    GLOBALFREE(0x11f0,uVar2);
    uVar2 = local_a;
    SELECTPALETTE(0x11f0,0,DAT_1008_07ae);
    if (local_4 != 0) {
      DELETEOBJECT(0x11f0,local_4,uVar2);
    }
    REALIZEPALETTE(0x11f0,local_a);
  }
  RELEASEDC(0x11f0,local_a);
  return;
}


