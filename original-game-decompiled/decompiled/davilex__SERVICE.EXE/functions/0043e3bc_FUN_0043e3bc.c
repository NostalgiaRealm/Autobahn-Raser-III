
/* ==== FUN_0043e3bc @ 0043e3bc ==== 
 * signature: undefined __register FUN_0043e3bc(int * param_1, int * param_2, undefined4 param_3)
 * body: 0043e3bc-0043e4b5
 */

void FUN_0043e3bc(int *param_1,int *param_2,undefined4 param_3)

{
  HBITMAP pHVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  HDC local_c;
  int *local_8;
  
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_14 = (int *)0x0;
  local_c = (HDC)0x0;
  local_10 = param_1;
  local_18 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',param_3);
  uVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  local_8 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX);
  local_14 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX_00);
  local_c = GetDC((HWND)0x0);
  pHVar1 = (HBITMAP)FUN_0043d034(local_10);
  FUN_0043e230(pHVar1,extraout_EDX,extraout_ECX_01,(int)puVar3);
  local_1c = FUN_00414530(local_18);
  pHVar1 = (HBITMAP)FUN_0043d074(local_10);
  FUN_0043e230(pHVar1,extraout_EDX_00,extraout_ECX_02,(int)puVar4);
  FUN_004145e4(param_2,&local_1c,4);
  local_1c = FUN_0043d29c(local_10);
  FUN_004145e4(param_2,&local_1c,4);
  iVar2 = FUN_00414530(local_18);
  FUN_004145e4(param_2,local_18[1],iVar2);
  *in_FS_OFFSET = uVar5;
  ReleaseDC((HWND)0x0,local_c);
  FUN_00403220(local_8);
  FUN_00403220(local_14);
  FUN_00403220(local_18);
  return;
}


