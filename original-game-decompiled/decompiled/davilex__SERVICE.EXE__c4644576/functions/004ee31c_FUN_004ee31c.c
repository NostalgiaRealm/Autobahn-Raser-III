
/* ==== FUN_004ee31c @ 004ee31c ==== 
 * signature: undefined __register FUN_004ee31c(int param_1, LPCVOID param_2, undefined4 param_3, int * param_4)
 * body: 004ee31c-004ee494
 */

void FUN_004ee31c(int param_1,LPCVOID param_2,undefined4 param_3,int *param_4)

{
  LPCSTR lpSubBlock;
  BOOL BVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  LPVOID *lplpBuffer;
  PUINT puLen;
  LPCVOID pvVar4;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined *local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  char *local_20;
  char *local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  LPCVOID local_c;
  int local_8;
  
  puStack_38 = &stack0xfffffffc;
  local_30 = (undefined *)0x0;
  local_2c = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  bVar3 = true;
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_28 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404284(*(uint **)(param_1 + 0x148),(uint *)&DAT_004ee4ac);
  if (bVar3) {
    pvVar4 = local_c;
    VerQueryValueA(local_c,"\\VarFileInfo\\Translation",&local_20,&local_14);
    if (local_14 < 4) {
      FUN_00403f2c(param_4,(undefined4 *)"< Error retrieving translation info >");
      goto LAB_004ee472;
    }
    FUN_0040a0a4((char *)&local_18,local_20,2);
    FUN_004096d8(local_18,4,(int *)&local_24);
    FUN_0040a0a4((char *)&local_18,local_20 + 2,2);
    FUN_004096d8(local_18,4,(int *)&local_2c);
    FUN_0040417c((int *)&local_24,local_2c);
    FUN_00403f2c((int *)(local_8 + 0x148),local_24);
  }
  pvVar4 = *(LPCVOID *)(local_8 + 0x148);
  puLen = (PUINT)&DAT_004ee520;
  lplpBuffer = *(LPVOID **)(local_8 + 0x144);
  FUN_00404234((int *)&local_30,4);
  lpSubBlock = FUN_00404338(local_30);
  BVar1 = VerQueryValueA(local_c,lpSubBlock,lplpBuffer,puLen);
  if (BVar1 == 0) {
    FUN_00403f2c(param_4,(undefined4 *)"< Error retrieving version info >");
  }
  else if (local_10 < 2) {
    FUN_00403ed8(param_4);
  }
  else {
    FUN_004044a8(param_4,local_10);
    pcVar2 = FUN_00404338((undefined *)*param_4);
    FUN_0040a0a4(pcVar2,local_1c,local_10);
  }
LAB_004ee472:
  *in_FS_OFFSET = pvVar4;
  FUN_00403efc((int *)&local_30,2);
  FUN_00403ed8((int *)&local_24);
  return;
}


