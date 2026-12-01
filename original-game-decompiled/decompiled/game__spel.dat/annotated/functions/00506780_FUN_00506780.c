
/* ==== FUN_00506780 @ 00506780 ==== 
 * signature: undefined __fastcall FUN_00506780(void * param_1)
 * body: 00506780-00506a06
 */

void __fastcall FUN_00506780(void *param_1)

{
  void *this;
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int local_10;
  int local_8;
  
  this = (void *)((int)param_1 + 4);
  if (*(int *)((int)param_1 + 8) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8) >> 2;
  }
  FUN_004fb3c0();
  if (DAT_007a665c != (int *)0x0) {
    FUN_00505110(param_1,DAT_007a665c);
  }
  do {
    local_10 = 0;
    FUN_004fb3c0();
    for (uVar8 = 0;
        (*(int *)((int)param_1 + 8) != 0 &&
        (uVar8 < (uint)(*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8) >> 2)));
        uVar8 = uVar8 + 1) {
LAB_00506805:
      do {
        bVar2 = false;
        uVar4 = FUN_00504b80((int)this);
        if (uVar4 <= uVar8) {
          FUN_00506ab0();
        }
        iVar7 = *(int *)(*(int *)(*(int *)((int)param_1 + 8) + uVar8 * 4) + 4);
        if (((iVar7 == 0) || (iVar7 == 1)) || (iVar7 == 2)) {
          uVar4 = FUN_00504b80((int)this);
          if (uVar4 <= uVar8) {
            FUN_00506ab0();
          }
          iVar7 = *(int *)(*(int *)((int)param_1 + 8) + uVar8 * 4);
          if ((*(uint *)(iVar7 + 8) != 0xfffffffe) &&
             (piVar5 = (int *)FUN_00506a50(this,*(uint *)(iVar7 + 8)), *(int *)(*piVar5 + 4) == 0))
          {
            piVar5 = (int *)FUN_00506a50(this,*(uint *)(iVar7 + 8));
            iVar1 = *piVar5;
            FUN_004fb3c0();
            local_10 = local_10 + 1;
            *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar1 + 8);
            bVar2 = true;
          }
        }
        uVar4 = FUN_00504b80((int)this);
        if (uVar4 <= uVar8) {
          FUN_00506ab0();
        }
        if (*(int *)(*(int *)(*(int *)((int)param_1 + 8) + uVar8 * 4) + 4) == 0) {
LAB_005068ce:
          piVar5 = (int *)FUN_00506a50(this,uVar8);
          if (*(int *)(*piVar5 + 8) == uVar8 + 1) {
            FUN_004fb3c0();
            FUN_00505510(param_1,uVar8);
            bVar2 = true;
            local_10 = local_10 + 1;
          }
        }
        else {
          uVar4 = FUN_00504b80((int)this);
          if (uVar4 <= uVar8) {
            FUN_00506ab0();
          }
          if (*(int *)(*(int *)(*(int *)((int)param_1 + 8) + uVar8 * 4) + 4) == 1)
          goto LAB_005068ce;
        }
        uVar6 = FUN_00505cc0(param_1,uVar8);
        if ((char)uVar6 != '\0') {
          bVar2 = true;
          local_10 = local_10 + 1;
        }
        uVar6 = FUN_00505f00(param_1,uVar8);
        if ((char)uVar6 != '\0') {
          bVar2 = true;
          local_10 = local_10 + 1;
        }
        uVar6 = FUN_00505b80(param_1,uVar8);
        if ((char)uVar6 != '\0') {
          bVar2 = true;
          local_10 = local_10 + 1;
        }
        uVar6 = FUN_00505630(param_1,uVar8);
        if ((char)uVar6 != '\0') {
          bVar2 = true;
          local_10 = local_10 + 1;
        }
        cVar3 = FUN_00505850(param_1,uVar8);
        if (cVar3 != '\0') {
          local_10 = local_10 + 1;
          goto LAB_00506805;
        }
      } while (bVar2);
    }
    if (local_10 != 0) {
      FUN_004fb3c0();
    }
    iVar7 = FUN_005066e0(param_1);
    if (iVar7 != 0) {
      FUN_004fb3c0();
    }
    if ((local_10 == 0) && (iVar7 == 0)) {
      if (*(int *)((int)param_1 + 8) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8) >> 2;
      }
      if (local_8 != iVar7) {
        FUN_004fb3c0();
      }
      return;
    }
  } while( true );
}


