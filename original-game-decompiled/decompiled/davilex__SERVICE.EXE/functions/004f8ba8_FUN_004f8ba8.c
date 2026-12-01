
/* ==== FUN_004f8ba8 @ 004f8ba8 ==== 
 * signature: undefined __register FUN_004f8ba8(undefined4 param_1, int * param_2)
 * body: 004f8ba8-004f8cf9;004f8d42-004f8d67
 */

void FUN_004f8ba8(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  undefined4 *local_18;
  int *local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_1c = 0;
  local_18 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4f8bd5;
  local_c = param_2;
  local_8 = param_1;
  FUN_004d8ca0(param_2,param_2,0);
  puStack_38 = (undefined1 *)0x4f8bdf;
  local_10 = FUN_004c63dc();
  puStack_38 = (undefined1 *)0x4f8bee;
  local_14 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_3c = thunk_FUN_004036cc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_38 = &stack0xfffffffc;
  FUN_0045c00c((int)local_14,(HKEY)&DAT_80000002);
  FUN_0045c164((int)local_14,0x4f8d80,'\0');
  FUN_0045c544((int)local_14,"CurrentLanguage",(int *)&local_18);
  FUN_0045bfdc((int)local_14);
  FUN_004040f8(&local_1c,(undefined4 *)"Software\\Davilex\\Shared\\",local_18);
  FUN_0045c164((int)local_14,local_1c,'\0');
  cVar1 = FUN_0045c824((int)local_14,"URLHelpdesk");
  if (cVar1 == '\0') {
    FUN_00406310(&PTR_DAT_004f8b98,&local_1c);
    FUN_00487434(*(int **)(local_10 + 0x1c),local_1c);
  }
  else {
    FUN_0045c544((int)local_14,"URLHelpdesk",&local_1c);
    FUN_00487434(*(int **)(local_10 + 0x1c),local_1c);
  }
  cVar1 = FUN_0045c824((int)local_14,"URLSHOP");
  if (cVar1 == '\0') {
    FUN_00406310(&PTR_DAT_004f8ba0,&local_1c);
    FUN_00487434(*(int **)(local_10 + 0x3c),local_1c);
  }
  else {
    FUN_0045c544((int)local_14,"URLSHOP",&local_1c);
    FUN_00487434(*(int **)(local_10 + 0x3c),local_1c);
  }
  FUN_00403220(local_14);
  *in_FS_OFFSET = uStack_40;
  puStack_38 = (undefined1 *)0x4f8d4d;
  (**(code **)(*local_c + 0xc))(local_c,local_10);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004f8d6f;
  pcStack_30 = (code *)0x4f8d67;
  FUN_00403e54(&local_1c,2);
  return;
}


