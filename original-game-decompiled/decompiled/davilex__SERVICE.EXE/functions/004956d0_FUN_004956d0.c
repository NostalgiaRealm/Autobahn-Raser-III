
/* ==== FUN_004956d0 @ 004956d0 ==== 
 * signature: undefined __register FUN_004956d0(int param_1, int * param_2, int * param_3, char * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 * param_9, undefined2 param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13)
 * body: 004956d0-00495880;004958dc-00495906
 */

void FUN_004956d0(int param_1,int *param_2,int *param_3,char *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9,
                 undefined2 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint extraout_ECX;
  undefined4 *puVar5;
  VARIANT *pVVar6;
  undefined4 *in_FS_OFFSET;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 **ppuVar9;
  undefined4 uStack_250;
  code *pcStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  code *pcStack_240;
  undefined1 *puStack_23c;
  byte local_22c [256];
  byte local_12c [256];
  int local_2c;
  undefined4 *local_28;
  VARIANT local_24;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_28 = (undefined4 *)0x0;
  local_2c = 0;
  puVar5 = param_9;
  pVVar6 = &local_24;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)&pVVar6->n1 = *puVar5;
    puVar5 = puVar5 + 1;
    pVVar6 = (VARIANT *)((int)&pVVar6->n1 + 4);
  }
  puStack_23c = (undefined1 *)0x495704;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040562c(&local_24);
  puStack_23c = (undefined1 *)0x49570c;
  FUN_00404260((int)param_4);
  pcStack_240 = thunk_FUN_004038d4;
  uStack_244 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_244;
  pcStack_24c = thunk_FUN_004036cc;
  uStack_250 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_250;
  puStack_248 = &stack0xfffffffc;
  puStack_23c = &stack0xfffffffc;
  iVar3 = FUN_00404394("yyyy",param_4);
  if (iVar3 == 0) {
    iVar3 = FUN_00404394("yy",param_4);
    if (iVar3 != 0) {
      ppuVar9 = &local_28;
      uVar1 = FUN_00404394("yy",param_4);
      uVar4 = uVar1 - 1;
      if (SBORROW4(uVar1,1)) {
        thunk_FUN_00402890(uVar1);
        uVar4 = extraout_ECX;
      }
      FUN_004042b0((int)param_4,0,uVar4,(int *)ppuVar9);
      FUN_004040f8((int *)&param_4,local_28,(undefined4 *)&DAT_00495920);
    }
  }
  if (*local_10 != 0) {
    FUN_00403168(local_8,local_12c);
    FUN_00402d08(local_12c,&DAT_00495934);
    FUN_00403168(*local_c,local_22c);
    FUN_00402d08(local_12c,local_22c);
    FUN_00402d08(local_12c,&DAT_00495940);
    FUN_00404050(&local_2c,local_12c);
    FUN_0040416c((int *)&local_28,3);
    FUN_00403e14(local_28);
  }
  piVar2 = TAppProp_vmt_010((int *)&PTR_TAppObjBase_vmt_000_00494a84,'\x01',(int)local_c,0);
  *local_10 = (int)piVar2;
  pcVar7 = param_4;
  uVar8 = param_7;
  local_14 = func_0x00494b1c(&PTR_TDatePropDesc_vmt_000_004949fc,1,param_13,param_4,param_5,param_6,
                             param_7,param_8,&local_24,param_10,local_10,local_c,param_11,param_12);
  iVar3 = FUN_0048c568(local_c);
  FUN_0048d3f8(local_14,iVar3);
  *in_FS_OFFSET = pcVar7;
  *in_FS_OFFSET = uVar8;
  FUN_00403e54(&local_2c,2);
  FUN_00405624(&local_24);
  FUN_00403e30((int *)&param_4);
  return;
}


