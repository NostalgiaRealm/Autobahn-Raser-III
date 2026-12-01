
/* ==== FUN_004c19d0 @ 004c19d0 ==== 
 * signature: undefined __register FUN_004c19d0(int * param_1)
 * body: 004c19d0-004c1a9d
 */

void FUN_004c19d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int extraout_EDX;
  int iVar5;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  pcStack_1c = (code *)0x4c19e6;
  piVar1 = FUN_0040a26c((uint)*(ushort *)(param_1 + 7));
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00402e40(piVar1,(uint)*(ushort *)(param_1 + 7),0);
  iVar2 = (**(code **)(*param_1 + 4))(param_1,piVar1,(short)param_1[7]);
  *(bool *)((int)param_1 + 0x1f) = iVar2 < (int)(uint)*(ushort *)(param_1 + 7);
  pcVar3 = FUN_004123d4((char *)piVar1,(uint)*(ushort *)(param_1 + 7) + (int)piVar1);
  iVar2 = FUN_004148dc(param_1);
  uVar4 = ((uint)*(ushort *)(param_1 + 7) + (int)piVar1) - (int)pcVar3;
  if (SBORROW4((uint)*(ushort *)(param_1 + 7) + (int)piVar1,(int)pcVar3)) {
    uVar4 = thunk_FUN_00402868(uVar4);
    iVar2 = extraout_EDX;
  }
  iVar5 = iVar2 - uVar4;
  if (SBORROW4(iVar2,uVar4)) {
    thunk_FUN_00402868(uVar4);
    iVar5 = extraout_EDX_00;
  }
  FUN_004148ec(param_1,iVar5);
  *pcVar3 = '\0';
  (**(code **)(*(int *)param_1[5] + 0x6c))((int *)param_1[5],piVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004c1aa5;
  pcStack_20 = (code *)0x4c1a9d;
  FUN_0040a2b8((int)piVar1);
  return;
}


