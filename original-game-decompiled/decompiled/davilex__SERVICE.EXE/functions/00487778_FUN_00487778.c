
/* ==== FUN_00487778 @ 00487778 ==== 
 * signature: undefined __register FUN_00487778(int param_1, int * param_2, int * param_3, undefined4 param_4, undefined4 * param_5, undefined2 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 00487778-004878cb;00487927-00487949
 */

void FUN_00487778(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
                 undefined2 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int *piVar1;
  int iVar2;
  VARIANT *pVVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_250;
  code *pcStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  code *pcStack_240;
  undefined1 *puStack_23c;
  byte local_22c [256];
  byte local_12c [256];
  int local_2c;
  int local_28;
  VARIANT local_24;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_28 = 0;
  local_2c = 0;
  pVVar3 = &local_24;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pVVar3->n1 = *param_5;
    param_5 = param_5 + 1;
    pVVar3 = (VARIANT *)((int)&pVVar3->n1 + 4);
  }
  puStack_23c = (undefined1 *)0x4877ac;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040562c(&local_24);
  pcStack_240 = thunk_FUN_004038d4;
  uStack_244 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_244;
  pcStack_24c = thunk_FUN_004036cc;
  uStack_250 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_250;
  puStack_248 = &stack0xfffffffc;
  puStack_23c = &stack0xfffffffc;
  if (*local_10 != 0) {
    puStack_248 = &stack0xfffffffc;
    puStack_23c = &stack0xfffffffc;
    FUN_00403168(local_8,local_12c);
    FUN_00402d08(local_12c,&DAT_0048795c);
    FUN_00402d08(local_12c,&DAT_00487968);
    FUN_00403168(*local_c,local_22c);
    FUN_00402d08(local_12c,local_22c);
    FUN_00402d08(local_12c,&DAT_0048796c);
    FUN_00404050(&local_2c,local_12c);
    FUN_0040416c(&local_28,3);
    FUN_00403e14(local_28);
  }
  piVar1 = TAppProp_vmt_010((int *)&PTR_TAppObjBase_vmt_000_004869f8,'\x01',(int)local_c,0);
  *local_10 = (int)piVar1;
  piVar1 = local_10;
  local_14 = func_0x00486afc(&PTR_TStringPropDesc_vmt_000_00486980,1,param_9,param_4,&local_24,
                             param_6,local_10,local_c,param_7,param_8);
  iVar2 = FUN_0048c568(local_c);
  FUN_0048d3f8(local_14,iVar2);
  *in_FS_OFFSET = param_4;
  *in_FS_OFFSET = piVar1;
  FUN_00403e54(&local_2c,2);
  FUN_00405624(&local_24);
  return;
}


