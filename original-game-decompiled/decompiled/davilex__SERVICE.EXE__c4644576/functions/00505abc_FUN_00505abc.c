
/* ==== FUN_00505abc @ 00505abc ==== 
 * signature: undefined __register FUN_00505abc(int * param_1, int param_2, undefined4 param_3)
 * body: 00505abc-00505b4f;00505b93-00505c0a;00505c12-00505c18
 */

void FUN_00505abc(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_FS_OFFSET;
  int iStack_38;
  code *pcStack_34;
  char *pcStack_30;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  char local_d;
  int local_c;
  int *local_8;
  
  puStack_24 = (undefined1 *)0x505ad3;
  local_c = param_2;
  local_8 = param_1;
  FUN_0050579c((int)param_1,param_2,param_3);
  puStack_24 = (undefined1 *)0x505ae1;
  iVar2 = FUN_00505020(local_8[9],local_c);
  puStack_24 = (undefined1 *)0x505aeb;
  FUN_0050664c(local_8,iVar2);
  puStack_24 = (undefined1 *)0x505af3;
  FUN_00505fb8((int)local_8);
  pcStack_28 = thunk_FUN_0040391c;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  pcStack_30 = (char *)0x505b0f;
  puStack_24 = &stack0xfffffffc;
  piVar3 = (int *)FUN_00505020(local_8[9],local_c);
  pcStack_30 = (char *)0x505b19;
  FUN_00505d38((int)local_8,piVar3);
  pcStack_34 = thunk_FUN_00403794;
  iStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_38;
  pcStack_30 = &stack0xfffffffc;
  piVar3 = (int *)FUN_00505020(local_8[9],local_c);
  cVar1 = FUN_00505c1c((int)local_8,piVar3);
  *in_FS_OFFSET = iStack_38;
  if (cVar1 == '\0') {
    pcStack_30 = (char *)0x505b9e;
    FUN_004039f4();
  }
  else {
    pcStack_30 = &local_d;
    pcStack_34 = (code *)0x505bb2;
    uVar4 = FUN_00505020(local_8[9],local_c);
    pcStack_34 = (code *)0x505bbe;
    (**(code **)(*local_8 + 0x24))(local_8,uVar4,3);
    if (local_d != '\0') {
      pcStack_34 = (code *)0x505bd9;
      iVar2 = FUN_00505020(local_8[9],local_c);
      *(undefined1 *)(iVar2 + 8) = 4;
      *(undefined1 *)(local_8 + 7) = 1;
      if ((char)local_8[2] != '\0') {
        pcStack_34 = (code *)0x505bf5;
        (**(code **)(*local_8 + 0x54))();
      }
      *in_FS_OFFSET = (int)pcStack_30;
      pcStack_28 = (code *)0x505c12;
      iStack_2c = 0x505c0a;
      FUN_005067f8((int)local_8);
      return;
    }
    pcStack_34 = (code *)0x505bc9;
    FUN_004039f4();
  }
  return;
}


