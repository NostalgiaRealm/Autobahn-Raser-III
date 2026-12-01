
/* ==== FUN_004c7250 @ 004c7250 ==== 
 * signature: undefined __register FUN_004c7250(int param_1, int * param_2)
 * body: 004c7250-004c730d;004c7358-004c7386
 */

void FUN_004c7250(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  int local_28 [4];
  undefined *local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_18 = (undefined *)0x0;
  local_28[1] = 0;
  local_28[0] = 0;
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_44 = (undefined1 *)0x4c7280;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_2 + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_44 = (undefined1 *)0x4c728a;
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_14 = uVar2 + 1;
    local_10 = 0;
    do {
      puStack_44 = (undefined1 *)0x4c72ab;
      (**(code **)(*local_c + 0xc))(local_c,local_10,&local_18);
      puStack_44 = (undefined1 *)0x4c72b9;
      iVar1 = (**(code **)(**(int **)(local_8 + 0x2c) + 0x50))(*(int **)(local_8 + 0x2c),local_18);
      if (iVar1 == -1) {
        puStack_44 = (undefined1 *)0x4c72ce;
        (**(code **)(*local_c + 0xc))(local_c,local_10,&local_18);
        puStack_44 = (undefined1 *)0x4c72d6;
        uVar3 = FUN_0040953c(local_18);
        if ((char)uVar3 != '\0') {
          pcStack_48 = thunk_FUN_004036cc;
          uStack_4c = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_4c;
          puStack_44 = &stack0xfffffffc;
          (**(code **)(*local_c + 0xc))(local_c,local_10,&local_18);
          lpFileName = FUN_00404270(local_18);
          DeleteFileA(lpFileName);
          *in_FS_OFFSET = uStack_4c;
        }
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004c738e;
  pcStack_3c = (code *)0x4c737e;
  FUN_00403e54(local_28,2);
  pcStack_3c = (code *)0x4c7386;
  FUN_00403e30((int *)&local_18);
  return;
}


