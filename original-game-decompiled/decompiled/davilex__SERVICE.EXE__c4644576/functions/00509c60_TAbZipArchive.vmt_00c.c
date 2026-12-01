
/* ==== TAbZipArchive.vmt_00c @ 00509c60 ==== 
 * signature: undefined __register TAbZipArchive.vmt_00c(int * param_1)
 * body: 00509c60-00509f13
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_00c(int *param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  char cVar10;
  uint uVar11;
  short local_14 [2];
  int local_10;
  
  local_10 = 0x7fffffff;
  uVar6 = 0;
  iVar3 = FUN_004148f8((int *)param_1[0x10]);
  if (iVar3 != 0) {
    FUN_004148ec((int *)param_1[0x10],0);
    (**(code **)(*(int *)param_1[0x10] + 4))((int *)param_1[0x10],local_14,2);
    *(bool *)(param_1 + 0x29) = local_14[0] == 0x5a4d;
    uVar4 = FUN_00403334((int *)param_1[0x10],(int)&PTR_THandleStream_vmt_000_00411098);
    if ((char)uVar4 != '\0') {
      uVar2 = FUN_00503760((undefined *)param_1[1]);
      *(undefined1 *)((int)param_1 + 0x9d) = uVar2;
    }
    iVar3 = FUN_00509acc((int)param_1);
    if (iVar3 == -1) {
      uVar5 = FUN_00403334((int *)param_1[0x10],(int)&PTR_THandleStream_vmt_000_00411098);
      uVar4 = extraout_ECX;
      if ((char)uVar5 == '\0') {
        uVar4 = FUN_00502c70((int *)&DAT_00502540,'\x01',extraout_ECX);
        FUN_00403954(uVar4);
        uVar4 = extraout_ECX_00;
      }
      if (local_14[0] == 0x4b50) {
        while( true ) {
          if ((char)uVar6 != '\0') break;
          FUN_00509814(param_1,0xffffffff,param_1 + 0x10,&stack0xffffffe4);
          uVar6 = FUN_00509acc((int)param_1);
        }
        if ((char)uVar6 != '\0') {
          return;
        }
        *(undefined1 *)(param_1 + 0xf) = 1;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x3d) = 0;
        uVar4 = FUN_00502cf8((int *)&DAT_005025a0,'\x01',uVar4);
        FUN_00403954(uVar4);
      }
    }
    cVar10 = (char)&stack0xffffffe4;
    FUN_00508998(param_1[0x28],param_1[0x10]);
    *(undefined2 *)((int)param_1 + 0x9a) = *(undefined2 *)(param_1[0x28] + 0xc);
    if (((char)param_1[0xf] != '\0') &&
       (*(short *)(param_1[0x28] + 0xc) != *(short *)(param_1[0x28] + 0xe))) {
      uVar1 = *(ushort *)(param_1[0x28] + 0xe);
      *(ushort *)((int)param_1 + 0x9a) = uVar1;
      FUN_00509814(param_1,(uint)uVar1,param_1 + 0x10,&stack0xffffffe4);
      if (cVar10 != '\0') {
        return;
      }
    }
    uVar11 = 0;
    (**(code **)(*(int *)param_1[0x10] + 0xc))
              ((int *)param_1[0x10],*(undefined4 *)(param_1[0x28] + 0x18),0);
    while( true ) {
      cVar10 = (char)&stack0xffffffe4;
      iVar9 = FUN_004148dc((int *)param_1[0x10]);
      if ((iVar9 == iVar3) && (*(short *)(param_1[0x28] + 0xc) == *(short *)((int)param_1 + 0x9a)))
      break;
      uVar4 = extraout_ECX_04;
      if ((char)param_1[0xf] != '\0') {
        if ((*(ushort *)(param_1[0x28] + 0xc) <= *(ushort *)((int)param_1 + 0x9a)) ||
           (uVar11 != *(ushort *)(param_1[0x28] + 0x10))) {
          iVar9 = FUN_004148f8((int *)param_1[0x10]);
          iVar7 = FUN_004148dc((int *)param_1[0x10]);
          uVar4 = extraout_ECX_01;
          if (iVar9 != iVar7) goto LAB_00509e31;
        }
        *(short *)((int)param_1 + 0x9a) = *(short *)((int)param_1 + 0x9a) + 1;
        FUN_00509814(param_1,(uint)*(ushort *)((int)param_1 + 0x9a),param_1 + 0x10,&stack0xffffffe4)
        ;
        uVar4 = extraout_ECX_02;
        if (cVar10 != '\0') {
          return;
        }
      }
LAB_00509e31:
      piVar8 = FUN_00508bb0((int *)&PTR_TAbZipItem_vmt_000_00507dbc,'\x01',uVar4);
      FUN_00508d10(piVar8,param_1[0x10]);
      if (((char)param_1[0x29] != '\0') && (iVar9 = FUN_00508cf8((int)piVar8), iVar9 < local_10)) {
        local_10 = FUN_00508cf8((int)piVar8);
      }
      FUN_00504dcc(param_1[9],piVar8);
      iVar9 = FUN_00505f0c((int)param_1);
      iVar9 = FUN_00509c4c((int)param_1,iVar9 + -1);
      *(undefined1 *)(iVar9 + 8) = 1;
      uVar11 = uVar11 + 1;
      (**(code **)(*param_1 + 0x1c))
                (param_1,(int)(uVar11 * 100) / (int)(uint)*(ushort *)(param_1[0x28] + 0x12),
                 &stack0xffffffe4);
      if ((char)uVar6 != '\0') {
        *(undefined1 *)((int)param_1 + 0x3d) = 0;
        uVar4 = FUN_00502be8((int *)&DAT_00502428,'\x01',extraout_ECX_03);
        FUN_00403954(uVar4);
      }
    }
    (**(code **)(*param_1 + 0x1c))(param_1,100,&stack0xffffffe4);
    if ((char)param_1[0x29] != '\0') {
      param_1[0x2c] = local_10;
    }
    *(undefined1 *)(param_1 + 7) = 0;
  }
  return;
}


