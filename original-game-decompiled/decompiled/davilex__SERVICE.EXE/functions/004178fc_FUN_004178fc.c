
/* ==== FUN_004178fc @ 004178fc ==== 
 * signature: undefined __register FUN_004178fc(int param_1, int * param_2, undefined4 param_3)
 * body: 004178fc-0041791d
 */

void FUN_004178fc(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(int **)(param_1 + 0x18) = param_2;
  FUN_00418a10(param_1);
  FUN_004175ec(param_1,param_2,extraout_ECX);
  return;
}


