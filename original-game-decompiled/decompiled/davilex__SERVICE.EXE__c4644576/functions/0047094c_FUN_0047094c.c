
/* ==== FUN_0047094c @ 0047094c ==== 
 * signature: undefined __register FUN_0047094c(int param_1, double * param_2)
 * body: 0047094c-0047098d;004709ee-00470bc3
 */

void FUN_0047094c(int param_1,double *param_2)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined1 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_c;
  
  puStack_38 = &stack0xfffffffc;
  local_2c = 0;
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_18 = 0;
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  bVar1 = TParam_get_DataType(param_1);
  switch(bVar1 & 0x7f) {
  case 0:
    piVar3 = FUN_00470ed4(param_1);
    FUN_004065fc((undefined4 *)PTR_PTR_00524614,&local_18);
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_1c = 0xb;
    FUN_00468298(local_18,&local_20,0,(int)piVar3);
    break;
  case 1:
  case 0x17:
    FUN_0040a258((char *)param_2,(int *)&local_24);
    piVar3 = (int *)0x470a35;
    FUN_00471210(param_1,local_24);
    break;
  case 2:
    piVar3 = (int *)0x470a53;
    FUN_004711b8(param_1,(int)*(short *)param_2);
    break;
  case 3:
  case 0xe:
    piVar3 = (int *)0x470a61;
    FUN_004710ec(param_1,*(undefined4 *)param_2);
    break;
  case 4:
    piVar3 = (int *)0x470a44;
    FUN_00471160(param_1,(uint)*(ushort *)param_2);
    break;
  case 5:
    piVar3 = (int *)0x470b4f;
    FUN_00470f10(param_1,*(short *)param_2 != 0);
    break;
  case 6:
    piVar3 = (int *)((ulonglong)*param_2 >> 0x20);
    FUN_00470f84(param_1);
    break;
  case 7:
    piVar3 = (int *)((ulonglong)(longlong)ROUND(*param_2 * 10000.0) >> 0x20);
    FUN_0047100c(param_1);
    break;
  case 8:
    uVar2 = FUN_00468394((byte *)param_2,&local_c);
    if ((char)uVar2 == '\0') {
      piVar3 = (int *)0x0;
      FUN_00471064(param_1);
    }
    else {
      piVar3 = local_c._4_4_;
      FUN_00471064(param_1);
    }
    break;
  case 9:
    local_14 = 0;
    local_10 = *(undefined4 *)param_2;
    FUN_0040ab44();
    piVar3 = (int *)((ulonglong)(double)in_ST0 >> 0x20);
    FUN_004712c4(param_1);
    break;
  case 10:
    local_14 = *(undefined4 *)param_2;
    local_10 = 0xa955a;
    FUN_0040ab44();
    piVar3 = (int *)((ulonglong)(double)in_ST0 >> 0x20);
    FUN_0047131c(param_1);
    break;
  case 0xb:
    local_14 = 0;
    local_10 = *(undefined4 *)param_2;
    FUN_0040ab74(&local_20,extraout_EDX,extraout_ECX,(longlong)ROUND(*param_2));
    FUN_0040ab44();
    piVar3 = (int *)((ulonglong)(double)in_ST0 >> 0x20);
    FUN_00471374(param_1);
    break;
  default:
    piVar3 = FUN_00470ed4(param_1);
    FUN_004065fc((undefined4 *)PTR_PTR_005241f0,&local_2c);
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_1c = 0xb;
    FUN_00468298(local_2c,&local_20,0,(int)piVar3);
    break;
  case 0x10:
    FUN_0040a258((char *)param_2,(int *)&local_28);
    piVar3 = (int *)0x470b65;
    FUN_004714e4(param_1,local_28);
    break;
  case 0x16:
    piVar3 = (int *)0x470b71;
    FUN_00405360((VARIANTARG *)(param_1 + 0x18),0);
  }
  *in_FS_OFFSET = piVar3;
  pcStack_3c = FUN_00470bcb;
  uStack_40 = 0x470bbb;
  FUN_00403efc(&local_2c,3);
  uStack_40 = 0x470bc3;
  FUN_00403ed8(&local_18);
  return;
}


