
/* ==== FUN_004d81b0 @ 004d81b0 ==== 
 * signature: undefined __register FUN_004d81b0(int param_1, undefined4 * param_2, int * param_3)
 * body: 004d81b0-004d8248;004d8253-004d8275
 */

void FUN_004d81b0(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  int local_14;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  
  local_18 = 0;
  local_14 = 0;
  puStack_28 = (undefined1 *)0x4d81d2;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x4d81ee;
  puStack_28 = &stack0xfffffffc;
  FUN_00403ec8(&local_14,*(int *)(local_8 + 0x10));
  pcStack_34 = (code *)0x4d81f6;
  FUN_0045bfdc(local_8);
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x4d8214;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_004040f8(&local_18,(undefined4 *)"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\",
               local_c);
  puStack_40 = (undefined1 *)0x4d8221;
  FUN_0045c164(local_8,local_18,'\0');
  pcStack_44 = thunk_FUN_004036cc;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  FUN_0045c544(local_8,"UninstallString",local_10);
  *in_FS_OFFSET = uStack_48;
  puStack_40 = (undefined1 *)0x4d825b;
  FUN_0045bfdc(local_8);
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004d827d;
  pcStack_38 = (code *)0x4d8275;
  FUN_0045c164(local_8,local_14,'\0');
  return;
}


