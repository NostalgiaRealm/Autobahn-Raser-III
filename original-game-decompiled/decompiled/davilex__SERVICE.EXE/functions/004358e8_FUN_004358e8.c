
/* ==== FUN_004358e8 @ 004358e8 ==== 
 * signature: undefined __register FUN_004358e8(int * param_1)
 * body: 004358e8-0043598f
 */

void FUN_004358e8(int *param_1)

{
  int iVar1;
  HKL hkl;
  
  if (PTR_DAT_0050aa88[8] != '\0') {
    if (param_1[0x53] != 0) {
      iVar1 = FUN_00409028((undefined *)param_1[0x53],
                           *(undefined **)(*(int *)PTR_DAT_0050aa5c + 0x2c));
      if (iVar1 != 0) {
        iVar1 = (**(code **)(**(int **)(*(int *)PTR_DAT_0050aa5c + 0x28) + 0x14))();
        if (iVar1 != 0) {
          hkl = *(HKL *)(*(int *)PTR_DAT_0050aa5c + 0x30);
          if ((char)param_1[0x52] != '\0') {
            iVar1 = (**(code **)(**(int **)(*(int *)PTR_DAT_0050aa5c + 0x28) + 0x50))
                              (*(int **)(*(int *)PTR_DAT_0050aa5c + 0x28),param_1[0x53]);
            if (-1 < iVar1) {
              hkl = (HKL)(**(code **)(**(int **)(*(int *)PTR_DAT_0050aa5c + 0x28) + 0x18))
                                   (*(int **)(*(int *)PTR_DAT_0050aa5c + 0x28),iVar1);
            }
          }
          ActivateKeyboardLayout(hkl,1);
        }
      }
    }
    iVar1 = FUN_0043726c(param_1);
    FUN_0043b878(iVar1,(char)param_1[0x52]);
  }
  return;
}


