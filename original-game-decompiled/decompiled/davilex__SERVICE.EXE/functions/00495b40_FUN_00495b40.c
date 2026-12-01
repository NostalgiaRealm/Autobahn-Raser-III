
/* ==== FUN_00495b40 @ 00495b40 ==== 
 * signature: undefined __register FUN_00495b40(int * param_1, char param_2, undefined4 * param_3, uint * param_4, uint * param_5, undefined4 * param_6, ushort param_7, int * param_8, int param_9, undefined4 * param_10, undefined4 * param_11)
 * body: 00495b40-00495c64
 */

void FUN_00495b40(int *param_1,char param_2,undefined4 *param_3,uint *param_4,uint *param_5,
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
  undefined4 uStack_14c;
  code *pcStack_148;
  undefined1 *puStack_144;
  undefined4 in_stack_fffffec0;
  undefined4 in_stack_fffffec4;
  byte local_124 [256];
  int local_24;
  VARIANT local_20;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  bVar5 = 0;
  local_24 = 0;
  uVar4 = 0;
  if (param_2 != '\0') {
    puStack_144 = (undefined1 *)0x495b5d;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffec0,in_stack_fffffec4);
    param_3 = extraout_ECX;
    uVar4 = extraout_DL;
  }
  puVar2 = param_6;
  pVVar3 = &local_20;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar3->n1 = *puVar2;
    puVar2 = puVar2 + (uint)bVar5 * -2 + 1;
    pVVar3 = (VARIANT *)((int)pVVar3 + ((uint)bVar5 * -2 + 1) * 4);
  }
  puStack_144 = (undefined1 *)0x495b7d;
  local_10 = param_3;
  local_9 = uVar4;
  local_8 = param_1;
  FUN_0040562c(&local_20);
  puStack_144 = (undefined1 *)0x495b85;
  FUN_00404260((int)param_5);
  puStack_144 = (undefined1 *)0x495b8d;
  FUN_00404260((int)param_4);
  pcStack_148 = thunk_FUN_004038d4;
  uStack_14c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14c;
  pVVar3 = &local_20;
  uVar4 = 1;
  puStack_144 = &stack0xfffffffc;
  FUN_0048cf54(local_8,'\0',local_10,(undefined4 *)pVVar3,param_7,param_8,param_9,param_10,param_11)
  ;
  FUN_004041bc(param_5,param_4);
  if ((bool)uVar4) {
    FUN_00403168(*local_8,local_124);
    FUN_00402d08(local_124,(byte *)"\t.Create: ");
    FUN_00402d08(local_124,(byte *)")TrueString should differ from FalseString");
    FUN_00404050(&local_24,local_124);
    FUN_00403e14(local_24);
  }
  FUN_00403e84(local_8 + 0xc,param_5);
  FUN_00403e84(local_8 + 0xd,param_4);
  *in_FS_OFFSET = pVVar3;
  FUN_00403e30(&local_24);
  FUN_00405624(&local_20);
  FUN_00403e54((int *)&param_4,2);
  return;
}


