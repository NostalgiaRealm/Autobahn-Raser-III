
/* ==== FUN_0040f1b0 @ 0040f1b0 ==== 
 * signature: undefined __register FUN_0040f1b0(undefined * param_1, undefined4 param_2, int param_3, int * param_4, int param_5)
 * body: 0040f1b0-0040f29c;0040f2b1-0040f2ce
 */

void FUN_0040f1b0(undefined *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int *in_FS_OFFSET;
  int iStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  int iStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  int iStack_44;
  undefined *puStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  int iStack_30;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  int local_10;
  int *local_c;
  undefined *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  local_10 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  iStack_30 = 0x40f1e6;
  local_8 = param_1;
  FUN_00404738(&PTR_DAT_0040f1a8,&local_14);
  iStack_30 = local_14;
  puStack_34 = &DAT_0040f30c;
  iStack_3c = 0x40f1fc;
  uStack_38 = param_2;
  FUN_00403670(&local_10,3);
  iStack_3c = 0x40f203;
  iVar2 = FUN_004035b0(param_3);
  if (0 < iVar2) {
    iStack_3c = local_10;
    puStack_40 = &DAT_0040f30c;
    pcStack_48 = (code *)0x40f21d;
    iStack_44 = param_3;
    FUN_00403670(&local_10,3);
  }
  pcStack_48 = (code *)0x40f224;
  iVar2 = FUN_004035b0(param_5);
  uVar3 = extraout_ECX;
  if (0 < iVar2) {
    pcStack_48 = (code *)local_10;
    pcStack_4c = (code *)&DAT_0040f30c;
    iStack_50 = param_5;
    puStack_54 = (undefined1 *)0x40f23e;
    FUN_00403670(&local_10,3);
    uVar3 = extraout_ECX_00;
  }
  pcStack_48 = (code *)0x40f24a;
  local_c = FUN_0040eb84((int *)&DAT_0040eac0,'\x01',uVar3);
  pcStack_4c = thunk_FUN_00402e18;
  iStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_50;
  puStack_54 = (undefined1 *)0x40f268;
  pcStack_48 = (code *)&stack0xfffffffc;
  FUN_0040ec1c((int)local_c,(HKEY)0x80000002);
  puStack_54 = (undefined1 *)0x40f273;
  cVar1 = FUN_0040ec80((int)local_c,local_10);
  if (cVar1 == '\0') {
    puStack_54 = (undefined1 *)0x40f2b9;
    FUN_00403358(param_4);
  }
  else {
    pcStack_58 = thunk_FUN_00402c10;
    iStack_5c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_5c;
    puStack_54 = &stack0xfffffffc;
    FUN_0040edd8((int)local_c,local_8,param_4);
    *in_FS_OFFSET = iStack_5c;
  }
  *in_FS_OFFSET = iStack_50;
  pcStack_48 = FUN_0040f2d6;
  pcStack_4c = (code *)0x40f2ce;
  FUN_004029a4(local_c);
  return;
}


