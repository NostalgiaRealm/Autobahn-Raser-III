
/* ==== FUN_00415210 @ 00415210 ==== 
 * signature: undefined __register FUN_00415210(int param_1)
 * body: 00415210-00415286;0041528e-00415293
 */

void FUN_00415210(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (DAT_0050b62c != 0) {
    puStack_18 = (undefined1 *)0x41522d;
    piVar1 = (int *)FUN_00412384(DAT_0050b62c);
    pcStack_1c = thunk_FUN_004038d4;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    iVar3 = piVar1[2] + -1;
    puStack_18 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_00411edc(piVar1,iVar3);
        if (piVar2[1] == param_1) {
          FUN_00411d60(piVar1,iVar3);
          FUN_00403220(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x41528e;
    pcStack_1c = (code *)0x415286;
    FUN_004123e8(DAT_0050b62c);
    return;
  }
  return;
}


