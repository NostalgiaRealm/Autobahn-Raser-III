
/* ==== FUN_0046af04 @ 0046af04 ==== 
 * signature: undefined __register FUN_0046af04(int param_1, char * param_2, VARIANTARG * param_3)
 * body: 0046af04-0046afd4;0046afdc-0046b001
 */

void FUN_0046af04(int param_1,char *param_2,VARIANTARG *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  uint uVar4;
  int iVar5;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  _union_2683 local_20;
  LONG local_10;
  int local_c;
  int *local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = 0;
  local_10 = 0;
  local_20._12_4_ = 0;
  local_20._8_4_ = 0;
  local_20.decVal.Hi32 = 0;
  local_20._0_4_ = 0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x46af38;
  iVar1 = FUN_00404394(";",param_2);
  if (iVar1 != 0) {
    puStack_3c = (undefined1 *)0x46af4c;
    local_8 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX);
    pcStack_40 = thunk_FUN_004038d4;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    puStack_3c = &stack0xfffffffc;
    FUN_0046c6a4(param_1,local_8,(int)param_2);
    local_10 = 0;
    local_c = local_8[2] + -1;
    FUN_004056f8(&local_10,1,0xc,param_3);
    iVar1 = local_8[2];
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        uVar4 = 1;
        iVar5 = iVar3;
        piVar2 = (int *)FUN_00411edc(local_8,iVar3);
        (**(code **)(*piVar2 + 0x5c))(piVar2,&local_20,*piVar2,uVar4,iVar5);
        FUN_00405908(&local_20,extraout_EDX,extraout_ECX_00,(ushort *)param_3,
                     (VARIANTARG *)&local_20,uVar4);
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    *in_FS_OFFSET = uStack_44;
    puStack_3c = (undefined1 *)0x46afec;
    pcStack_40 = (code *)0x46afd4;
    FUN_00403220(local_8);
    return;
  }
  puStack_3c = (undefined1 *)0x46afe5;
  piVar2 = (int *)FUN_0046b01c(param_1,param_2);
  puStack_3c = (undefined1 *)0x46afec;
  (**(code **)(*piVar2 + 0x5c))(piVar2,param_3);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0046b009;
  pcStack_34 = (code *)0x46b001;
  FUN_00405624((VARIANTARG *)&local_20.n2);
  return;
}


