
/* ==== FUN_00403bfc @ 00403bfc ==== 
 * signature: undefined __register FUN_00403bfc(void)
 * body: 00403bfc-00403c41;00403c56-00403c5a
 */

void FUN_00403bfc(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_005254ac != (int *)0x0) {
    iVar1 = *DAT_005254ac;
    iVar4 = 0;
    iVar2 = DAT_005254ac[1];
    pcStack_18 = thunk_FUN_00403668;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    if (0 < iVar1) {
      do {
        pcVar3 = *(code **)(iVar2 + iVar4 * 8);
        iVar4 = iVar4 + 1;
        DAT_005254b0 = iVar4;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
      } while (iVar4 < iVar1);
    }
    *in_FS_OFFSET = uStack_1c;
  }
  return;
}


