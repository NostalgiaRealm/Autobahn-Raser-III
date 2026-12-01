
/* ==== FUN_004efcd4 @ 004efcd4 ==== 
 * signature: undefined FUN_004efcd4(void)
 * body: 004efcd4-004efd6c;004efd77-004efd99
 */

void FUN_004efcd4(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  iStack_18 = 0;
  iStack_14 = 0;
  puStack_28 = (undefined1 *)0x4efcf6;
  piStack_10 = param_3;
  puStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404328((int)param_2);
  puStack_2c = &UNK_004efdc4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x4efd12;
  puStack_28 = &stack0xfffffffc;
  FUN_00403f70(&iStack_14,*(int *)(iStack_8 + 0x10));
  puStack_34 = (undefined1 *)0x4efd1a;
  FUN_0045ef14(iStack_8);
  puStack_38 = &UNK_004efd9a;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x4efd38;
  puStack_34 = &stack0xfffffffc;
  FUN_004041c0(&iStack_18,(undefined4 *)"Software\\Microsoft\\Windows\\CurrentVersion\\Uninstall\\",
               puStack_c);
  puStack_40 = (undefined1 *)0x4efd45;
  FUN_0045f0f8(iStack_8,iStack_18,'\0');
  puStack_44 = &UNK_004efd6d;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_40 = &stack0xfffffffc;
  FUN_0045f5b8(iStack_8,"UninstallString",piStack_10);
  *in_FS_OFFSET = uStack_48;
  puStack_40 = (undefined1 *)0x4efd7f;
  FUN_0045ef14(iStack_8);
  *in_FS_OFFSET = uStack_3c;
  puStack_34 = &UNK_004efda1;
  puStack_38 = (undefined *)0x4efd99;
  FUN_0045f0f8(iStack_8,iStack_14,'\0');
  return;
}


