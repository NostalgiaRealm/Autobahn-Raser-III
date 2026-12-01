
/* ==== FUN_00485b90 @ 00485b90 ==== 
 * signature: undefined __register FUN_00485b90(int param_1)
 * body: 00485b90-00485bee
 */

void FUN_00485b90(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x214) != 0) && (*(int *)(param_1 + 0x210) != 0)) {
    iVar1 = FUN_0047f42c(DAT_0050b9bc,*(undefined **)(param_1 + 0x214));
    if (iVar1 != 0) {
      iVar1 = FUN_0047f9f8(iVar1,*(undefined **)(param_1 + 0x210),param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_0047e844();
        piVar2 = (int *)FUN_0047f9f8(iVar1,*(undefined **)(param_1 + 0x210),param_1);
        if (piVar2 != (int *)0x0) {
          FUN_00481660(piVar2,'\x01');
        }
      }
    }
  }
  return;
}


