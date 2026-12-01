
/* ==== FUN_00514ba8 @ 00514ba8 ==== 
 * signature: undefined __register FUN_00514ba8(int param_1, uint param_2, int param_3)
 * body: 00514ba8-00514cb2
 */

void FUN_00514ba8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *puVar4;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int extraout_EDX_05;
  byte bVar5;
  POINT *pPVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  LONG local_30;
  LONG local_2c;
  POINT local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = FUN_00453904(param_3,param_2,param_3);
  TBrush_set_Style(*(int **)(iVar1 + 0x14),'\0');
  iVar1 = FUN_00453904(local_10,extraout_EDX,extraout_ECX);
  TBrush_set_Color(*(int **)(iVar1 + 0x14),local_c);
  iVar1 = FUN_00453904(local_10,extraout_EDX_00,extraout_ECX_00);
  TPen_set_Color(*(int **)(iVar1 + 0x10),local_c & 1);
  FUN_00411828(0,1,&local_30);
  local_28.x = local_30;
  local_28.y = local_2c;
  puVar4 = &local_38;
  iVar1 = (int)*(uint *)(local_10 + 0x3c) >> 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + (uint)((*(uint *)(local_10 + 0x3c) & 1) != 0);
  }
  uVar2 = *(int *)(local_10 + 0x38) - 2;
  if (SBORROW4(*(int *)(local_10 + 0x38),2)) {
    uVar2 = thunk_FUN_00402868(uVar2);
    puVar4 = extraout_ECX_01;
    iVar1 = extraout_EDX_01;
  }
  FUN_00411828(uVar2,iVar1,puVar4);
  local_20 = local_38;
  local_1c = local_34;
  FUN_00411828(0,*(undefined4 *)(local_10 + 0x3c),&local_40);
  local_18 = local_40;
  local_14 = local_3c;
  pPVar6 = &local_28;
  piVar3 = (int *)FUN_00453904(local_10,extraout_EDX_02,extraout_ECX_02);
  FUN_0041cd14(piVar3,pPVar6,2);
  iVar1 = FUN_00453904(local_10,extraout_EDX_03,extraout_ECX_03);
  TBrush_set_Color(*(int **)(iVar1 + 0x14),*(undefined4 *)(local_8 + 0x60));
  bVar5 = 1;
  uVar2 = local_c;
  piVar3 = (int *)FUN_00453904(local_10,extraout_EDX_04,extraout_ECX_04);
  iVar1 = *(int *)(local_10 + 0x38) + -5;
  if (SBORROW4(*(int *)(local_10 + 0x38),5)) {
    piVar3 = (int *)thunk_FUN_00402868((uint)piVar3);
    iVar1 = extraout_EDX_05;
  }
  FUN_0041cbfc(piVar3,iVar1,1,bVar5,uVar2);
  return;
}


