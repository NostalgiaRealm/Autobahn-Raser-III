
/* ==== FUN_00472d7c @ 00472d7c ==== 
 * signature: undefined __register FUN_00472d7c(DWORD param_1, VARIANTARG * param_2, int param_3, char param_4)
 * body: 00472d7c-00472e1c;00472e1f-00472e40
 */

void FUN_00472d7c(DWORD param_1,VARIANTARG *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = 0;
  pcStack_24 = thunk_FUN_004038d4;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  local_8 = param_3;
  if (param_1 == 0x80020009) {
    DVar5 = *(DWORD *)((int)&param_2[1].n1 + 0xc);
    puStack_20 = &stack0xfffffffc;
    FUN_00404074((int *)&local_c,(LPCWSTR)(param_2->n1).decVal.Hi32);
    puVar4 = local_c;
    FUN_00404074((int *)&local_10,*(LPCWSTR *)((int)&param_2->n1 + 0xc));
    iVar2 = *(int *)&param_2[1].n1;
    puVar3 = local_10;
    FUN_00404074(&local_14,*(LPCWSTR *)((int)&param_2->n1 + 8));
    uVar1 = FUN_00472430((int *)&DAT_004722b4,'\x01',local_14,iVar2,puVar3,puVar4,DVar5);
    if (param_4 != '\0') {
      FUN_004048a8(param_2,"\x0e\ftagEXCEPINFO ");
    }
  }
  else {
    puVar4 = (undefined4 *)0x0;
    uVar1 = FUN_00472360((int *)&DAT_00472258,'\x01',0,0,param_1);
  }
  if (local_8 != 0) {
    FUN_0040390c(uVar1);
    return;
  }
  FUN_0040390c(uVar1);
  *in_FS_OFFSET = puVar4;
  pcStack_28 = FUN_00472e48;
  FUN_00403e54(&local_14,3);
  return;
}


