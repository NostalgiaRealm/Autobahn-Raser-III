
/* ==== TCPUID.vmt_02c @ 0045de34 ==== 
 * signature: undefined __register TCPUID.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0045de34-0045e041
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCPUID_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined1 uVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  undefined1 extraout_DL;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 uStackY_34;
  code *pcStackY_30;
  code *pcStackY_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  undefined4 *local_14;
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_2c = (code *)0x45de4c;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_30 = thunk_FUN_004038d4;
  uStackY_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_34;
  pcStackY_2c = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_8 = param_1;
  TComponent_vmt_02c(param_1,'\0',param_3);
  local_8[0x10] = 0;
  local_8[0x11] = 0;
  local_8[0x12] = 0;
  local_8[0x13] = 0;
  FUN_00403e84(local_8 + 0x17,(undefined4 *)"Unknown Vendor");
  FUN_00403e84(local_8 + 0x1e,(undefined4 *)"Not Intel");
  *(undefined2 *)(local_8 + 0x1f) = 0;
  *(undefined2 *)((int)local_8 + 0x7e) = 0;
  *(undefined2 *)(local_8 + 0x20) = 0;
  *(undefined2 *)((int)local_8 + 0x82) = 0;
  local_8[0x1a] = 0;
  local_8[0x1b] = 0;
  local_8[0x18] = 0;
  local_8[0x19] = 0;
  local_8[0x1c] = 0;
  local_8[0x1d] = 0;
  FUN_00403e84(local_8 + 10,(undefined4 *)&DAT_0045e0a0);
  uVar1 = FUN_0045e910((int)local_8);
  *(undefined1 *)(local_8 + 0xb) = uVar1;
  FUN_0045e13c((int)local_8,(int *)&local_14);
  FUN_00403e84(local_8 + 0x1e,local_14);
  uVar2 = extraout_ECX_00;
  piVar3 = extraout_EDX;
  if ((char)local_8[0xb] != '\0') {
    *(bool *)(local_8 + 0x21) = (local_8[0xf] & 1U) == 1;
    *(bool *)((int)local_8 + 0x85) = (local_8[0xf] & 0x10U) == 0x10;
    *(bool *)((int)local_8 + 0x86) = (local_8[0xf] & 0x200U) == 0x200;
    piVar3 = local_8;
    if (*(char *)((int)local_8 + 0x85) != '\0') {
      FUN_0045e0e4((int)local_8);
      uVar2 = extraout_ECX_01;
      piVar3 = extraout_EDX_00;
      if ((float)*(longlong *)(local_8 + 0x18) == 0.0) {
        in_ST0 = in_ST1;
        FUN_0045e8c8((int)local_8);
        uVar2 = extraout_ECX_02;
        piVar3 = extraout_EDX_01;
      }
    }
  }
  if ((float)*(longlong *)(local_8 + 0x18) == 0.0) {
    FUN_0045e574(local_8,piVar3,uVar2);
    *(longlong *)(local_8 + 0x18) = (longlong)ROUND(in_ST0);
  }
  if (*(double *)(local_8 + 0x1c) <= 0.0) {
    if (0.0 < (float)*(longlong *)(local_8 + 0x18)) {
      *(double *)(local_8 + 0x1a) = (double)((float)*(longlong *)(local_8 + 0x18) / 1e+06);
    }
  }
  else {
    local_8[0x1a] = local_8[0x1c];
    local_8[0x1b] = local_8[0x1d];
  }
  *in_FS_OFFSET = uStackY_34;
  pcStackY_2c = FUN_0045e049;
  pcStackY_30 = (code *)0x45e041;
  FUN_00403e30((int *)&local_14);
  return;
}


