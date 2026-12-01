
/* ==== FUN_00591890 @ 00591890 ==== 
 * signature: undefined __fastcall FUN_00591890(int param_1)
 * body: 00591890-00591940
 */

void __fastcall FUN_00591890(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_005aa490((byte *)s_b_vals_00621ccc);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      FUN_005aa490((byte *)s___4f_00621c90);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x4c));
  }
  FUN_005aa490(&DAT_00603a34);
  FUN_005aa490((byte *)s_matrix__00621cc0);
  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = 0;
      if (0 < iVar2) {
        do {
          FUN_005aa490((byte *)s___4f_00621c90);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x4c));
      }
      FUN_005aa490(&DAT_00603a34);
      iVar2 = *(int *)(param_1 + 0x4c);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  FUN_005aa490(&DAT_00603a34);
  return;
}


