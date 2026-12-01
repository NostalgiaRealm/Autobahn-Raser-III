
/* ==== FUN_0041555c @ 0041555c ==== 
 * signature: undefined __register FUN_0041555c(int param_1)
 * body: 0041555c-004155d2;004155da-004155df
 */

void FUN_0041555c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_00525630 != 0) {
    puStack_18 = (undefined1 *)0x415579;
    piVar1 = (int *)FUN_00412980(DAT_00525630);
    pcStack_1c = thunk_FUN_0040391c;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_004125c0(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_00412460(piVar1,iVar3);
          FUN_004031bc(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x4155da;
    pcStack_1c = (code *)0x4155d2;
    FUN_004129e4(DAT_00525630);
    return;
  }
  return;
}


