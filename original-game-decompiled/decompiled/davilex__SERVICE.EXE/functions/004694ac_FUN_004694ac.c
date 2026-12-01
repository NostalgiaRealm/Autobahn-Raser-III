
/* ==== FUN_004694ac @ 004694ac ==== 
 * signature: undefined __register FUN_004694ac(VARIANTARG * param_1, int * param_2)
 * body: 004694ac-004695ea
 */

void FUN_004694ac(VARIANTARG *param_1,int *param_2)

{
  bool bVar1;
  LONG LVar2;
  LONG extraout_ECX;
  VARIANTARG *extraout_ECX_00;
  VARIANTARG *extraout_ECX_01;
  VARIANTARG *extraout_ECX_02;
  VARIANTARG *pVVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *in_FS_OFFSET;
  int local_28;
  undefined4 local_24;
  code *local_20;
  int local_10;
  int local_c;
  VARIANTARG *local_8;
  
  local_20 = (code *)&stack0xfffffffc;
  local_10 = 4;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  local_24 = thunk_FUN_004038d4;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_28;
  local_8 = param_1;
  FUN_00403e30(param_2);
  bVar1 = FUN_0040586c((int)local_8);
  if (bVar1) {
    LVar2 = FUN_00405800((int)local_8,1,extraout_ECX);
    FUN_00403e30(&local_10);
    if (-1 < LVar2) {
      iVar6 = LVar2 + 1;
      iVar5 = 0;
      pVVar3 = extraout_ECX_00;
      uVar4 = extraout_EDX;
      do {
        FUN_00405874(&local_20,uVar4,pVVar3,(VARIANTARG *)&local_20,(ushort *)local_8,1);
        bVar1 = FUN_0040586c((int)&local_20);
        if (bVar1) {
          FUN_004694ac((VARIANTARG *)&local_20,&local_c);
        }
        else {
          FUN_00405680((VARIANTARG *)&local_20,&local_c);
        }
        local_28 = local_c;
        FUN_0040416c(param_2,3);
        pVVar3 = extraout_ECX_01;
        uVar4 = extraout_EDX_00;
        if (iVar5 == 0) {
          local_24 = (code *)CONCAT31(CONCAT21(local_24._2_2_,*PTR_DAT_0050a8a0),1);
          FUN_00402d60((byte *)&local_28,(byte *)&local_24);
          FUN_00402d30((byte *)&local_28,&DAT_004695fc,2);
          FUN_00404050(&local_10,(byte *)&local_28);
          pVVar3 = extraout_ECX_02;
          uVar4 = extraout_EDX_01;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  else {
    FUN_00405680(local_8,param_2);
  }
  if (*param_2 != 0) {
    FUN_0040416c(param_2,3);
  }
  *in_FS_OFFSET = local_28;
  local_20 = FUN_004695f2;
  local_24 = (code *)0x4695dd;
  FUN_00405624((VARIANTARG *)&local_20);
  local_24 = (code *)0x4695ea;
  FUN_00403e54(&local_10,2);
  return;
}


