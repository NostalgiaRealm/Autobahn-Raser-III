
/* ==== FUN_004705f4 @ 004705f4 ==== 
 * signature: undefined __register FUN_004705f4(int param_1, double * param_2)
 * body: 004705f4-00470639;00470696-00470846;0047084e-004708d3
 */

void FUN_004705f4(int param_1,double *param_2)

{
  byte bVar1;
  bool bVar2;
  LONG LVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  void *extraout_ECX_02;
  LONG extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 unaff_EBX;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 uStackY_30;
  double dVar8;
  longlong lVar9;
  undefined *local_24;
  code *local_20;
  undefined1 *local_1c;
  int local_c;
  int local_8;
  
  local_1c = &stack0xfffffffc;
  iVar7 = 4;
  do {
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  local_20 = thunk_FUN_0040391c;
  local_24 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  piVar6 = (int *)0x470621;
  local_8 = param_1;
  bVar1 = TParam_get_DataType(param_1);
  switch(bVar1 & 0x7f) {
  case 0:
    piVar6 = FUN_00470ed4(local_8);
    FUN_004065fc((undefined4 *)PTR_PTR_00524614,&local_c);
    FUN_00468298(local_c,&stack0xffffffec,0,(int)piVar6);
    break;
  case 1:
  case 0x10:
  case 0x17:
    FUN_00471268(local_8,(int *)&stack0xffffffe8);
    iVar7 = FUN_00404174(unaff_ESI);
    uVar4 = iVar7 + 1;
    FUN_00471268(local_8,(int *)&local_1c);
    puVar5 = (undefined4 *)FUN_00404338(local_1c);
    piVar6 = (int *)0x4706ff;
    FUN_0040a014((undefined4 *)param_2,puVar5,uVar4);
    break;
  case 2:
    piVar6 = (int *)0x47070c;
    uVar4 = FUN_00471144(local_8);
    *(short *)param_2 = (short)uVar4;
    break;
  case 3:
  case 0xe:
    piVar6 = (int *)0x47072c;
    uVar4 = FUN_00471144(local_8);
    *(uint *)param_2 = uVar4;
    break;
  case 4:
    piVar6 = (int *)0x47071c;
    uVar4 = FUN_00471144(local_8);
    *(short *)param_2 = (short)uVar4;
    break;
  case 5:
    piVar6 = (int *)0x4707d9;
    bVar2 = FUN_00470f68(local_8);
    *(ushort *)param_2 = (ushort)bVar2;
    break;
  case 6:
  case 7:
    piVar6 = (int *)0x4707c9;
    FUN_00470fdc(local_8);
    *param_2 = (double)in_ST0;
    break;
  case 8:
    FUN_004710bc(local_8);
    lVar9 = (longlong)ROUND(in_ST0);
    uStackY_30 = 0x4707bc;
    FUN_00468308((byte *)param_2,0x20,4,lVar9);
    piVar6 = (int *)((ulonglong)lVar9 >> 0x20);
    break;
  case 9:
    FUN_004713cc(local_8);
    dVar8 = (double)in_ST0;
    uStackY_30 = 0x47076b;
    FUN_0040ab04((undefined4 *)&stack0xffffffec,extraout_EDX_00,extraout_ECX_00,dVar8);
    piVar6 = (int *)((ulonglong)dVar8 >> 0x20);
    *(undefined4 *)param_2 = 0;
    break;
  case 10:
    FUN_004713cc(local_8);
    dVar8 = (double)in_ST0;
    uStackY_30 = 0x47074a;
    FUN_0040ab04((undefined4 *)&stack0xffffffec,extraout_EDX,extraout_ECX,dVar8);
    piVar6 = (int *)((ulonglong)dVar8 >> 0x20);
    *(undefined4 *)param_2 = unaff_EBX;
    break;
  case 0xb:
    FUN_004713cc(local_8);
    uStackY_30 = 0x47078c;
    FUN_0040ab04((undefined4 *)&stack0xffffffec,extraout_EDX_01,extraout_ECX_01,(double)in_ST0);
    piVar6 = (int *)0x470794;
    FUN_0040ab90();
    *param_2 = (double)in_ST1;
    break;
  case 0xc:
  case 0xd:
    piVar6 = (int *)0x4707ef;
    bVar2 = FUN_0040597c(local_8 + 0x18);
    if (bVar2) {
      puVar5 = FUN_00405938(local_8 + 0x18,extraout_EDX_02,extraout_ECX_02);
      uStackY_30 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_30;
      LVar3 = FUN_00405910(local_8 + 0x18,1,extraout_ECX_03);
      FUN_00402a70(puVar5,(undefined4 *)param_2,LVar3 + 1);
      *in_FS_OFFSET = uStackY_30;
      FUN_0040595c(local_8 + 0x18);
      return;
    }
    break;
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x1f:
    FUN_00471268(local_8,(int *)&local_20);
    uVar4 = FUN_00404174((int)local_20);
    FUN_00471268(local_8,(int *)&local_24);
    puVar5 = (undefined4 *)FUN_00404338(local_24);
    piVar6 = (int *)0x47087d;
    FUN_00402a70(puVar5,(undefined4 *)param_2,uVar4);
    break;
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    break;
  default:
    piVar6 = FUN_00470ed4(local_8);
    FUN_004065fc((undefined4 *)PTR_PTR_005241f0,(int *)&stack0xffffffd8);
    FUN_00468298(piVar6,&stack0xffffffec,0,(int)piVar6);
  }
  *in_FS_OFFSET = piVar6;
  local_20 = FUN_004708db;
  local_24 = (undefined *)0x4708cb;
  FUN_00403efc((int *)&stack0xffffffd8,5);
  local_24 = (undefined *)0x4708d3;
  FUN_00403ed8(&local_c);
  return;
}


