
/* ==== FUN_004964e0 @ 004964e0 ==== 
 * signature: undefined __register FUN_004964e0(int param_1, int * param_2, int * param_3, uint * param_4, uint * param_5, undefined4 * param_6, ushort param_7, undefined4 * param_8, undefined4 * param_9, undefined4 * param_10)
 * body: 004964e0-00496627;00496683-004966a5
 */

void FUN_004964e0(int param_1,int *param_2,int *param_3,uint *param_4,uint *param_5,
                 undefined4 *param_6,ushort param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 *param_10)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  VARIANT *pVVar4;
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
  pVVar4 = &local_24;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)&pVVar4->n1 = *param_6;
    param_6 = param_6 + 1;
    pVVar4 = (VARIANT *)((int)&pVVar4->n1 + 4);
  }
  puStack_23c = (undefined1 *)0x496514;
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
    FUN_00402d08(local_12c,&DAT_004966b8);
    FUN_00403168(*local_c,local_22c);
    FUN_00402d08(local_12c,local_22c);
    FUN_00402d08(local_12c,&DAT_004966c4);
    FUN_00404050(&local_2c,local_12c);
    FUN_0040416c(&local_28,3);
    FUN_00403e14(local_28);
  }
  piVar1 = TAppProp_vmt_010((int *)&PTR_TAppObjBase_vmt_000_00495ab4,'\x01',(int)local_c,0);
  *local_10 = (int)piVar1;
  uVar2 = CONCAT22((short)((uint)local_10 >> 0x10),param_7);
  local_14 = FUN_00495b40((int *)&PTR_TAppPropDesc_vmt_000_00495a20,'\x01',param_10,param_4,param_5,
                          (undefined4 *)&local_24,param_7,local_10,(int)local_c,param_8,param_9);
  iVar3 = FUN_0048c568(local_c);
  FUN_0048d3f8(local_14,iVar3);
  *in_FS_OFFSET = param_4;
  *in_FS_OFFSET = uVar2;
  FUN_00403e54(&local_2c,2);
  FUN_00405624(&local_24);
  return;
}


