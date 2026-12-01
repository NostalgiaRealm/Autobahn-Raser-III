
/* ==== FUN_00403b9c @ 00403b9c ==== 
 * signature: undefined __register FUN_00403b9c(void)
 * body: 00403b9c-00403be1;00403bf6-00403bfa
 */

void FUN_00403b9c(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  iVar3 = DAT_005254b0;
  puStack_14 = &stack0xfffffffc;
  if (DAT_005254ac != 0) {
    iVar1 = *(int *)(DAT_005254ac + 4);
    pcStack_18 = thunk_FUN_00403668;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    while (0 < iVar3) {
      iVar3 = iVar3 + -1;
      pcVar2 = *(code **)(iVar1 + 4 + iVar3 * 8);
      DAT_005254b0 = iVar3;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


