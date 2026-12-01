
/* ==== FUN_00503760 @ 00503760 ==== 
 * signature: undefined __register FUN_00503760(undefined * param_1)
 * body: 00503760-005037fe
 */

void FUN_00503760(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  char *local_14;
  char local_d [5];
  undefined *local_8;
  
  local_14 = (char *)0x0;
  pcStack_20 = (code *)0x503778;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00409cfc(local_8,(int *)&local_14);
  iVar1 = FUN_00404460(":",local_14);
  if (0 < iVar1) {
    iVar2 = FUN_00404174((int)local_14);
    FUN_004043bc((int *)&local_14,iVar1 + 1,iVar2 - iVar1);
    iVar1 = FUN_00404174((int)local_14);
    FUN_0040a0fc(local_d,local_14,iVar1);
    GetDriveTypeA(local_d);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00503806;
  pcStack_24 = (code *)0x5037f6;
  FUN_00403ed8((int *)&local_14);
  pcStack_24 = (code *)0x5037fe;
  FUN_00403ed8((int *)&local_8);
  return;
}


