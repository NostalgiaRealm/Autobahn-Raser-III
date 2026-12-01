
/* ==== FUN_00492954 @ 00492954 ==== 
 * signature: undefined FUN_00492954(void)
 * body: 00492954-00492b21
 */

void FUN_00492954(undefined4 param_1,int param_2,int *param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 extraout_var;
  int iStack_2c;
  int *piStack_20;
  int *piStack_1c;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  piStack_10 = param_3;
  iStack_c = param_2;
  uStack_8 = param_1;
  iVar3 = FUN_00496388(param_3);
  iVar3 = FUN_00493914(iVar3);
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (-1 < (int)uVar4) {
    iStack_2c = uVar4 + 1;
    iStack_14 = 0;
    do {
      FUN_004965c8(piStack_10,iStack_14,&piStack_20,&piStack_18);
      psVar5 = (short *)FUN_00495ff8(piStack_10,iStack_14);
      if (1 < *psVar5) {
        return;
      }
      uVar6 = FUN_00403334(piStack_18,(int)&PTR_TAppObjBase_vmt_000_0047b788);
      if ((char)uVar6 != '\0') {
        piStack_1c = (int *)FUN_0040334c(piStack_18,(int)&PTR_TAppObjBase_vmt_000_0047b6b8);
        piVar7 = (int *)FUN_0040334c(piStack_20,(int)&PTR_TAppPropDesc_vmt_000_0047b620);
        (**(code **)(*piVar7 + 0x1c))();
        piVar7 = (int *)FUN_0047b920(piStack_1c);
        uVar6 = param_5;
        if ((param_4 == '\0') &&
           (iVar3 = FUN_0047b8f8((int)piStack_1c), *(char *)(iVar3 + 0x38) == '\0')) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
        iVar3 = FUN_00495ff8(piStack_10,iStack_14);
        FUN_00492740(iStack_c,piStack_1c,CONCAT22(extraout_var,*(undefined2 *)(iVar3 + 2)),uVar8,
                     uVar6);
        iVar3 = FUN_004917d4();
        if (iVar3 == 0) {
          iVar3 = FUN_00496388(piVar7);
          cVar1 = FUN_0047b234(param_5,*(undefined4 *)(iVar3 + 0x34));
          if ((cVar1 == '\0') &&
             (iVar3 = FUN_00496388(piVar7), *(int *)(iVar3 + 0x34) != *(int *)(iStack_c + 0x34))) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
        }
        else {
          iVar3 = FUN_00496388(piVar7);
          iVar3 = FUN_0047b28c(param_5,*(undefined4 *)(iVar3 + 0x34));
          iVar9 = FUN_004917d4();
          bVar2 = iVar3 < iVar9;
        }
        if (bVar2) {
          iVar3 = FUN_00497a08(piStack_1c);
          uVar4 = iVar3 + 0x8000;
          if (0xffff < uVar4) {
            uVar4 = thunk_FUN_00402868(uVar4);
          }
          iVar3 = uVar4 - 0x8000;
          iVar9 = FUN_00495ff8(piStack_10,iStack_14);
          uVar4 = (uint)*(ushort *)(iVar9 + 2);
          iVar9 = FUN_00496388(piVar7);
          FUN_0047afc4(param_5,*(undefined4 *)(iVar9 + 0x34),uVar4,iVar3);
          uVar6 = param_5;
          if ((param_4 == '\0') &&
             (iVar3 = FUN_0047b8f8((int)piStack_1c), *(char *)(iVar3 + 0x38) == '\0')) {
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
          }
          FUN_00492954(uStack_8,iStack_c,piVar7,uVar8,uVar6);
          FUN_0047b11c(param_5);
        }
      }
      iStack_14 = iStack_14 + 1;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
  }
  return;
}


