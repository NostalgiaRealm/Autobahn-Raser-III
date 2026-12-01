
/* ==== FUN_00487ce4 @ 00487ce4 ==== 
 * signature: undefined __register FUN_00487ce4(int * param_1, char * param_2)
 * body: 00487ce4-00487de4;00487e41-00487e7e;00487e90-00487eb7
 */

void FUN_00487ce4(int *param_1,char *param_2)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *local_2c;
  undefined1 *puStack_28;
  undefined *local_24;
  code *local_20;
  code *local_1c;
  
  puStack_28 = &stack0xfffffffc;
  iVar3 = 5;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_20 = thunk_FUN_0040391c;
  local_24 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  local_2c = thunk_FUN_00403668;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_1c = (code *)param_2;
  if (*(int *)(param_2 + 0x4c) == 0) {
    if (*(char *)((int)param_1 + 0x46) != '\0') {
      puStack_34 = (undefined1 *)0x487d90;
      puStack_28 = &stack0xfffffffc;
      piVar2 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',0);
      pcStack_38 = thunk_FUN_0040391c;
      uStack_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_3c;
      puStack_34 = &stack0xfffffffc;
      FUN_00404108((int *)&local_24,(char *)local_1c,0x20);
      FUN_00488098((int)param_1,local_24,piVar2);
      FUN_00413b34(piVar2,"USER NAME",(int *)&stack0xfffffff0);
      *in_FS_OFFSET = uStack_3c;
      puStack_34 = &DAT_00487dec;
      pcStack_38 = (code *)0x487de4;
      FUN_004031bc(piVar2);
      return;
    }
    puStack_34 = (undefined1 *)0x487d45;
    puStack_28 = &stack0xfffffffc;
    FUN_00404108((int *)&local_20,param_2,0x20);
    puStack_34 = (undefined1 *)0x487d50;
    piVar2 = (int *)FUN_00488e84(param_1,(uint *)local_20);
    if (*(char *)((int)piVar2 + 0x69) == '\0') {
      *(int *)(local_1c + 0x4c) = piVar2[0x1c];
      pcVar1 = (char *)(local_1c + 0x48);
      pcVar1[0] = -1;
      pcVar1[1] = -1;
      pcVar1[2] = -1;
      pcVar1[3] = -1;
    }
    else {
      puStack_34 = (undefined1 *)0x487d78;
      FUN_00487c54(param_1,piVar2);
    }
  }
  else {
    puStack_34 = (undefined1 *)0x487e51;
    FUN_00404108((int *)&local_2c,param_2,0x20);
    puStack_34 = (undefined1 *)0x487e5c;
    piVar2 = (int *)FUN_00487f7c((int)param_1,local_2c);
    if ((piVar2 != (int *)0x0) && (*(int *)(local_1c + 0x4c) == piVar2[0x1c])) {
      puStack_34 = (undefined1 *)0x487e75;
      FUN_00487c54(param_1,piVar2);
    }
  }
  *in_FS_OFFSET = uStack_30;
  *in_FS_OFFSET = local_24;
  local_1c = FUN_00487ebf;
  local_20 = (code *)0x487eaa;
  FUN_00403efc((int *)&local_2c,4);
  local_20 = (code *)0x487eb7;
  FUN_00403efc((int *)&stack0xffffffec,2);
  return;
}


