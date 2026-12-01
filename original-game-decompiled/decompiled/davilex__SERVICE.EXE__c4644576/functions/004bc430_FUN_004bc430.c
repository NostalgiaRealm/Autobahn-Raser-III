
/* ==== FUN_004bc430 @ 004bc430 ==== 
 * signature: undefined __register FUN_004bc430(int * param_1, char param_2, undefined4 * param_3, uint * param_4, uint * param_5, undefined4 * param_6, ushort param_7, int * param_8, int param_9, undefined4 * param_10, undefined4 * param_11)
 * body: 004bc430-004bc556
 */

void FUN_004bc430(int *param_1,char param_2,undefined4 *param_3,uint *param_4,uint *param_5,
                 undefined4 *param_6,ushort param_7,int *param_8,int param_9,undefined4 *param_10,
                 undefined4 *param_11)

{
  undefined4 *extraout_ECX;
  int iVar1;
  undefined1 extraout_DL;
  undefined4 *puVar2;
  VARIANT *pVVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  byte bVar5;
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
  
  bVar5 = 0;
  local_28 = 0;
  local_2c = 0;
  uVar4 = 0;
  if (param_2 != '\0') {
    puStack_14c = (undefined1 *)0x4bc450;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_fffffeb8,in_stack_fffffebc);
    param_3 = extraout_ECX;
    uVar4 = extraout_DL;
  }
  puVar2 = param_6;
  pVVar3 = &local_24;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar3->n1 = *puVar2;
    puVar2 = puVar2 + (uint)bVar5 * -2 + 1;
    pVVar3 = (VARIANT *)((int)pVVar3 + ((uint)bVar5 * -2 + 1) * 4);
  }
  puStack_14c = (undefined1 *)0x4bc470;
  local_10 = param_3;
  local_9 = uVar4;
  local_8 = param_1;
  FUN_00405764(&local_24);
  puStack_14c = (undefined1 *)0x4bc478;
  FUN_00404328((int)param_5);
  puStack_14c = (undefined1 *)0x4bc480;
  FUN_00404328((int)param_4);
  pcStack_150 = thunk_FUN_0040391c;
  uStack_154 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_154;
  uVar4 = 1;
  puStack_14c = &stack0xfffffffc;
  FUN_00496ddc(local_8,'\0',local_10,(undefined4 *)&local_24,param_7,param_8,param_9,param_10,
               param_11);
  FUN_00404284(param_5,param_4);
  if ((bool)uVar4) {
    FUN_00403108(*local_8,local_12c);
    FUN_004040fc(&local_2c,local_12c);
    pcStackY_178 = "TrueString should differ from FalseString";
    FUN_00404234(&local_28,3);
    FUN_00403ebc(local_28);
  }
  FUN_00403f2c(local_8 + 0xc,param_5);
  FUN_00403f2c(local_8 + 0xd,param_4);
  *in_FS_OFFSET = pcStackY_178;
  FUN_00403efc(&local_2c,2);
  FUN_0040575c(&local_24);
  FUN_00403efc((int *)&param_4,2);
  return;
}


