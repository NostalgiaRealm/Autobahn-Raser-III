
/* ==== TAbZipArchive.vmt_000 @ 005092f8 ==== 
 * signature: undefined __register TAbZipArchive.vmt_000(int * param_1, undefined * param_2)
 * body: 005092f8-0050943e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_000(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_134;
  code *pcStack_130;
  code *pcStack_12c;
  int local_11c;
  undefined *local_118;
  undefined4 *local_114;
  undefined *local_110;
  char local_10c [256];
  undefined *local_c;
  int *local_8;
  
  pcStack_12c = (code *)&stack0xfffffffc;
  local_11c = 0;
  local_118 = (undefined *)0x0;
  local_114 = (undefined4 *)0x0;
  local_110 = (undefined *)0x0;
  pcStack_130 = thunk_FUN_0040391c;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  local_c = param_2;
  local_8 = param_1;
  piVar1 = FUN_00508bb0((int *)&PTR_TAbZipItem_vmt_000_00507dbc,'\x01',0);
  FUN_00509058((int)piVar1,(ushort)CONCAT31((int3)((uint)extraout_EDX >> 8),8));
  FUN_005091ac((int)piVar1,0);
  (**(code **)(*piVar1 + 0x20))(piVar1,0);
  (**(code **)(*piVar1 + 0x24))(piVar1,0);
  piVar1[0xc] = 0;
  FUN_0050907c((int)piVar1,(undefined *)0x0);
  FUN_00409cfc(local_c,(int *)&local_110);
  FUN_0040a0d8(local_10c,local_110);
  CharToOemA(local_10c,local_10c);
  FUN_0040a258(local_10c,(int *)&local_114);
  FUN_00403f2c(piVar1 + 5,local_114);
  (**(code **)(*local_8 + 0x38))(local_8,local_c,&local_118);
  FUN_0040a0d8(local_10c,local_118);
  CharToOemA(local_10c,local_10c);
  FUN_0040a258(local_10c,&local_11c);
  (**(code **)(*piVar1 + 0x2c))(piVar1,local_11c);
  FUN_005091cc((int)piVar1,0);
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_00509446;
  pcStack_130 = (code *)0x50943e;
  FUN_00403efc(&local_11c,4);
  return;
}


