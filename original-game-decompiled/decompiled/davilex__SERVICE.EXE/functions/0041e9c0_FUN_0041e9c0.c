
/* ==== FUN_0041e9c0 @ 0041e9c0 ==== 
 * signature: undefined __register FUN_0041e9c0(int * param_1, undefined4 * param_2)
 * body: 0041e9c0-0041ea4f;0041ea67-0041ea6c
 */

void FUN_0041e9c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  int *piStack_18;
  int *local_8;
  
  local_8 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    piStack_18 = (int *)0x41e9db;
    iVar1 = FUN_00403164(param_2);
    piStack_18 = (int *)0x41e9e0;
    local_8 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
    piStack_18 = (int *)0x41e9ed;
    (**(code **)(*local_8 + 8))(local_8,param_2);
    local_8[2] = (int)param_1;
    pcStack_1c = (code *)0x41e9ff;
    piStack_18 = local_8;
    iVar1 = FUN_00403414(param_1,CONCAT22(extraout_var,0xfffd));
    piStack_18[1] = iVar1;
    local_8[4] = (int)param_1;
    pcStack_1c = (code *)0x41ea17;
    piStack_18 = local_8;
    iVar1 = FUN_00403414(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),0xfffc));
    piStack_18[3] = iVar1;
  }
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piStack_18 = (int *)&stack0xfffffffc;
  FUN_00403220((int *)param_1[1]);
  param_1[1] = (int)local_8;
  FUN_004033fc(param_1,param_1,extraout_ECX);
  *in_FS_OFFSET = uStack_20;
  return;
}


