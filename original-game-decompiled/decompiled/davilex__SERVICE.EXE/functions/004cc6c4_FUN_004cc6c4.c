
/* ==== FUN_004cc6c4 @ 004cc6c4 ==== 
 * signature: undefined __register FUN_004cc6c4(int * param_1)
 * body: 004cc6c4-004cc758
 */

void FUN_004cc6c4(int *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined *local_10;
  int *local_c;
  int *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4cc6ea;
  local_8 = param_1;
  local_c = FUN_00409d88(0x104);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  DVar1 = GetTempPathA(0x104,(LPSTR)local_c);
  if (DVar1 == 0) {
    FUN_00403e30(local_8);
  }
  else {
    FUN_00409d74((char *)local_c,(int *)&local_10);
    uVar2 = FUN_004a5680(local_10);
    if ((char)uVar2 == '\0') {
      FUN_00403e30(local_8);
    }
    else {
      FUN_00403ec8(local_8,(int)local_10);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004cc760;
  pcStack_24 = (code *)0x4cc758;
  FUN_00409dd4((int)local_c);
  return;
}


