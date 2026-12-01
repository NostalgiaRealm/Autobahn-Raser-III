
/* ==== FUN_004bb368 @ 004bb368 ==== 
 * signature: undefined __register FUN_004bb368(int * param_1, char param_2, undefined4 * param_3, undefined4 * param_4, int param_5, int param_6, int param_7, int param_8, undefined4 * param_9, ushort param_10, int * param_11, int param_12, undefined4 * param_13, undefined4 * param_14)
 * body: 004bb368-004bb4d3
 */

void FUN_004bb368(int *param_1,char param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7,int param_8,undefined4 *param_9,ushort param_10,
                 int *param_11,int param_12,undefined4 *param_13,undefined4 *param_14)

{
  bool bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  undefined4 *extraout_ECX;
  int iVar4;
  undefined1 extraout_DL;
  undefined1 uVar5;
  undefined4 *puVar6;
  VARIANT *pVVar7;
  undefined4 *in_FS_OFFSET;
  byte bVar8;
  float10 in_ST0;
  float10 in_ST1;
  char *pcStackY_178;
  undefined4 uStack_154;
  code *pcStack_150;
  undefined1 *puStack_14c;
  undefined4 in_stack_fffffeb8;
  undefined4 in_stack_fffffebc;
  byte local_12c [256];
  int local_2c;
  int local_28;
  VARIANT local_24;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  bVar8 = 0;
  local_28 = 0;
  local_2c = 0;
  uVar5 = 0;
  if (param_2 != '\0') {
    puStack_14c = (undefined1 *)0x4bb388;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_fffffeb8,in_stack_fffffebc);
    param_3 = extraout_ECX;
    uVar5 = extraout_DL;
  }
  puVar6 = param_9;
  pVVar7 = &local_24;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)&pVVar7->n1 = *puVar6;
    puVar6 = puVar6 + (uint)bVar8 * -2 + 1;
    pVVar7 = (VARIANT *)((int)pVVar7 + ((uint)bVar8 * -2 + 1) * 4);
  }
  puStack_14c = (undefined1 *)0x4bb3a8;
  local_10 = param_3;
  local_9 = uVar5;
  local_8 = param_1;
  FUN_00405764(&local_24);
  puStack_14c = (undefined1 *)0x4bb3b0;
  FUN_00404328((int)param_4);
  pcStack_150 = thunk_FUN_0040391c;
  uStack_154 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_154;
  puStack_14c = &stack0xfffffffc;
  FUN_00496ddc(local_8,'\0',local_10,(undefined4 *)&local_24,param_10,param_11,param_12,param_13,
               param_14);
  FUN_00403f2c(local_8 + 0xc,param_4);
  local_8[0x10] = param_7;
  local_8[0x11] = param_8;
  local_8[0xe] = param_5;
  local_8[0xf] = param_6;
  uVar3 = FUN_0040578c((short *)&local_24);
  if ((char)uVar3 == '\0') {
    bVar1 = FUN_004057b0((short *)&local_24);
    if (!bVar1) {
      uVar2 = FUN_00405788((undefined2 *)&local_24);
      if (CONCAT22(extraout_var,uVar2) == 7) {
        FUN_00405170(&local_24);
        if ((float10)*(double *)(local_8 + 0x10) <= in_ST0) {
          FUN_00405170(&local_24);
          if (in_ST1 <= (float10)*(double *)(local_8 + 0xe)) goto LAB_004bb4a9;
        }
      }
      FUN_00403108(*local_8,local_12c);
      FUN_004040fc(&local_2c,local_12c);
      pcStackY_178 = "Default value must be between min and max value";
      FUN_00404234(&local_28,3);
      FUN_00403ebc(local_28);
    }
  }
LAB_004bb4a9:
  *in_FS_OFFSET = pcStackY_178;
  FUN_00403efc(&local_2c,2);
  FUN_0040575c(&local_24);
  FUN_00403ed8((int *)&param_4);
  return;
}


