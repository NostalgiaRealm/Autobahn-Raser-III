
/* ==== FUN_004f68a8 @ 004f68a8 ==== 
 * signature: undefined __register FUN_004f68a8(int param_1, LPCVOID param_2, undefined4 param_3, int * param_4)
 * body: 004f68a8-004f6a18
 */

void FUN_004f68a8(int param_1,LPCVOID param_2,undefined4 param_3,int *param_4)

{
  LPCSTR lpSubBlock;
  BOOL BVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  LPVOID *lplpBuffer;
  PUINT puLen;
  LPCVOID pvVar4;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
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
  
  puStack_34 = &stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  bVar3 = true;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_28 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_004041bc(*(uint **)(param_1 + 0x134),(uint *)&DAT_004f6a30);
  if (bVar3) {
    pvVar4 = local_c;
    VerQueryValueA(local_c,"\\VarFileInfo\\Translation",&local_20,&local_14);
    if (local_14 < 4) {
      FUN_00403ec8(param_4,0x4f6a58);
      goto LAB_004f69fb;
    }
    FUN_00409bc0((char *)&local_18,local_20,2);
    FUN_004092b8(local_18,4,(int *)&local_24);
    FUN_00409bc0((char *)&local_18,local_20 + 2,2);
    FUN_004092b8(local_18,4,(int *)&local_2c);
    FUN_004040b4((int *)&local_24,local_2c);
    FUN_00403e84((int *)(local_8 + 0x134),local_24);
  }
  pvVar4 = *(LPCVOID *)(local_8 + 0x134);
  puLen = (PUINT)&DAT_004f6aa4;
  lplpBuffer = *(LPVOID **)(local_8 + 0x130);
  FUN_0040416c((int *)&local_2c,4);
  lpSubBlock = FUN_00404270((undefined *)local_2c);
  BVar1 = VerQueryValueA(local_c,lpSubBlock,lplpBuffer,puLen);
  if (BVar1 == 0) {
    FUN_00403ec8(param_4,0x4f6ab0);
  }
  else if (local_10 < 2) {
    FUN_00403e30(param_4);
  }
  else {
    FUN_004043dc(param_4,local_10);
    pcVar2 = FUN_00404270((undefined *)*param_4);
    FUN_00409bc0(pcVar2,local_1c,local_10);
  }
LAB_004f69fb:
  *in_FS_OFFSET = pvVar4;
  FUN_00403e30((int *)&local_2c);
  FUN_00403e30((int *)&local_24);
  return;
}


