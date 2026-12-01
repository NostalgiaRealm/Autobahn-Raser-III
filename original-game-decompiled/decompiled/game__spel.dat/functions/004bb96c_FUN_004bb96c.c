
/* ==== FUN_004bb96c @ 004bb96c ==== 
 * signature: undefined __stdcall FUN_004bb96c(int param_1, int param_2, int * param_3)
 * body: 004bb96c-004bb96f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bb96c(int param_1,int param_2,int *param_3)

{
  if (*param_3 == 1) {
    DAT_00795d70 = 1;
    if (*(int *)(param_1 + 0x48) == 0) {
      if (*(int *)(param_2 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____Two_rails_cannot_collid_00606a48);
      }
      DAT_00795d74 = 0;
      _DAT_00795d78 = *(undefined4 *)(param_2 + 0x40);
      _DAT_00795d7c = 0;
      _DAT_00795d80 = param_3[1];
      _DAT_00795d84 = param_3[2];
      _DAT_00795d88 = param_3[3];
      FUN_004b73f0(&DAT_00795d8c,param_3[8],param_1,
                   *(int *)(param_1 + 0x44) - *(int *)(param_2 + 0x44));
      return;
    }
    if (*(int *)(param_2 + 0x48) == 0) {
      DAT_00795d74 = 0;
      _DAT_00795d78 = *(undefined4 *)(param_1 + 0x40);
      _DAT_00795d7c = 0;
      _DAT_00795d80 = param_3[1];
      _DAT_00795d84 = param_3[2];
      _DAT_00795d88 = param_3[3];
      FUN_004b73f0(&DAT_00795d8c,param_3[8],param_1,0);
      DAT_00795d8c = -DAT_00795d8c;
      DAT_00795d90 = -DAT_00795d90;
      DAT_00795d94 = -DAT_00795d94;
      return;
    }
    DAT_00795d74 = 1;
    _DAT_00795d78 = *(undefined4 *)(param_2 + 0x40);
    _DAT_00795d7c = *(undefined4 *)(param_1 + 0x40);
    _DAT_00795d80 = param_3[1];
    _DAT_00795d84 = param_3[2];
    _DAT_00795d88 = param_3[3];
    FUN_004b73f0(&DAT_00795d8c,param_3[8],param_1,
                 *(int *)(param_1 + 0x44) - *(int *)(param_2 + 0x44));
  }
  return;
}


