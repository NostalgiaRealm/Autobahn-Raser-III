
/* ==== TAbZipArchive.vmt_02c @ 004efabc ==== 
 * signature: undefined __register TAbZipArchive.vmt_02c(int * param_1)
 * body: 004efabc-004efe61
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_02c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar6;
  char cStack_20;
  short local_1a;
  char cStack_18;
  int local_14;
  int iStack_10;
  
  local_14 = 0x7fffffff;
  uVar3 = 0;
  iVar1 = FUN_00414530((int *)param_1[0x1d]);
  if (iVar1 != 0) {
    FUN_00414524((int *)param_1[0x1d],0);
    (**(code **)(*(int *)param_1[0x1d] + 4))((int *)param_1[0x1d],&local_1a,2);
    *(bool *)(param_1 + 0x25) = local_1a == 0x5a4d;
    cStack_18 = local_1a == 0x4b50;
    if ((bool)cStack_18) {
      FUN_00414524((int *)param_1[0x1d],0);
      (**(code **)(*(int *)param_1[0x1d] + 4))((int *)param_1[0x1d],&iStack_10,4);
      *(bool *)((int)param_1 + 0xa5) = iStack_10 == DAT_0050a314;
    }
    if (*(char *)((int)param_1 + 0xa5) != '\0') {
      uVar2 = FUN_00403398((int *)param_1[0x1d],(int)&PTR_THandleStream_vmt_000_00410a88);
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_004eabcc((int *)&DAT_004ea49c,'\x01',extraout_ECX);
        FUN_0040390c(uVar2);
      }
      FUN_00403220((int *)param_1[0x1d]);
      param_1[0x1d] = 0;
      (**(code **)(*param_1 + 0x38))(param_1,&stack0xffffffdc);
      if (cStack_20 != '\0') {
        *(undefined1 *)(param_1 + 0x1c) = 0;
        uVar2 = FUN_004eab44((int *)&DAT_004ea384,'\x01',extraout_ECX_00);
        FUN_0040390c(uVar2);
      }
      uVar3 = (uint)*(ushort *)(param_1 + 7);
      iVar1 = FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',(undefined *)param_1[1],
                           *(ushort *)(param_1 + 7));
      param_1[0x1d] = iVar1;
    }
    iVar1 = FUN_004ef988((int)param_1);
    if (iVar1 == -1) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      uVar2 = FUN_004eac54((int *)&DAT_004ea4fc,'\x01',extraout_ECX_01);
      FUN_0040390c(uVar2);
    }
    if (cStack_18 == (char)param_1[0x25]) {
      *(undefined1 *)((int)param_1 + 0xa5) = 1;
    }
    FUN_004eecb8(param_1[0x20],param_1[0x1d]);
    *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)(param_1[0x20] + 0xc);
    cStack_20 = (char)iVar1;
    if ((*(char *)((int)param_1 + 0xa5) != '\0') &&
       (*(short *)(param_1[0x20] + 0xc) != *(short *)(param_1[0x20] + 0xe))) {
      *(undefined2 *)((int)param_1 + 0xa6) = *(undefined2 *)(param_1[0x20] + 0xe);
      uVar2 = FUN_00403398((int *)param_1[0x1d],(int)&PTR_THandleStream_vmt_000_00410a88);
      if ((char)uVar2 == '\0') {
        uVar2 = FUN_004eabcc((int *)&DAT_004ea49c,'\x01',extraout_ECX_02);
        FUN_0040390c(uVar2);
      }
      FUN_00403220((int *)param_1[0x1d]);
      param_1[0x1d] = 0;
      (**(code **)(*param_1 + 0x3c))
                (param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                  *(undefined1 *)((int)param_1 + 0xa6)) + 1,&stack0xffffffdc);
      if (cStack_20 != '\0') {
        *(undefined1 *)(param_1 + 0x1c) = 0;
        uVar2 = FUN_004eab44((int *)&DAT_004ea384,'\x01',extraout_ECX_03);
        FUN_0040390c(uVar2);
      }
      uVar3 = (uint)*(ushort *)(param_1 + 7);
      iVar4 = FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',(undefined *)param_1[1],
                           *(ushort *)(param_1 + 7));
      param_1[0x1d] = iVar4;
    }
    uVar6 = 0;
    (**(code **)(*(int *)param_1[0x1d] + 0xc))
              ((int *)param_1[0x1d],*(undefined4 *)(param_1[0x20] + 0x18),0);
    while( true ) {
      iVar4 = FUN_00414514((int *)param_1[0x1d]);
      if ((iVar4 == iVar1) && (*(short *)(param_1[0x20] + 0xc) == *(short *)((int)param_1 + 0xa6)))
      break;
      uVar2 = extraout_ECX_08;
      if ((*(char *)((int)param_1 + 0xa5) != '\0') &&
         ((*(ushort *)((int)param_1 + 0xa6) < *(ushort *)(param_1[0x20] + 0xc) &&
          (uVar6 == *(ushort *)(param_1[0x20] + 0x10))))) {
        *(short *)((int)param_1 + 0xa6) = *(short *)((int)param_1 + 0xa6) + 1;
        uVar2 = FUN_00403398((int *)param_1[0x1d],(int)&PTR_THandleStream_vmt_000_00410a88);
        if ((char)uVar2 == '\0') {
          uVar2 = FUN_004eabcc((int *)&DAT_004ea49c,'\x01',extraout_ECX_04);
          FUN_0040390c(uVar2);
        }
        FUN_00403220((int *)param_1[0x1d]);
        param_1[0x1d] = 0;
        (**(code **)(*param_1 + 0x3c))
                  (param_1,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),
                                    *(undefined1 *)((int)param_1 + 0xa6)) + 1,&stack0xffffffdc);
        if (cStack_20 != '\0') {
          *(undefined1 *)(param_1 + 0x1c) = 0;
          uVar2 = FUN_004eab44((int *)&DAT_004ea384,'\x01',extraout_ECX_05);
          FUN_0040390c(uVar2);
        }
        uVar3 = (uint)*(ushort *)(param_1 + 7);
        iVar4 = FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',(undefined *)param_1[1]
                             ,*(ushort *)(param_1 + 7));
        param_1[0x1d] = iVar4;
        uVar2 = extraout_ECX_06;
      }
      piVar5 = FUN_004eeed0((int *)&PTR_TAbZipItem_vmt_000_004ee0a8,'\x01',uVar2);
      FUN_004ef000(piVar5,param_1[0x1d]);
      if ((char)param_1[0x25] != '\0') {
        iVar4 = FUN_004eefe8((int)piVar5);
        if (iVar4 < local_14) {
          local_14 = FUN_004eefe8((int)piVar5);
        }
      }
      FUN_004ec77c(param_1[6],piVar5);
      iVar4 = FUN_004ed128((int)param_1);
      iVar4 = FUN_004efaa8((int)param_1,iVar4 + -1);
      *(undefined1 *)(iVar4 + 8) = 1;
      uVar6 = uVar6 + 1;
      (**(code **)(*param_1 + 8))
                (param_1,CONCAT31((int3)((uint)((int)(uVar6 * 100) %
                                               (int)(uint)*(ushort *)(param_1[0x20] + 0x12)) >> 8),
                                  (char)((int)(uVar6 * 100) /
                                        (int)(uint)*(ushort *)(param_1[0x20] + 0x12))),
                 &stack0xffffffdc);
      if ((char)uVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x1c) = 0;
        uVar2 = FUN_004eab44((int *)&DAT_004ea384,'\x01',extraout_ECX_07);
        FUN_0040390c(uVar2);
      }
    }
    (**(code **)(*param_1 + 8))(param_1,100,&stack0xffffffdc);
    if ((char)param_1[0x25] != '\0') {
      param_1[0x1e] = local_14;
    }
    *(undefined1 *)((int)param_1 + 0x16) = 0;
  }
  return;
}


