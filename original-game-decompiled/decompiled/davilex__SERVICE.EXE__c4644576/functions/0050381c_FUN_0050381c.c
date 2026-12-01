
/* ==== FUN_0050381c @ 0050381c ==== 
 * signature: undefined __register FUN_0050381c(undefined * param_1)
 * body: 0050381c-005038dc
 */

void FUN_0050381c(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  char *local_24;
  char local_1d [5];
  DWORD local_18;
  DWORD local_14;
  DWORD local_10;
  DWORD local_c;
  undefined *local_8;
  
  local_24 = (char *)0x0;
  pcStack_30 = (code *)0x503834;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  FUN_00409cfc(local_8,(int *)&local_24);
  iVar1 = FUN_00404460(":",local_24);
  if (0 < iVar1) {
    iVar2 = FUN_00404174((int)local_24);
    FUN_004043bc((int *)&local_24,iVar1 + 1,iVar2 - iVar1);
    FUN_0040417c((int *)&local_24,(undefined4 *)&DAT_00503900);
    iVar1 = FUN_00404174((int)local_24);
    FUN_0040a0fc(local_1d,local_24,iVar1);
    GetDiskFreeSpaceA(local_1d,&local_c,&local_10,&local_14,&local_18);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_005038e4;
  pcStack_34 = (code *)0x5038d4;
  FUN_00403ed8((int *)&local_24);
  pcStack_34 = (code *)0x5038dc;
  FUN_00403ed8((int *)&local_8);
  return;
}


