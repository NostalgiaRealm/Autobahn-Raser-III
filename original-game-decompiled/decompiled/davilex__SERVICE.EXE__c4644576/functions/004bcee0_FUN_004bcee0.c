
/* ==== FUN_004bcee0 @ 004bcee0 ==== 
 * signature: undefined __register FUN_004bcee0(int param_1, int * param_2, int * param_3, uint * param_4, uint * param_5, undefined4 * param_6, ushort param_7, undefined4 * param_8, undefined4 * param_9, undefined4 * param_10)
 * body: 004bcee0-004bd025;004bd08a-004bd0c7
 */

void FUN_004bcee0(int param_1,int *param_2,int *param_3,uint *param_4,uint *param_5,
                 undefined4 *param_6,ushort param_7,undefined4 *param_8,undefined4 *param_9,
                 undefined4 *param_10)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  VARIANT *pVVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_25c;
  code *pcStack_258;
  undefined1 *puStack_254;
  undefined4 uStack_250;
  code *pcStack_24c;
  undefined1 *puStack_248;
  int local_238 [2];
  byte local_230 [256];
  int local_130;
  byte local_12c [256];
  int local_2c;
  int local_28;
  VARIANT local_24;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_238[1] = 0;
  local_238[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_130 = 0;
  pVVar4 = &local_24;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)&pVVar4->n1 = *param_6;
    param_6 = param_6 + 1;
    pVVar4 = (VARIANT *)((int)&pVVar4->n1 + 4);
  }
  puStack_248 = (undefined1 *)0x4bcf26;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00405764(&local_24);
  pcStack_24c = thunk_FUN_0040391c;
  uStack_250 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_250;
  pcStack_258 = thunk_FUN_00403668;
  uStack_25c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_25c;
  puStack_254 = &stack0xfffffffc;
  puStack_248 = &stack0xfffffffc;
  if (*local_10 != 0) {
    puStack_254 = &stack0xfffffffc;
    puStack_248 = &stack0xfffffffc;
    FUN_00403108(local_8,local_12c);
    FUN_004040fc(&local_2c,local_12c);
    FUN_00403108(*local_c,local_230);
    FUN_004040fc(&local_130,local_230);
    FUN_00404234(&local_28,6);
    FUN_00403ebc(local_28);
  }
  piVar1 = TAppProp_vmt_010((int *)&PTR_TAppObjBase_vmt_000_004bc3a4,'\x01',(int)local_c,0);
  *local_10 = (int)piVar1;
  uVar2 = CONCAT22((short)((uint)local_10 >> 0x10),param_7);
  local_14 = FUN_004bc430((int *)&PTR_TAppPropDesc_vmt_000_004bc310,'\x01',param_10,param_4,param_5,
                          (undefined4 *)&local_24,param_7,local_10,(int)local_c,param_8,param_9);
  iVar3 = FUN_00496388(local_c);
  FUN_004972e4(local_14,iVar3);
  *in_FS_OFFSET = param_4;
  *in_FS_OFFSET = uVar2;
  FUN_00403efc(local_238,2);
  FUN_00403ed8(&local_130);
  FUN_00403efc(&local_2c,2);
  FUN_0040575c(&local_24);
  return;
}


