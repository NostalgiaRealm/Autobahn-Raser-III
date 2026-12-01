
/* ==== FUN_0051e640 @ 0051e640 ==== 
 * signature: undefined __register FUN_0051e640(int * param_1, char param_2)
 * body: 0051e640-0051e72b;0051e736-0051e74b
 */

void FUN_0051e640(int *param_1,char param_2)

{
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined1 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_70;
  code *pcStackY_6c;
  undefined1 *puStackY_68;
  undefined4 local_64;
  code *pcStackY_60;
  code *pcStackY_5c;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 in_stack_ffffffc0;
  undefined4 in_stack_ffffffc4;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int *local_10;
  undefined4 uStack_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  uStack_c = 0;
  local_10 = (int *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_1c = 0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  uVar1 = 0;
  if (param_2 != '\0') {
    puStack_44 = (undefined1 *)0x51e65c;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffc0,in_stack_ffffffc4);
    uVar1 = extraout_DL;
  }
  uStack_c = CONCAT13(uVar1,(undefined3)uStack_c);
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  uVar1 = 1;
  puStack_44 = &stack0xfffffffc;
  local_8 = param_1;
  FUN_004065fc(&PTR_DAT_0051e628,(int *)&local_14);
  iVar2 = 0x1f8;
  pcStackY_5c = (code *)0x51e695;
  puVar3 = local_14;
  FUN_004065fc(&PTR_DAT_0051e620,(int *)&local_18);
  pcStackY_5c = (code *)0x51e6a2;
  FUN_0051e490(local_8,'\0',local_18,iVar2,puVar3,uVar1);
  pcStackY_5c = (code *)0x51e6ae;
  local_10 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  pcStackY_60 = thunk_FUN_0040391c;
  local_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_64;
  puStackY_68 = (undefined1 *)0x51e6cc;
  pcStackY_5c = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_10,-0x7ffffffe);
  pcStackY_6c = thunk_FUN_00403668;
  uStackY_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_70;
  puStackY_68 = &stack0xfffffffc;
  FUN_004065fc(&PTR_DAT_0051e638,(int *)&local_20);
  FUN_004041c0(&local_1c,(undefined4 *)"Software\\Davilex\\Shared\\",local_20);
  FUN_0045f0f8((int)local_10,local_1c,'\0');
  FUN_0045f5b8((int)local_10,&DAT_0051e7dc,(int *)&local_24);
  FUN_00403f2c(local_8 + 9,local_24);
  *in_FS_OFFSET = uStackY_70;
  *in_FS_OFFSET = local_64;
  pcStackY_5c = FUN_0051e753;
  pcStackY_60 = (code *)0x51e74b;
  FUN_004031bc(local_10);
  return;
}


