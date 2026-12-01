
/* ==== FUN_0048eabc @ 0048eabc ==== 
 * signature: undefined __register FUN_0048eabc(int param_1)
 * body: 0048eabc-0048eb1a
 */

void FUN_0048eabc(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x234) != 0) && (*(int *)(param_1 + 0x230) != 0)) {
    iVar1 = FUN_00487988(DAT_005259ac,*(undefined **)(param_1 + 0x234));
    if (iVar1 != 0) {
      iVar1 = FUN_00487fd0(iVar1,*(undefined **)(param_1 + 0x230),param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_00486578();
        piVar2 = (int *)FUN_00487fd0(iVar1,*(undefined **)(param_1 + 0x230),param_1);
        if (piVar2 != (int *)0x0) {
          FUN_0048a1d4(piVar2,'\x01');
        }
      }
    }
  }
  return;
}


