
/* ==== FUN_00470444 @ 00470444 ==== 
 * signature: undefined __register FUN_00470444(int param_1)
 * body: 00470444-00470482;004704d3-004705e1
 */

void FUN_00470444(int param_1)

{
  byte bVar1;
  bool bVar2;
  LONG extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piVar3 = (int *)0x47046a;
  bVar1 = TParam_get_DataType(param_1);
  switch(bVar1 & 0x7f) {
  case 0:
    piVar3 = FUN_00470ed4(param_1);
    FUN_004065fc((undefined4 *)PTR_PTR_00524614,&local_8);
    local_10 = *(undefined4 *)(param_1 + 0x2c);
    local_c = CONCAT31(local_c._1_3_,0xb);
    FUN_00468298(local_8,&local_10,0,(int)piVar3);
    break;
  case 1:
  case 0x10:
  case 0x17:
    FUN_004057b8((VARIANTARG *)(param_1 + 0x18),&local_14);
    piVar3 = (int *)0x470519;
    FUN_00404174(local_14);
    break;
  case 2:
    break;
  case 3:
  case 9:
  case 10:
  case 0xe:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
  case 7:
  case 0xb:
    break;
  case 8:
    break;
  case 0xc:
  case 0xd:
    piVar3 = (int *)0x47055c;
    bVar2 = FUN_0040597c(param_1 + 0x18);
    if (bVar2) {
      piVar3 = (int *)0x47056d;
      FUN_00405910(param_1 + 0x18,1,extraout_ECX);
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
    FUN_004057b8((VARIANTARG *)(param_1 + 0x18),&local_18);
    piVar3 = (int *)0x470589;
    FUN_00404174(local_18);
    break;
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    break;
  default:
    piVar3 = FUN_00470ed4(param_1);
    FUN_004065fc((undefined4 *)PTR_PTR_005241f0,&local_1c);
    local_10 = *(undefined4 *)(param_1 + 0x2c);
    local_c = CONCAT31(local_c._1_3_,0xb);
    FUN_00468298(local_1c,&local_10,0,(int)piVar3);
  }
  *in_FS_OFFSET = piVar3;
  pcStack_2c = FUN_004705e9;
  uStack_30 = 0x4705d9;
  FUN_00403efc(&local_1c,3);
  uStack_30 = 0x4705e1;
  FUN_00403ed8(&local_8);
  return;
}


