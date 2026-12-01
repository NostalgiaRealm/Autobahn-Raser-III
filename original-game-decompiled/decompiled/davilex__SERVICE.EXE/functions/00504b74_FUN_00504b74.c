
/* ==== FUN_00504b74 @ 00504b74 ==== 
 * signature: undefined __register FUN_00504b74(int * param_1, char param_2)
 * body: 00504b74-00504c60;00504c6b-00504c80
 */

void FUN_00504b74(int *param_1,char param_2)

{
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_64;
  code *pcStackY_60;
  undefined1 *puStackY_5c;
  undefined4 local_58;
  code *pcStackY_54;
  code *pcStackY_50;
  int iVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  undefined4 *local_18;
  undefined4 *local_14;
  int *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_38 = (undefined1 *)0x504b91;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,0,in_stack_ffffffcc,in_stack_ffffffd0);
    local_9 = extraout_DL;
  }
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  uVar3 = 1;
  puStack_38 = &stack0xfffffffc;
  local_8 = param_1;
  FUN_00406310(&PTR_DAT_00504b5c,(int *)&local_14);
  iVar1 = 0x1f8;
  pcStackY_50 = (code *)0x504bca;
  puVar2 = local_14;
  FUN_00406310(&PTR_DAT_00504b54,(int *)&local_18);
  pcStackY_50 = (code *)0x504bd7;
  FUN_005049c4(local_8,'\0',local_18,iVar1,puVar2,uVar3);
  pcStackY_50 = (code *)0x504be3;
  local_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStackY_54 = thunk_FUN_004038d4;
  local_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_58;
  puStackY_5c = (undefined1 *)0x504c01;
  pcStackY_50 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_10,(HKEY)&DAT_80000002);
  pcStackY_60 = thunk_FUN_004036cc;
  uStackY_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_64;
  puStackY_5c = &stack0xfffffffc;
  FUN_00406310(&PTR_DAT_00504b6c,(int *)&local_18);
  FUN_004040f8((int *)&local_14,(undefined4 *)"Software\\Davilex\\Shared\\",local_18);
  FUN_0045c164((int)local_10,(int)local_14,'\0');
  FUN_0045c544((int)local_10,&DAT_00504d14,(int *)&local_14);
  FUN_00403e84(local_8 + 9,local_14);
  *in_FS_OFFSET = uStackY_64;
  *in_FS_OFFSET = local_58;
  pcStackY_50 = FUN_00504c88;
  pcStackY_54 = (code *)0x504c80;
  FUN_00403220(local_10);
  return;
}


