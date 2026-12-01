
/* ==== FUN_00503be8 @ 00503be8 ==== 
 * signature: undefined __register FUN_00503be8(undefined4 * param_1, int * param_2)
 * body: 00503be8-00503c2b
 */

void FUN_00503be8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_00403f2c(param_2,param_1);
  iVar1 = FUN_00404174((int)param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00404174((int)param_1);
    uVar2 = (uint)*(byte *)((int)param_1 + iVar1 + -1);
    if (((byte)(&DAT_00523fdc)[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) == 0) {
      FUN_004041c0(param_2,param_1,(undefined4 *)FUN_00503c34);
    }
  }
  return;
}


