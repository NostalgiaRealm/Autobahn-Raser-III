
/* ==== FUN_0042f1e0 @ 0042f1e0 ==== 
 * signature: undefined __fastcall FUN_0042f1e0(int param_1)
 * body: 0042f1e0-0042f226
 */

void __fastcall FUN_0042f1e0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) != -1) {
      iVar1 = FUN_004a1630(&DAT_0075690c,*(int *)(param_1 + 8));
      FUN_004a1050(iVar1);
    }
    if (*(int *)(param_1 + 0xc) != -1) {
      iVar1 = FUN_004a1630(&DAT_0075690c,*(int *)(param_1 + 0xc));
      FUN_004a1050(iVar1);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


