
/* ==== FUN_1000_0e8b @ 1000:0e8b ==== 
 * signature: uint * __cdecl16far FUN_1000_0e8b(uint param_1)
 * body: 1000:0e8b-1000:0f31
 */

uint * __cdecl16far FUN_1000_0e8b(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int in_BX;
  uint uVar5;
  code *pcVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint *puVar11;
  uint uVar12;
  
  uVar7 = 0x1018;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1018_036e + 2) != 0) {
        pcVar6 = (code *)0x1298;
        while( true ) {
          uVar5 = *(uint *)&DAT_1018_0378;
          uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1018_0372 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1018_0372;
          uVar12 = uVar8;
          do {
            do {
              unaff_CS = 0x1000;
              puVar11 = (uint *)(*pcVar6)();
              uVar4 = (undefined2)((ulong)puVar11 >> 0x10);
              if (!bVar9) {
                if (pcVar6 == (code *)0x1298) goto LAB_1000_0efc;
                goto LAB_1000_0ef9;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar8 < uVar5;
              bVar10 = uVar8 != uVar5;
              uVar8 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar5 = *(uint *)((int)*(undefined4 *)&DAT_1018_0372 + 0x14);
            uVar8 = (uint)((ulong)*(undefined4 *)&DAT_1018_036e >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1018_036e;
            bVar9 = uVar8 < uVar12;
            bVar10 = uVar8 != uVar12;
            uVar12 = uVar8;
          } while (bVar10);
          bVar9 = pcVar6 < (code *)0x113a;
          if (pcVar6 == (code *)0x113a) break;
          pcVar6 = (code *)0x113a;
        }
      }
      FUN_1000_10aa();
      uVar4 = extraout_DX;
      if (!bVar9) {
LAB_1000_0ef9:
        puVar2 = FUN_1000_1298();
        puVar11 = (uint *)CONCAT22(uVar4,puVar2);
LAB_1000_0efc:
        *(undefined2 *)((int)(undefined4 *)&DAT_1018_0372 + 2) = (int)((ulong)puVar11 >> 0x10);
        *(int *)&DAT_1018_0372 = in_BX;
        return (uint *)puVar11;
      }
    }
    if (*(int *)&DAT_1018_036c == 0 && *(int *)&DAT_1018_036a == 0) {
      return (uint *)0x0;
    }
    iVar3 = (*(code *)*(undefined2 *)&DAT_1018_036a)(unaff_CS,param_1);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}


