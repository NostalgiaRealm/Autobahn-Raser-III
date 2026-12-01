
/* ==== FUN_1000_138e @ 1000:138e ==== 
 * signature: undefined __cdecl16near FUN_1000_138e(void)
 * body: 1000:138e-1000:14d0
 */

void __cdecl16near FUN_1000_138e(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int local_4;
  
  if (((DAT_1008_0380 != 0) || (DAT_1008_0382 != 0)) || (DAT_1008_0384 != 0)) {
    uVar9 = DAT_1008_0364;
    uVar2 = GETDC();
    local_a = uVar2;
    iVar3 = GETDEVICECAPS(0x1020,0xe);
    uVar7 = local_a;
    iVar4 = GETDEVICECAPS(0x1020,0xc);
    if (7 < iVar4 * iVar3) {
      uVar10 = 0x42;
      uVar5 = GLOBALALLOC(0x1020,0x184,0);
      puVar8 = (undefined2 *)GLOBALLOCK(0x1020,uVar5,uVar10,uVar7,uVar2,uVar9);
      local_8 = puVar8;
      ((undefined2 *)puVar8)[1] = 0x60;
      *puVar8 = 0x300;
      iVar3 = 0;
      while( true ) {
        local_8._2_2_ = (undefined2)((ulong)puVar8 >> 0x10);
        uVar7 = local_8._2_2_;
        local_8._0_2_ = (undefined2 *)puVar8;
        if (0x5f < iVar3) break;
        iVar4 = 0;
        local_4 = iVar3;
        while( true ) {
          local_8._2_2_ = (undefined2)((ulong)puVar8 >> 0x10);
          local_8._0_2_ = (undefined2 *)puVar8;
          if (2 < iVar4) break;
          iVar1 = iVar4 * 2;
          iVar6 = (*(int *)(iVar1 + 0x380) * iVar3) / 0x5f + *(int *)(iVar1 + 0x37a);
          local_8 = puVar8;
          *(int *)(local_10 + iVar1) = iVar6;
          if (iVar6 < 0) {
            *(undefined2 *)(local_10 + iVar4 * 2) = 0;
          }
          puVar8 = local_8;
          if (0xff < *(int *)(local_10 + iVar4 * 2)) {
            *(undefined2 *)(local_10 + iVar4 * 2) = 0xff;
            puVar8 = local_8;
          }
          iVar4 = iVar4 + 1;
        }
        *(undefined1 *)((undefined2 *)local_8 + iVar3 * 2 + 2) = local_10[0];
        *(undefined1 *)((int)(undefined2 *)local_8 + iVar3 * 4 + 5) = local_e;
        *(undefined1 *)((undefined2 *)local_8 + iVar3 * 2 + 3) = local_c;
        *(undefined1 *)((int)(undefined2 *)local_8 + iVar3 * 4 + 7) = 0;
        iVar3 = iVar3 + 1;
      }
      local_4 = DAT_1008_0434;
      uVar9 = local_8._2_2_;
      DAT_1008_0434 = CREATEPALETTE(0x1020,(undefined2 *)local_8);
      local_8 = puVar8;
      uVar7 = GLOBALHANDLE(0x1020,uVar7,uVar9);
      GLOBALFREE(0x1020,uVar7);
      uVar7 = local_a;
      SELECTPALETTE(0x1020,0,DAT_1008_0434);
      if (local_4 != 0) {
        DELETEOBJECT(0x1020,local_4,uVar7);
      }
      REALIZEPALETTE(0x1020,local_a);
    }
    RELEASEDC(0x1020,local_a);
  }
  return;
}


