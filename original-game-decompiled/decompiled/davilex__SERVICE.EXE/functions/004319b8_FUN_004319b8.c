
/* ==== FUN_004319b8 @ 004319b8 ==== 
 * signature: undefined __register FUN_004319b8(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004319b8-004319e6
 */

void FUN_004319b8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb0))(piVar1,param_1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  if (((*(byte *)(param_1 + 8) & 0x10) == 0) || ((*(byte *)((int)param_1 + 0x41) & 4) != 0)) {
    TLabel_set_Visible(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  }
  return;
}


