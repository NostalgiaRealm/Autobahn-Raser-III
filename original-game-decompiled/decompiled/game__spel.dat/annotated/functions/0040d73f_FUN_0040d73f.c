
/* ==== FUN_0040d73f @ 0040d73f ==== 
 * signature: undefined4 __stdcall FUN_0040d73f(int param_1, int param_2)
 * body: 0040d73f-0040d73f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040d73f(int param_1,int param_2)

{
  char cVar1;
  void *this;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_1c [4];
  int iStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005babda;
  pvStack_c = ExceptionList;
  auStack_1c[0] = (undefined1)param_1;
  ExceptionList = &pvStack_c;
  FUN_00402930(auStack_1c,'\0');
  uStack_4 = 0;
  this = (void *)FUN_00406f00();
  if ((DAT_0075670c == 0) ||
     ((iVar2 = FUN_00407080(this,param_1), iVar2 == 2 && (DAT_00756708 != 2)))) {
    uStack_4 = 0xffffffff;
    FUN_00402930(auStack_1c,'\x01');
  }
  else {
    iVar2 = DAT_0062c8e8;
    if ((param_2 == DAT_00756808) && (iVar2 = DAT_0062c8e4, DAT_00756684 == 0)) {
      iVar2 = DAT_0062c8e0;
    }
    iVar3 = FUN_0040db20(param_2);
    iVar5 = DAT_00756808;
    iVar7 = 6;
    piVar4 = &DAT_0062a710;
    do {
      if (*piVar4 == -1) break;
      piVar4 = piVar4 + 0xa5;
      iVar7 = iVar7 + 1;
    } while ((int)piVar4 < 0x62c36d);
    if ((&DAT_00629798)[iVar7 * 0xa5] == -1) {
      iVar8 = 0;
      piVar4 = &DAT_0062a714;
      do {
        if ((piVar4[0x12] == param_2) && (*piVar4 != 0x19)) {
          iVar8 = iVar8 + 1;
        }
        piVar4 = piVar4 + 0xa5;
      } while ((int)piVar4 < 0x62c371);
      if (iVar8 < iVar2) {
        iVar2 = iVar7 * 0x294;
        bVar9 = param_2 == DAT_00756808;
        (&DAT_00629798)[iVar7 * 0xa5] = param_1;
        (&DAT_0062979c)[iVar7 * 0xa5] = 0x18;
        *(int *)(&DAT_006297e4 + iVar2) = param_2;
        if (bVar9) {
          FUN_0041bf50(&DAT_0062dec8,1,iVar5,-1);
        }
        if (iVar3 == -1) {
          _DAT_00756868 = 0x3f800000;
        }
        else {
          *(undefined4 *)(&DAT_00629810 + iVar3 * 0x294) = 0x3f800000;
        }
        iVar3 = param_1 * 0xf0;
        *(uint *)(iVar3 + 0x1c + DAT_00770c00) = *(uint *)(iVar3 + 0x1c + DAT_00770c00) | 3;
        *(undefined4 *)(iVar3 + 0x50 + DAT_00770c00) =
             *(undefined4 *)(DAT_00756808 * 0xf0 + 0x50 + DAT_00770c00);
        FUN_00423a90(param_1,1);
        iVar5 = FUN_00414140(param_1);
        if (-1 < iVar5) {
          iVar5 = FUN_00414140(param_1);
          (&DAT_0062c968)[iVar5 * 0xe] = (&DAT_0062c968)[iVar5 * 0xe] | 0x4000;
        }
        *(code **)(iVar3 + 0x6c + DAT_00770c00) = FUN_00407350;
        *(undefined4 *)(iVar3 + 0x60 + DAT_00770c00) = 0;
        *(code **)(iVar3 + 0x70 + DAT_00770c00) = FUN_0042d930;
        puVar6 = FUN_00407780(param_1);
        *(undefined4 **)(&DAT_006297b4 + iVar2) = puVar6;
        *(undefined4 *)(&DAT_006297ac + iVar2) = 0;
        *(undefined4 *)(&DAT_006297b0 + iVar2) = 0;
        *(undefined4 *)(&DAT_00629804 + iVar2) = 0xc0400000;
        iVar5 = FUN_00407080(this,param_1);
        iVar5 = FUN_00406ec0(this,iVar5);
        FUN_00403190(&DAT_0062982c + iVar2,iVar5);
        if (iStack_18 != 0) {
          cVar1 = *(char *)(iStack_18 + -1);
          if ((cVar1 != '\0') && (cVar1 != -1)) {
            *(char *)(iStack_18 + -1) = cVar1 + -1;
            ExceptionList = pvStack_c;
            return 1;
          }
          FUN_00599079((LPVOID)(iStack_18 + -1));
        }
        ExceptionList = pvStack_c;
        return 1;
      }
    }
    if (iStack_18 != 0) {
      cVar1 = *(char *)(iStack_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079((LPVOID)(iStack_18 + -1));
      }
      else {
        *(char *)(iStack_18 + -1) = cVar1 + -1;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}


