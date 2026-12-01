
/* ==== TAbZipArchive.vmt_000 @ 004ef5e0 ==== 
 * signature: undefined __register TAbZipArchive.vmt_000(int * param_1, undefined * param_2)
 * body: 004ef5e0-004ef690
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipArchive_vmt_000(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  undefined *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  piVar1 = FUN_004eeed0((int *)&PTR_TAbZipItem_vmt_000_004ee0a8,'\x01',0);
  FUN_004ef348((int)piVar1,(ushort)CONCAT31((int3)((uint)extraout_EDX >> 8),8));
  FUN_004ef49c((int)piVar1,0);
  (**(code **)(*piVar1 + 0xc))(piVar1,0);
  FUN_004ef354((int)piVar1,0);
  piVar1[10] = 0;
  FUN_004ef36c((int)piVar1,(undefined *)0x0);
  FUN_0040990c(local_c,(int *)&local_10);
  FUN_00403e84(piVar1 + 3,local_10);
  (**(code **)(*local_8 + 0x28))(local_8,local_c,&local_10);
  (**(code **)(*piVar1 + 0x10))(piVar1,local_10);
  FUN_004ef4c4((int)piVar1,0);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ef698;
  pcStack_24 = (code *)0x4ef690;
  FUN_00403e30((int *)&local_10);
  return;
}


