
/* ==== FUN_0054d0c0 @ 0054d0c0 ==== 
 * signature: undefined __cdecl FUN_0054d0c0(undefined4 param_1, undefined4 param_2, undefined4 * param_3, int param_4, undefined4 param_5, undefined4 * param_6)
 * body: 0054d0c0-0054d226
 */

void __cdecl
FUN_0054d0c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [88];
  undefined4 local_50;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  
  local_b0 = 0;
  local_ac = 0;
  FUN_0053d530(&local_c0,0,0,0);
  FUN_00551980(local_a8,param_4,param_2,param_3,param_6);
  local_c0 = local_2c;
  local_bc = local_28;
  local_b8 = local_24;
  local_b0 = local_1c;
  local_ac = local_50;
  FUN_005aa490((byte *)s_Buoyancy_Solver_s_results__00612d08);
  iVar1 = 0;
  do {
    FUN_005aa490((byte *)s_v__d___1_3e_00612cf8);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x12);
  FUN_005aa490(&DAT_00603a34);
  return;
}


