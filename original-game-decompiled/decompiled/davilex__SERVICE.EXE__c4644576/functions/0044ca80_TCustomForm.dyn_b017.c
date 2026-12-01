
/* ==== TCustomForm.dyn_b017 @ 0044ca80 ==== 
 * signature: undefined TCustomForm.dyn_b017(void)
 * body: 0044ca80-0044cad5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b017(int param_1,int param_2)

{
  int iVar1;
  LRESULT LVar2;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (((((*(byte *)(param_1 + 0x20) & 0x10) != 0) || (*(char *)(param_1 + 0x217) == '\x01')) ||
      (*(int *)(param_1 + 0x230) == 0)) || (*(char *)(*(int *)(param_1 + 0x230) + 0x4c) != '\0')) {
    iVar1 = *(int *)(param_2 + 8);
    FUN_0044c238(param_1,0);
    LVar2 = FUN_0042f7e0(0xb017,*(WPARAM *)(iVar1 + 4),(uint)*(ushort *)(iVar1 + 8));
    if (LVar2 != 0) {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
  }
  return;
}


