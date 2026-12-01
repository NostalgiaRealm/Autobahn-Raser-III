
/* ==== FUN_005659e2 @ 005659e2 ==== 
 * signature: undefined __fastcall FUN_005659e2(int param_1)
 * body: 005659e2-005659ef
 */

void __fastcall FUN_005659e2(int param_1)

{
  float fVar1;
  double dVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  double *pdVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  uint *puVar11;
  uint *puStack_60;
  int iStack_5c;
  ushort uStack_50;
  ushort uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined8 uStack_48;
  double dStack_40;
  float fStack_30;
  float fStack_2c;
  undefined1 auStack_24 [16];
  void *pvStack_14;
  code *pcStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  pcStack_10 = FUN_005c7200;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  FUN_0053c290(auStack_24,0x400,0x10,0);
  uStack_50 = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  uStack_4a = 0;
  uStack_c = 1;
  uVar8 = (uint)*(ushort *)(param_1 + 2);
  while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
    piVar7 = *(int **)(*(int *)(param_1 + 4) + uVar8 * 4);
    iStack_5c = (int)(short)piVar7[3];
    iVar3 = *piVar7;
    if (-1 < iStack_5c + -1) {
      puStack_60 = (uint *)(piVar7 + 5);
      do {
        iVar9 = 3;
        puVar11 = puStack_60;
        do {
          pfVar10 = (float *)((int)piVar7 + (*puVar11 & 0xffff) * 0x10 + iVar3);
          iVar5 = FUN_0053c310(auStack_24,(byte *)pfVar10);
          if (iVar5 == 0) {
            FUN_0053c390(auStack_24,(byte *)pfVar10,pfVar10);
            pdVar6 = operator_new(0x20);
            if (pdVar6 == (double *)0x0) {
              pdVar6 = (double *)0x0;
            }
            else {
              fVar1 = *pfVar10;
              fStack_30 = pfVar10[1];
              fStack_2c = pfVar10[2];
              dVar2 = (double)fStack_30;
              uStack_48._0_4_ = SUB84(dVar2,0);
              uStack_48._4_4_ = (undefined4)((ulonglong)dVar2 >> 0x20);
              dStack_40 = (double)fStack_2c;
              *(undefined4 *)(pdVar6 + 1) = (undefined4)uStack_48;
              *pdVar6 = (double)fVar1;
              *(undefined4 *)((int)pdVar6 + 0xc) = uStack_48._4_4_;
              pdVar6[2] = dStack_40;
              uStack_48 = dVar2;
            }
            if (uStack_50 <= uStack_4e) {
              FUN_0052a190(&uStack_50);
            }
            *(double **)(CONCAT22(uStack_4a,uStack_4c) + (uint)uStack_4e * 4) = pdVar6;
            uStack_4e = uStack_4e + 1;
          }
          puVar11 = puVar11 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        puStack_60 = puStack_60 + 4;
        iStack_5c = iStack_5c + -1;
      } while (iStack_5c != 0);
    }
  }
  piVar7 = FUN_00556820((int)&uStack_50);
  *(int **)(param_1 + 8) = piVar7;
  uVar8 = (uint)uStack_4e;
  while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
    FUN_00599079(*(LPVOID *)(CONCAT22(uStack_4a,uStack_4c) + uVar8 * 4));
  }
  puVar4 = (undefined8 *)CONCAT22(uStack_4a,uStack_4c);
  if (puVar4 != &uStack_48) {
    if (puVar4 != (undefined8 *)0x0) {
      FUN_005a95cc(puVar4);
      uStack_4c = 0;
      uStack_4a = 0;
    }
    uStack_50 = 0;
  }
  uStack_4e = 0;
  uStack_c = 0xffffffff;
  FUN_0053c2c0((int)auStack_24);
  ExceptionList = pvStack_14;
  return;
}


