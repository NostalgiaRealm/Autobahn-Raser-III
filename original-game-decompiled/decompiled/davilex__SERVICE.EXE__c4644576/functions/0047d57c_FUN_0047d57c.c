
/* ==== FUN_0047d57c @ 0047d57c ==== 
 * signature: undefined __register FUN_0047d57c(int param_1, int param_2)
 * body: 0047d57c-0047d602
 */

void FUN_0047d57c(int param_1,int param_2)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iVar2;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  undefined *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_c = 0;
  local_8 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  FUN_00405228((int *)&local_8,(VARIANTARG *)(param_2 + 8));
  iVar2 = 0x47d5b3;
  iVar1 = FUN_0047e5b4(param_1,local_8);
  if ((*(char *)(iVar1 + 0x36) != '\0') && (*(char *)(iVar1 + 0x36) != '\x03')) {
    iVar2 = 0;
    FUN_004065fc((undefined4 *)PTR_PTR_0052470c,&local_c);
    local_14 = *(undefined4 *)(iVar1 + 0x2c);
    local_10 = 0xb;
    FUN_00468298(local_c,&local_14,0,iVar2);
  }
  *in_FS_OFFSET = iVar2;
  pcStack_24 = FUN_0047d60a;
  iStack_28 = 0x47d602;
  FUN_00403efc(&local_c,2);
  return;
}


