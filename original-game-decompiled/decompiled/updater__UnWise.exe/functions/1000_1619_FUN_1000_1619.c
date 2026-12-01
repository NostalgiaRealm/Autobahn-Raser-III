
/* ==== FUN_1000_1619 @ 1000:1619 ==== 
 * signature: undefined __cdecl16near FUN_1000_1619(uint param_1)
 * body: 1000:1619-1000:16ad
 */

void __cdecl16near FUN_1000_1619(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  int in_BX;
  uint uVar4;
  code *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar6 = 0x1008;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1008_024a + 2) != 0) {
        pcVar5 = (code *)0x1718;
        while( true ) {
          uVar4 = *(uint *)&DAT_1008_0254;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_024e >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1008_024e;
          uVar8 = uVar7;
          do {
            do {
              (*pcVar5)();
              if (!bVar9) {
                uVar3 = extraout_DX;
                if (pcVar5 == (code *)0x1718) goto LAB_1000_1683;
                goto LAB_1000_1680;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar4;
              bVar10 = uVar7 != uVar4;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar4 = *(uint *)((int)*(undefined4 *)&DAT_1008_024e + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_024a >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1008_024a;
            bVar9 = uVar7 < uVar8;
            bVar10 = uVar7 != uVar8;
            uVar8 = uVar7;
          } while (bVar10);
          bVar9 = pcVar5 < (code *)0xc26;
          if (pcVar5 == (code *)0xc26) break;
          pcVar5 = (code *)0xc26;
        }
      }
      FUN_1000_1794();
      uVar3 = extraout_DX_00;
      if (!bVar9) {
LAB_1000_1680:
        FUN_1000_1718();
LAB_1000_1683:
        *(undefined2 *)((int)(undefined4 *)&DAT_1008_024e + 2) = uVar3;
        *(int *)&DAT_1008_024e = in_BX;
        return;
      }
    }
    if (*(int *)&DAT_1008_0248 == 0) {
      return;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1008_0248)(param_1);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}


