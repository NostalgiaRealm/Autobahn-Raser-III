
/* ==== FUN_0056a0f0 @ 0056a0f0 ==== 
 * signature: undefined __fastcall FUN_0056a0f0(void * param_1)
 * body: 0056a0f0-0056a3cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0056a0f0(void *param_1)

{
  uint *puVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  undefined8 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  void *local_14;
  code *pcStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  pcStack_10 = FUN_005c72f6;
  local_14 = ExceptionList;
  _DAT_007a7568 = 0.0010000000474974513;
  _DAT_007a7578 = 0x40000000;
  _DAT_007a757c = 0x3f847ae1;
  _DAT_007a7570 = 0.0021000000043772116;
  iVar11 = *(int *)((int)param_1 + 0x3c);
  ExceptionList = &local_14;
  puVar3 = FUN_00529b50(0x14,iVar11);
  iVar12 = iVar11 + -1;
  if (-1 < iVar12) {
    iVar4 = iVar12 * 0x28;
    puVar9 = puVar3 + iVar12 * 5;
    do {
      iVar12 = *(int *)((int)param_1 + 0x38) + iVar4;
      iVar4 = iVar4 + -0x28;
      puVar9[3] = iVar12;
      *(undefined4 **)(*(int *)((int)param_1 + 0x38) + 0x4c + iVar4) = puVar9;
      puVar9 = puVar9 + -5;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  pvVar5 = operator_new(0x60);
  local_c = 0;
  if (pvVar5 == (void *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    puVar6 = FUN_0057e0b0(pvVar5,puVar3,*(int *)((int)param_1 + 0x3c));
  }
  *(undefined8 **)((int)param_1 + 0x1c) = puVar6;
  *(undefined4 *)((int)puVar6 + 0x54) = *(undefined4 *)((int)param_1 + 0x24);
  iVar12 = *(int *)((int)param_1 + 0x30);
  local_c = 0xffffffff;
  for (; iVar12 != 0; iVar12 = *(int *)(iVar12 + 8)) {
    iVar11 = 3;
    piVar7 = (int *)(iVar12 + 0x20);
    do {
      iVar11 = iVar11 + -1;
      piVar7[7] = *(int *)(*piVar7 + 0x24);
      piVar7 = piVar7 + 10;
    } while (iVar11 != 0);
    FUN_00567010(iVar12);
  }
  piVar7 = (int *)((int)param_1 + 8);
  iVar12 = 4;
  piVar10 = piVar7;
  do {
    pvVar5 = operator_new(0x14);
    local_c = 1;
    if (pvVar5 == (void *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_0054fa70(pvVar5,0x200);
    }
    *piVar10 = (int)piVar8;
    piVar10 = piVar10 + 1;
    iVar12 = iVar12 + -1;
    local_c = 0xffffffff;
  } while (iVar12 != 0);
  FUN_00568f10(param_1);
LAB_0056a241:
  do {
    while( true ) {
      while( true ) {
        while ((iVar12 = *(int *)(*(int *)(*piVar7 + 4) + 4), iVar12 != 0 &&
               (piVar10 = *(int **)(iVar12 + 0x14), piVar10 != (int *)0x0))) {
          FUN_00569da0(param_1,piVar10);
        }
        if ((*(int *)(*(int *)((int)param_1 + 0x10) + 0x10) != 0) && (1e-19 <= _DAT_007a7568))
        break;
        iVar12 = *(int *)(*(int *)(*(int *)((int)param_1 + 0xc) + 4) + 4);
        if (iVar12 == 0) {
          piVar10 = (int *)0x0;
        }
        else {
          piVar10 = *(int **)(iVar12 + 0x14);
        }
        iVar12 = *(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + 4) + 4);
        if (iVar12 == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = *(int **)(iVar12 + 0x14);
        }
        if ((piVar10 == (int *)0x0) ||
           ((piVar8 != (int *)0x0 &&
            (*(double *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x14) + 4) + 4) + 8) <
             *(double *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0xc) + 4) + 4) + 8))))) {
          piVar10 = piVar8;
        }
        if (piVar10 == (int *)0x0) {
          FUN_00568980((int)param_1);
          iVar12 = 4;
          do {
            puVar1 = (uint *)*piVar7;
            if (puVar1 != (uint *)0x0) {
              FUN_0054fac0(puVar1);
              FUN_00599079(puVar1);
            }
            *piVar7 = 0;
            piVar7 = piVar7 + 1;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
          pvVar2 = *(LPVOID *)((int)param_1 + 0x1c);
          if (pvVar2 != (LPVOID)0x0) {
            FUN_0057e200((int)pvVar2);
            FUN_00599079(pvVar2);
          }
          *(undefined4 *)((int)param_1 + 0x1c) = 0;
          if (puVar3 != (undefined4 *)0x0) {
            FUN_005a95cc(puVar3);
          }
          ExceptionList = local_14;
          return;
        }
        FUN_00569920(param_1,piVar10);
      }
      _DAT_007a7568 = _DAT_007a7568 * 0.125;
      _DAT_007a7570 = _DAT_007a7568 * 2.0999999046325684;
      if (1e-19 <= _DAT_007a7568) break;
      FUN_005aa490((byte *)s_____P_Pop_Eps_went_smaller_than_P_00618d84);
    }
    piVar10 = *(int **)((int)param_1 + 0x10);
    *(int *)((int)param_1 + 0x10) = *piVar7;
    piVar8 = (int *)0x0;
    *piVar7 = (int)piVar10;
    iVar12 = -1;
    while( true ) {
      if ((piVar8 == (int *)0x0) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) {
        do {
          iVar12 = iVar12 + 1;
          if (*piVar10 <= iVar12) goto LAB_0056a241;
          piVar8 = *(int **)(piVar10[3] + iVar12 * 4);
        } while (piVar8 == (int *)0x0);
      }
      if (piVar8[5] == 0) break;
      *(undefined1 *)(piVar8[5] + 0x19) = 1;
    }
  } while( true );
}


