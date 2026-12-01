
/* ==== FUN_004bbfa0 @ 004bbfa0 ==== 
 * signature: undefined __register FUN_004bbfa0(int param_1, int * param_2, int * param_3, char * param_4, int param_5, int param_6, int param_7, int param_8, undefined4 * param_9, ushort param_10, undefined4 * param_11, undefined4 * param_12, undefined4 * param_13)
 * body: 004bbfa0-004bc151;004bc1b6-004bc1fb
 */

void FUN_004bbfa0(int param_1,int *param_2,int *param_3,char *param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 *param_9,ushort param_10,undefined4 *param_11,
                 undefined4 *param_12,undefined4 *param_13)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_ECX;
  undefined4 *puVar6;
  VARIANT *pVVar7;
  int *in_FS_OFFSET;
  char *pcVar8;
  undefined4 **ppuVar9;
  int iStack_260;
  code *pcStack_25c;
  undefined1 *puStack_258;
  int iStack_254;
  code *pcStack_250;
  undefined1 *puStack_24c;
  int local_23c [2];
  byte local_234 [256];
  int local_134;
  byte local_130 [256];
  int local_30;
  int local_2c;
  undefined4 *local_28;
  VARIANT local_24;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_23c[1] = 0;
  local_23c[0] = 0;
  local_2c = 0;
  local_30 = 0;
  local_134 = 0;
  local_28 = (undefined4 *)0x0;
  puVar6 = param_9;
  pVVar7 = &local_24;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)&pVVar7->n1 = *puVar6;
    puVar6 = puVar6 + 1;
    pVVar7 = (VARIANT *)((int)&pVVar7->n1 + 4);
  }
  puStack_24c = (undefined1 *)0x4bbfe9;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00405764(&local_24);
  puStack_24c = (undefined1 *)0x4bbff1;
  FUN_00404328((int)param_4);
  pcStack_250 = thunk_FUN_0040391c;
  iStack_254 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_254;
  pcStack_25c = thunk_FUN_00403668;
  iStack_260 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_260;
  puStack_258 = &stack0xfffffffc;
  puStack_24c = &stack0xfffffffc;
  iVar4 = FUN_00404460("yyyy",param_4);
  if (iVar4 == 0) {
    iVar4 = FUN_00404460("yy",param_4);
    if (iVar4 != 0) {
      ppuVar9 = &local_28;
      uVar1 = FUN_00404460("yy",param_4);
      uVar5 = uVar1 - 1;
      if (SBORROW4(uVar1,1)) {
        thunk_FUN_00402868(uVar1);
        uVar5 = extraout_ECX;
      }
      FUN_0040437c((int)param_4,0,uVar5,(int *)ppuVar9);
      FUN_004041c0((int *)&param_4,local_28,(undefined4 *)&DAT_004bc214);
    }
  }
  if (*local_10 != 0) {
    FUN_00403108(local_8,local_130);
    FUN_004040fc(&local_30,local_130);
    FUN_00403108(*local_c,local_234);
    FUN_004040fc(&local_134,local_234);
    FUN_00404234(&local_2c,6);
    FUN_00403ebc(local_2c);
  }
  piVar2 = TAppProp_vmt_010((int *)&PTR_TAppObjBase_vmt_000_004bb2d0,'\x01',(int)local_c,0);
  *local_10 = (int)piVar2;
  pcVar8 = param_4;
  iVar4 = param_7;
  local_14 = FUN_004bb368((int *)&PTR_TDatePropDesc_vmt_000_004bb248,'\x01',param_13,
                          (undefined4 *)param_4,param_5,param_6,param_7,param_8,
                          (undefined4 *)&local_24,param_10,local_10,(int)local_c,param_11,param_12);
  iVar3 = FUN_00496388(local_c);
  FUN_004972e4(local_14,iVar3);
  *in_FS_OFFSET = (int)pcVar8;
  *in_FS_OFFSET = iVar4;
  FUN_00403efc(local_23c,2);
  FUN_00403ed8(&local_134);
  FUN_00403efc(&local_30,3);
  FUN_0040575c(&local_24);
  FUN_00403ed8((int *)&param_4);
  return;
}


