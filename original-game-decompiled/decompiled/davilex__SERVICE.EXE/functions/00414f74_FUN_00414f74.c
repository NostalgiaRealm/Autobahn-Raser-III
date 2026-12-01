
/* ==== FUN_00414f74 @ 00414f74 ==== 
 * signature: undefined __register FUN_00414f74(void)
 * body: 00414f74-004150b7;0041510f-00415126;0041514d-00415153
 */

void FUN_00414f74(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar8;
  int iVar9;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  
  if (DAT_0050b618 == (code *)0x0) {
    return;
  }
  puStack_24 = (undefined1 *)0x414f94;
  FUN_0040df58(DAT_0050b614);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x414fac;
  puStack_24 = &stack0xfffffffc;
  piVar1 = (int *)FUN_00412384(DAT_0050b62c);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if (piVar1[2] < 1) {
    *in_FS_OFFSET = uStack_38;
    pcStack_30 = FUN_0041512e;
    pcStack_34 = (code *)0x415126;
    FUN_004123e8(DAT_0050b62c);
    return;
  }
  puStack_3c = (undefined1 *)0x414fd2;
  pcStack_30 = (code *)&stack0xfffffffc;
  FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_48 = (code *)0x414fef;
  puStack_3c = &stack0xfffffffc;
  piVar2 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  pcStack_4c = thunk_FUN_004038d4;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  iVar9 = 0;
  pcStack_48 = (code *)&stack0xfffffffc;
  do {
    while( true ) {
      if (piVar1[2] <= iVar9) {
        *in_FS_OFFSET = uStack_50;
        pcStack_48 = FUN_004150bf;
        pcStack_4c = (code *)0x4150b7;
        FUN_00403220(piVar2);
        return;
      }
      piVar3 = (int *)FUN_00411edc(piVar1,iVar9);
      iVar4 = (*DAT_0050b618)(piVar3[4]);
      uVar7 = extraout_ECX_01;
      uVar8 = extraout_EDX;
      if (iVar4 == 0) break;
LAB_00415033:
      if (iVar4 != 0) {
        local_14 = FUN_00419000(iVar4,(char *)piVar3[5]);
        if (local_14 == 0) {
          iVar6 = FUN_00408f34((char *)piVar3[5],"OWNER");
          if (iVar6 == 0) {
            local_14 = iVar4;
          }
        }
        FUN_0040f6e0((int *)piVar3[1],(undefined4 *)piVar3[3],local_14);
        uVar7 = extraout_ECX_03;
        uVar8 = extraout_EDX_01;
      }
      FUN_00414ef4(piVar3[1],uVar8,uVar7,(int)&stack0xfffffffc);
      FUN_00411d60(piVar1,iVar9);
      FUN_00403220(piVar3);
    }
    uVar5 = FUN_0040f66c((int *)piVar3[1],(undefined4 *)piVar3[3]);
    uVar7 = extraout_ECX_02;
    uVar8 = extraout_EDX_00;
    if (uVar5 != 0) goto LAB_00415033;
    FUN_00414f2c(piVar3[1],extraout_EDX_00,extraout_ECX_02,(int)&stack0xfffffffc);
    iVar9 = iVar9 + 1;
  } while( true );
}


