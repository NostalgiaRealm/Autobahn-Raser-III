
/* ==== FUN_1000_0474 @ 1000:0474 ==== 
 * signature: undefined2 * __cdecl16far FUN_1000_0474(undefined2 * param_1, undefined2 * param_2, uint param_3)
 * body: 1000:0474-1000:053d
 */

undefined2 * __cdecl16far FUN_1000_0474(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  
  puVar10 = (undefined2 *)param_1;
  if (param_3 != 0) {
    uVar15 = (uint)((ulong)param_2 >> 0x10);
    puVar8 = (undefined2 *)param_2;
    uVar13 = (uint)((ulong)param_1 >> 0x10);
    lVar16 = FUN_1000_035e((uint)puVar10,uVar13,(uint)puVar8,uVar15);
    if ((lVar16 < 0) || ((uint)((uint)lVar16 < param_3) <= (uint)((ulong)lVar16 >> 0x10))) {
      while( true ) {
        iVar14 = (int)((ulong)param_1 >> 0x10);
        puVar12 = (undefined2 *)param_1;
        iVar6 = (int)((ulong)param_2 >> 0x10);
        puVar8 = (undefined2 *)param_2;
        uVar15 = ~(uint)puVar12;
        uVar15 = ((param_3 - 1) - uVar15 & -(uint)(param_3 - 1 < uVar15)) + uVar15;
        uVar13 = ~(uint)puVar8;
        uVar15 = (uVar15 - uVar13 & -(uint)(uVar15 < uVar13)) + uVar13 + 1;
        param_3 = param_3 - uVar15;
        for (uVar13 = uVar15 >> 1; uVar13 != 0; uVar13 = uVar13 - 1) {
          puVar4 = puVar12;
          puVar12 = puVar12 + 1;
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar4 = *puVar2;
        }
        for (uVar15 = (uint)((uVar15 & 1) != 0); param_1 = (undefined2 *)CONCAT22(iVar14,puVar12),
            uVar15 != 0; uVar15 = uVar15 - 1) {
          puVar4 = puVar12;
          puVar12 = (undefined2 *)((int)puVar12 + 1);
          puVar2 = puVar8;
          puVar8 = (undefined2 *)((int)puVar8 + 1);
          *(undefined1 *)puVar4 = *(undefined1 *)puVar2;
        }
        if (param_3 == 0) break;
        if (puVar8 == (undefined2 *)0x0) {
          iVar6 = iVar6 + 0x8c;
        }
        param_2 = (undefined2 *)CONCAT22(iVar6,puVar8);
        if (puVar12 == (undefined2 *)0x0) {
          param_1 = (undefined2 *)((ulong)(iVar14 + 0x8c) << 0x10);
          param_2 = (undefined2 *)CONCAT22(iVar6,puVar8);
        }
      }
    }
    else {
      uVar7 = param_3 - 1;
      puVar9 = (undefined1 *)((int)puVar8 + uVar7);
      if (CARRY2((uint)puVar8,uVar7)) {
        uVar15 = uVar15 + 0x8c;
      }
      puVar11 = (undefined1 *)((int)puVar10 + uVar7);
      if (CARRY2((uint)puVar10,uVar7)) {
        uVar13 = uVar13 + 0x8c;
      }
      while( true ) {
        puVar5 = puVar9 + ((int)(puVar11 +
                                ((int)(param_3 - 1) - (int)puVar11 &
                                -(uint)((undefined1 *)(param_3 - 1) < puVar11))) - (int)puVar9 &
                          -(uint)(puVar11 + ((int)(param_3 - 1) - (int)puVar11 &
                                            -(uint)((undefined1 *)(param_3 - 1) < puVar11)) < puVar9
                                 )) + 1;
        param_3 = param_3 - (int)puVar5;
        for (; puVar5 != (undefined1 *)0x0; puVar5 = puVar5 + -1) {
          puVar3 = puVar11;
          puVar11 = puVar11 + -1;
          puVar1 = puVar9;
          puVar9 = puVar9 + -1;
          *puVar3 = *puVar1;
        }
        if (param_3 == 0) break;
        if (puVar9 == (undefined1 *)0xffff) {
          uVar15 = uVar15 - 0x8c;
        }
        if (puVar11 == (undefined1 *)0xffff) {
          uVar13 = uVar13 - 0x8c;
        }
      }
    }
  }
  return puVar10;
}


