
/* ==== FUN_004a91e8 @ 004a91e8 ==== 
 * signature: undefined __register FUN_004a91e8(int * param_1)
 * body: 004a91e8-004a92b5
 */

void FUN_004a91e8(int *param_1)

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
  
  pcStack_1c = (code *)0x4a91fe;
  piVar1 = FUN_00409d88((uint)*(ushort *)(param_1 + 7));
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00402ea0(piVar1,(uint)*(ushort *)(param_1 + 7),0);
  iVar2 = (**(code **)(*param_1 + 4))(param_1,piVar1,(short)param_1[7]);
  *(bool *)((int)param_1 + 0x1f) = iVar2 < (int)(uint)*(ushort *)(param_1 + 7);
  pcVar3 = FUN_00411cd8((char *)piVar1,(uint)*(ushort *)(param_1 + 7) + (int)piVar1);
  iVar2 = FUN_00414514(param_1);
  uVar4 = ((uint)*(ushort *)(param_1 + 7) + (int)piVar1) - (int)pcVar3;
  if (SBORROW4((uint)*(ushort *)(param_1 + 7) + (int)piVar1,(int)pcVar3)) {
    uVar4 = thunk_FUN_00402890(uVar4);
    iVar2 = extraout_EDX;
  }
  iVar5 = iVar2 - uVar4;
  if (SBORROW4(iVar2,uVar4)) {
    thunk_FUN_00402890(uVar4);
    iVar5 = extraout_EDX_00;
  }
  FUN_00414524(param_1,iVar5);
  *pcVar3 = '\0';
  (**(code **)(*(int *)param_1[5] + 0x6c))((int *)param_1[5],piVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004a92bd;
  pcStack_20 = (code *)0x4a92b5;
  FUN_00409dd4((int)piVar1);
  return;
}


