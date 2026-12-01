
/* ==== FUN_004630bc @ 004630bc ==== 
 * signature: undefined __register FUN_004630bc(DWORD param_1, int param_2, int param_3, char param_4)
 * body: 004630bc-0046315c;0046315f-00463180
 */

void FUN_004630bc(DWORD param_1,int param_2,int param_3,char param_4)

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
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  local_8 = param_3;
  if (param_1 == 0x80020009) {
    DVar5 = *(DWORD *)(param_2 + 0x1c);
    puStack_20 = &stack0xfffffffc;
    FUN_0040413c((int *)&local_c,*(LPCWSTR *)(param_2 + 4));
    puVar4 = local_c;
    FUN_0040413c((int *)&local_10,*(LPCWSTR *)(param_2 + 0xc));
    iVar2 = *(int *)(param_2 + 0x10);
    puVar3 = local_10;
    FUN_0040413c((int *)&local_14,*(LPCWSTR *)(param_2 + 8));
    uVar1 = FUN_00462944((int *)&DAT_004627c8,'\x01',local_14,iVar2,puVar3,puVar4,DVar5);
    if (param_4 != '\0') {
      FUN_004049f8(param_2,&DAT_0040f388);
    }
  }
  else {
    puVar4 = (undefined4 *)0x0;
    uVar1 = FUN_00462874((int *)&DAT_0046276c,'\x01',0,0,param_1);
  }
  if (local_8 != 0) {
    FUN_00403954(uVar1);
    return;
  }
  FUN_00403954(uVar1);
  *in_FS_OFFSET = puVar4;
  pcStack_28 = FUN_00463188;
  FUN_00403efc((int *)&local_14,3);
  return;
}


