
/* ==== FUN_004ee550 @ 004ee550 ==== 
 * signature: undefined __register FUN_004ee550(int param_1, int * param_2)
 * body: 004ee550-004ee67d;004ee685-004ee6d0
 */

void FUN_004ee550(int param_1,int *param_2)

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
  int iStack_3c;
  DWORD *lpdwHandle;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_24;
  undefined *local_20;
  undefined *local_1c;
  int *local_18;
  DWORD local_14;
  DWORD local_10;
  int *local_c;
  int local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_24 = 0;
  local_20 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  pcStack_2c = thunk_FUN_0040391c;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  local_c = param_2;
  local_8 = param_1;
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    lpdwHandle = &local_10;
    FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&local_1c);
    pCVar1 = FUN_00404338(local_1c);
    iStack_3c = 0x4ee5b1;
    local_14 = GetFileVersionInfoSizeA(pCVar1,lpdwHandle);
    if (local_14 != 0) {
      iVar2 = local_14 + 1;
      if (local_14 == 0xffffffff) {
        iVar2 = thunk_FUN_00402868(0);
      }
      piVar3 = FUN_0040a26c(iVar2);
      iStack_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&iStack_3c;
      dwHandle = 0;
      DVar5 = local_14;
      local_18 = piVar3;
      FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&local_20);
      pCVar1 = FUN_00404338(local_20);
      BVar4 = GetFileVersionInfoA(pCVar1,dwHandle,DVar5,piVar3);
      if (BVar4 == 0) {
        piVar3 = (int *)0x4ee622;
        FUN_00403f2c(local_c,(undefined4 *)"< Error retrieving version info >");
      }
      else {
        piVar3 = local_c;
        if (*(char *)(local_8 + 0x138) == '\t') {
          DVar5 = local_14;
          if ((int)local_14 < 0) {
            thunk_FUN_00402868((uint)local_c);
            DVar5 = extraout_ECX;
          }
          FUN_004ee134(local_8,local_18,DVar5,piVar3);
        }
        else {
          DVar5 = local_14;
          if ((int)local_14 < 0) {
            thunk_FUN_00402868((uint)local_c);
            DVar5 = extraout_ECX_00;
          }
          FUN_004ee31c(local_8,local_18,DVar5,piVar3);
        }
      }
      *in_FS_OFFSET = (int)piVar3;
      iStack_3c = 0x4ee67d;
      FUN_0040a2b8((int)local_18);
      return;
    }
    FUN_00403ed8(local_c);
  }
  else {
    puStack_28 = &stack0xfffffffc;
    FUN_00403f2c(param_2,(undefined4 *)"< No design info >");
  }
  if (*(char *)(local_8 + 0x140) != '\0') {
    TDaviVersionLabel_get_InfoPrefix(local_8,&local_24);
    iStack_3c = *local_c;
    FUN_00404234(local_c,3);
  }
  *in_FS_OFFSET = iStack_3c;
  FUN_00403efc(&local_24,3);
  return;
}


