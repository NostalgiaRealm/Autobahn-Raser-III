
/* ==== FUN_00484538 @ 00484538 ==== 
 * signature: undefined __register FUN_00484538(int param_1, int * param_2, VARIANTARG * param_3, undefined4 param_4, byte param_5)
 * body: 00484538-00484686
 */

void FUN_00484538(int param_1,int *param_2,VARIANTARG *param_3,undefined4 param_4,byte param_5)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  VARIANTARG *extraout_ECX;
  VARIANTARG *extraout_ECX_00;
  VARIANTARG *extraout_ECX_01;
  VARIANTARG *pVVar5;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar7;
  int unaff_ESI;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  _union_2683 *p_Var9;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  _union_2683 local_2c;
  int local_1c;
  int *local_18;
  VARIANTARG *local_10;
  int *local_c;
  int local_8;
  
  puStack_3c = &stack0xfffffffc;
  local_2c._0_4_ = 0;
  local_2c.decVal.Hi32 = 0;
  local_2c._8_4_ = 0;
  local_2c._12_4_ = 0;
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  if ((param_5 & 1) == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_18 = FUN_00479e10((int *)&DAT_00479978,'\x01',param_1,0,(undefined4 *)0x0,0,uVar1);
  uVar6 = 0;
  *in_FS_OFFSET = &stack0xffffffb0;
  iVar8 = local_c[2];
  if (iVar8 == 1) {
    pVVar5 = local_10;
    piVar2 = (int *)FUN_00411edc(local_c,0);
    unaff_ESI = FUN_00479fdc((int)local_18,piVar2,3,pVVar5);
    local_1c = unaff_ESI;
  }
  else if (-1 < iVar8 + -1) {
    iVar7 = 0;
    pVVar5 = extraout_ECX;
    do {
      FUN_00405874(&local_2c,uVar6,pVVar5,(VARIANTARG *)&local_2c,(ushort *)local_10,1);
      p_Var9 = &local_2c;
      piVar2 = (int *)FUN_00411edc(local_c,iVar7);
      unaff_ESI = FUN_00479fdc((int)local_18,piVar2,3,(VARIANTARG *)&p_Var9->n2);
      pVVar5 = extraout_ECX_00;
      uVar6 = extraout_EDX;
      iVar3 = unaff_ESI;
      if (iVar7 != 0) {
        iVar3 = FUN_0047a090((int)local_18,'\x02',10,unaff_ESI,local_1c,
                             (VARIANTARG *)PTR_DAT_0050a5d0);
        pVVar5 = extraout_ECX_01;
        uVar6 = extraout_EDX_00;
      }
      local_1c = iVar3;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if ((param_5 & 2) != 0) {
    *(undefined1 *)(unaff_ESI + 5) = 1;
  }
  FUN_00479f88((int)local_18,local_1c);
  uVar6 = *(undefined4 *)(local_8 + 0x14c);
  uVar4 = thunk_FUN_00476571(uVar6);
  FUN_0047edf8(uVar4);
  *in_FS_OFFSET = uVar6;
  FUN_00403220(local_18);
  return;
}


