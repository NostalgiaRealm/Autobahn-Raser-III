
/* ==== FUN_00435990 @ 00435990 ==== 
 * signature: undefined __register FUN_00435990(int * param_1)
 * body: 00435990-004359ea
 */

void FUN_00435990(int *param_1)

{
  int iVar1;
  
  if (PTR_DAT_0050aa88[8] != '\0') {
    if (param_1[0x53] != 0) {
      iVar1 = FUN_00409028((undefined *)param_1[0x53],
                           *(undefined **)(*(int *)PTR_DAT_0050aa5c + 0x2c));
      if (iVar1 != 0) {
        ActivateKeyboardLayout(*(HKL *)(*(int *)PTR_DAT_0050aa5c + 0x30),1);
      }
    }
    if ((char)param_1[0x52] == '\0') {
      FUN_0043726c(param_1);
      FUN_0043b860();
    }
  }
  return;
}


