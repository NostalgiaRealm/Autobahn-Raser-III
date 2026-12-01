
/* ==== FUN_004e3ce8 @ 004e3ce8 ==== 
 * signature: undefined __register FUN_004e3ce8(int param_1, int * param_2)
 * body: 004e3ce8-004e3dae;004e3df9-004e3e2c
 */

void FUN_004e3ce8(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  LPCSTR lpFileName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  int local_34 [4];
  int local_24;
  undefined *local_20;
  undefined *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_24 = 0;
  local_34[1] = 0;
  local_34[0] = 0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  local_18 = 0;
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x4e3d21;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_2 + 0x14))();
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    puStack_50 = (undefined1 *)0x4e3d2b;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_14 = uVar2 + 1;
    local_10 = 0;
    do {
      puStack_50 = (undefined1 *)0x4e3d4c;
      (**(code **)(*local_c + 0xc))(local_c,local_10,&local_18);
      puStack_50 = (undefined1 *)0x4e3d5a;
      iVar1 = (**(code **)(**(int **)(local_8 + 0x2c) + 0x50))(*(int **)(local_8 + 0x2c),local_18);
      if (iVar1 == -1) {
        puStack_50 = (undefined1 *)0x4e3d6f;
        (**(code **)(*local_c + 0xc))(local_c,local_10,&local_1c);
        puStack_50 = (undefined1 *)0x4e3d77;
        uVar3 = FUN_00409920(local_1c);
        if ((char)uVar3 != '\0') {
          pcStack_54 = thunk_FUN_00403668;
          uStack_58 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_58;
          puStack_50 = &stack0xfffffffc;
          (**(code **)(*local_c + 0xc))(local_c,local_10,&local_20);
          lpFileName = FUN_00404338(local_20);
          DeleteFileA(lpFileName);
          *in_FS_OFFSET = uStack_58;
        }
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_004e3e34;
  pcStack_48 = (code *)0x4e3e1f;
  FUN_00403efc(local_34,2);
  pcStack_48 = (code *)0x4e3e2c;
  FUN_00403efc(&local_24,4);
  return;
}


