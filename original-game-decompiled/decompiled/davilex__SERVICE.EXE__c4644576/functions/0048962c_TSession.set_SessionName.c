
/* ==== TSession.set_SessionName @ 0048962c ==== 
 * signature: undefined __register TSession.set_SessionName(int param_1, undefined4 * param_2)
 * body: 0048962c-004896d8
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TSession_set_SessionName(int param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iVar3;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 *local_14;
  undefined1 local_10;
  int local_c;
  undefined4 *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_c = 0;
  local_8 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  puVar1 = &stack0xfffffffc;
  if ((*(char *)(param_1 + 0x43) != '\0') &&
     (puVar1 = &stack0xfffffffc, *(char *)(param_1 + 0x44) == '\0')) {
    FUN_004065fc((undefined4 *)PTR_PTR_0052444c,(int *)&local_8);
    FUN_004681ec(local_8,param_1);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  iVar3 = 0x489678;
  FUN_00487bc8(param_1);
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = 0x489688;
    iVar2 = FUN_00487988(DAT_005259ac,(undefined *)param_2);
    if ((iVar2 != 0) && (param_1 != iVar2)) {
      iVar3 = param_1;
      FUN_004065fc((undefined4 *)PTR_PTR_00524580,&local_c);
      local_10 = 0xb;
      local_14 = param_2;
      FUN_00468298(local_c,&local_14,0,iVar3);
    }
  }
  FUN_00403f2c((int *)(param_1 + 0x48),param_2);
  *in_FS_OFFSET = iVar3;
  pcStack_24 = FUN_004896e0;
  iStack_28 = 0x4896d8;
  FUN_00403efc(&local_c,2);
  return;
}


