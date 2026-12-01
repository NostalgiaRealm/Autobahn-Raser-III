
/* ==== FUN_00484a9c @ 00484a9c ==== 
 * signature: undefined __register FUN_00484a9c(int * param_1, int param_2, VARIANTARG * param_3, undefined4 param_4, byte param_5)
 * body: 00484a9c-00484c4e;00484c8e-00484d05
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00484a9c(int *param_1,int param_2,VARIANTARG *param_3,undefined4 param_4,byte param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  VARIANTARG *extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar5;
  int iVar6;
  int *in_FS_OFFSET;
  bool bVar7;
  int iVar8;
  int iStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  int iStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  int local_30 [5];
  undefined2 local_1a;
  int local_18;
  int *local_14;
  int local_10;
  VARIANTARG *local_c;
  int *local_8;
  
  puStack_40 = &stack0xfffffffc;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  pcStack_44 = thunk_FUN_004038d4;
  iStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_48;
  puStack_4c = (undefined1 *)0x484ad4;
  local_c = param_3;
  local_8 = param_1;
  FUN_0046c644(param_1);
  puStack_4c = (undefined1 *)0x484adc;
  FUN_0046bca0((int)local_8);
  puStack_4c = (undefined1 *)0x484ae4;
  iVar2 = FUN_0046bc40((int)local_8);
  puStack_4c = (undefined1 *)0x484af2;
  local_14 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX);
  pcStack_50 = thunk_FUN_004038d4;
  iStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_54;
  puStack_4c = &stack0xfffffffc;
  FUN_0046c6a4((int)local_8,local_14,param_2);
  bVar7 = (param_5 & 1) != 0;
  if (*(char *)((int)local_8 + 0x196) == '\0') {
    cVar1 = FUN_004842f0((int)local_8,local_14,bVar7);
    if (cVar1 == '\0') {
      local_18 = (**(code **)(*local_8 + 0x200))(local_8,param_2,bVar7);
    }
    else {
      local_18 = local_8[0x53];
    }
  }
  else {
    local_18 = 0;
  }
  if (local_18 != 0) {
    FUN_0046a588((int)local_8,6);
    local_8[0x5c] = iVar2;
    *in_FS_OFFSET = (int)&stack0xffffffa0;
    iVar8 = local_18;
    thunk_FUN_00476aee(local_18);
    iVar6 = local_14[2];
    local_10 = iVar6;
    if (iVar6 == 1) {
      piVar3 = (int *)FUN_00411ed4(local_14);
      (**(code **)(*piVar3 + 0x9c))(piVar3,local_c);
    }
    else if (-1 < iVar6 + -1) {
      iVar5 = 0;
      do {
        piVar3 = (int *)FUN_00411edc(local_14,iVar5);
        FUN_00405874(local_30 + 1,extraout_EDX,extraout_ECX_00,(VARIANTARG *)(local_30 + 1),
                     (ushort *)local_c,1);
        (**(code **)(*piVar3 + 0x9c))(piVar3,local_30 + 1,*piVar3,iVar8,iVar2);
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if ((param_5 & 2) != 0) {
      iVar2 = FUN_00412034(local_14);
      if (*(char *)(iVar2 + 0x30) == '\x01') {
        local_10 = local_10 + -1;
        piVar3 = (int *)FUN_00412034(local_14);
        (**(code **)(*piVar3 + 0x58))(piVar3,local_30);
        FUN_004040ac(local_30[0]);
      }
    }
    iVar2 = local_18;
    local_1a = thunk_FUN_00476a59(local_18);
    *in_FS_OFFSET = iVar2;
    FUN_0046a5a4((int)local_8,1);
    return;
  }
  uVar4 = thunk_FUN_00476db8(local_8[0x53]);
  FUN_0047edf8(uVar4);
  FUN_00484538((int)local_8,local_14,local_c,2,param_5);
  thunk_FUN_00476565(local_8[0x53]);
  local_1a = thunk_FUN_00476da6(local_8[0x53]);
  iVar2 = local_8[0x53];
  thunk_FUN_0047656b(iVar2);
  *in_FS_OFFSET = iVar2;
  FUN_00403220(local_14);
  return;
}


