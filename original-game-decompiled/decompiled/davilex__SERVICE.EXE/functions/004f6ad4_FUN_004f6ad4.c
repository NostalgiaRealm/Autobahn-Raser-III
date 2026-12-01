
/* ==== FUN_004f6ad4 @ 004f6ad4 ==== 
 * signature: undefined __register FUN_004f6ad4(int param_1, int * param_2)
 * body: 004f6ad4-004f6bfb;004f6c03-004f6c49
 */

void FUN_004f6ad4(int param_1,int *param_2)

{
  LPCSTR pCVar1;
  int iVar2;
  int *piVar3;
  BOOL BVar4;
  DWORD extraout_ECX;
  DWORD DVar5;
  DWORD extraout_ECX_00;
  int *in_FS_OFFSET;
  DWORD dwHandle;
  int iStack_34;
  DWORD *lpdwHandle;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_1c;
  int *local_18;
  DWORD local_14;
  DWORD local_10;
  int *local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_1c = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  local_c = param_2;
  local_8 = param_1;
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    lpdwHandle = &local_10;
    FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&local_1c);
    pCVar1 = FUN_00404270(local_1c);
    iStack_34 = 0x4f6b2f;
    local_14 = GetFileVersionInfoSizeA(pCVar1,lpdwHandle);
    if (local_14 != 0) {
      iVar2 = local_14 + 1;
      if (local_14 == 0xffffffff) {
        iVar2 = thunk_FUN_00402890(0);
      }
      piVar3 = FUN_00409d88(iVar2);
      iStack_34 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&iStack_34;
      dwHandle = 0;
      DVar5 = local_14;
      local_18 = piVar3;
      FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&local_1c);
      pCVar1 = FUN_00404270(local_1c);
      BVar4 = GetFileVersionInfoA(pCVar1,dwHandle,DVar5,piVar3);
      if (BVar4 == 0) {
        piVar3 = (int *)0x4f6ba0;
        FUN_00403ec8(local_c,0x4f6c7c);
      }
      else {
        piVar3 = local_c;
        if (*(char *)(local_8 + 0x124) == '\t') {
          DVar5 = local_14;
          if ((int)local_14 < 0) {
            thunk_FUN_00402890((uint)local_c);
            DVar5 = extraout_ECX;
          }
          FUN_004f66c0(local_8,local_18,DVar5,piVar3);
        }
        else {
          DVar5 = local_14;
          if ((int)local_14 < 0) {
            thunk_FUN_00402890((uint)local_c);
            DVar5 = extraout_ECX_00;
          }
          FUN_004f68a8(local_8,local_18,DVar5,piVar3);
        }
      }
      *in_FS_OFFSET = (int)piVar3;
      iStack_34 = 0x4f6bfb;
      FUN_00409dd4((int)local_18);
      return;
    }
    FUN_00403e30(local_c);
  }
  else {
    puStack_20 = &stack0xfffffffc;
    FUN_00403ec8(param_2,0x4f6c60);
  }
  if (*(char *)(local_8 + 300) != '\0') {
    TDaviVersionLabel_get_InfoPrefix(local_8,(int *)&local_1c);
    iStack_34 = *local_c;
    FUN_0040416c(local_c,3);
  }
  *in_FS_OFFSET = iStack_34;
  FUN_00403e30((int *)&local_1c);
  return;
}


