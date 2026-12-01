
/* ==== FUN_1000_07fb @ 1000:07fb ==== 
 * signature: undefined __cdecl16near FUN_1000_07fb(uint param_1)
 * body: 1000:07fb-1000:088f
 */

void __cdecl16near FUN_1000_07fb(uint param_1)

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
      if (*(int *)((int)(undefined4 *)&DAT_1008_01ec + 2) != 0) {
        pcVar5 = (code *)0x8fa;
        while( true ) {
          uVar4 = *(uint *)&DAT_1008_01f6;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_01f0 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1008_01f0;
          uVar8 = uVar7;
          do {
            do {
              (*pcVar5)();
              if (!bVar9) {
                uVar3 = extraout_DX;
                if (pcVar5 == (code *)0x8fa) goto LAB_1000_0865;
                goto LAB_1000_0862;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar4;
              bVar10 = uVar7 != uVar4;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar4 = *(uint *)((int)*(undefined4 *)&DAT_1008_01f0 + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_01ec >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1008_01ec;
            bVar9 = uVar7 < uVar8;
            bVar10 = uVar7 != uVar8;
            uVar8 = uVar7;
          } while (bVar10);
          bVar9 = pcVar5 < (code *)0x5ea;
          if (pcVar5 == (code *)0x5ea) break;
          pcVar5 = (code *)0x5ea;
        }
      }
      FUN_1000_0976();
      uVar3 = extraout_DX_00;
      if (!bVar9) {
LAB_1000_0862:
        FUN_1000_08fa();
LAB_1000_0865:
        *(undefined2 *)((int)(undefined4 *)&DAT_1008_01f0 + 2) = uVar3;
        *(int *)&DAT_1008_01f0 = in_BX;
        return;
      }
    }
    if (*(int *)&DAT_1008_01ea == 0) {
      return;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1008_01ea)(param_1);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}


