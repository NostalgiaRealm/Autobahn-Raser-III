
/* ==== FUN_0042017c @ 0042017c ==== 
 * signature: undefined __register FUN_0042017c(int param_1)
 * body: 0042017c-004201eb;004201f3-004201f7
 */

void FUN_0042017c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1 != 0) {
    puStack_14 = (undefined1 *)0x420195;
    piVar1 = (int *)FUN_00412384(DAT_0050763c);
    pcStack_18 = thunk_FUN_004038d4;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    iVar3 = piVar1[2] + -1;
    puStack_14 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_00411edc(piVar1,iVar3);
        if ((piVar2[0x15] != 0) && (*(int *)(*(int *)(piVar2[0x15] + 0x18) + 8) == param_1)) {
          FUN_00420260(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x4201f3;
    pcStack_18 = (code *)0x4201eb;
    FUN_004123e8(DAT_0050763c);
    return;
  }
  return;
}


