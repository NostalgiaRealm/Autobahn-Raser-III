
/* ==== FUN_0046eb40 @ 0046eb40 ==== 
 * signature: undefined __register FUN_0046eb40(VARIANTARG * param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0046eb40-0046ec7d
 */

void FUN_0046eb40(VARIANTARG *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  LONG LVar2;
  int iVar3;
  LONG extraout_ECX;
  VARIANTARG *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  VARIANTARG *extraout_ECX_02;
  VARIANTARG *extraout_ECX_03;
  VARIANTARG *pVVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  int iVar6;
  int *in_FS_OFFSET;
  undefined4 local_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  VARIANTARG *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar3 = 5;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcStack_20 = thunk_FUN_0040391c;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_24;
  local_8 = param_1;
  FUN_00403ed8(param_2);
  bVar1 = FUN_0040597c((int)local_8);
  if (bVar1) {
    LVar2 = FUN_00405910((int)local_8,1,extraout_ECX);
    FUN_00403ed8((int *)&stack0xfffffff0);
    if (-1 < LVar2) {
      iVar6 = LVar2 + 1;
      iVar3 = 0;
      pVVar4 = extraout_ECX_00;
      uVar5 = extraout_EDX;
      do {
        FUN_00405984(&local_24,uVar5,pVVar4,(VARIANTARG *)&local_24,(ushort *)local_8,1);
        bVar1 = FUN_0040597c((int)&local_24);
        if (bVar1) {
          FUN_0046eb40((VARIANTARG *)&local_24,&local_c,extraout_ECX_01,param_4);
        }
        else {
          FUN_004057b8((VARIANTARG *)&local_24,&local_c);
        }
        local_24 = local_c;
        FUN_00404234(param_2,3);
        pVVar4 = extraout_ECX_02;
        uVar5 = extraout_EDX_00;
        if (iVar3 == 0) {
          FUN_00402d00(&stack0xffffffd4,&stack0xffffffd8);
          FUN_00402cd0(&stack0xffffffd4,&DAT_0046ec8c,2);
          FUN_004040fc((int *)&stack0xfffffff0,&stack0xffffffd4);
          pVVar4 = extraout_ECX_03;
          uVar5 = extraout_EDX_01;
        }
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else {
    FUN_004057b8(local_8,param_2);
  }
  if (*param_2 != 0) {
    FUN_00404234(param_2,3);
  }
  *in_FS_OFFSET = local_24;
  pcStack_1c = FUN_0046ec85;
  pcStack_20 = (code *)0x46ec70;
  FUN_0040575c((VARIANTARG *)&local_24);
  pcStack_20 = (code *)0x46ec7d;
  FUN_00403efc((int *)&stack0xfffffff0,2);
  return;
}


