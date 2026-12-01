
/* ==== FUN_0043d0b4 @ 0043d0b4 ==== 
 * signature: undefined __register FUN_0043d0b4(int * param_1, int * param_2, int * param_3)
 * body: 0043d0b4-0043d145
 */

void FUN_0043d0b4(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  HBITMAP hbmMask;
  HBITMAP hbmImage;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)0x43d0cf;
  piVar1 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',param_3);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x43d0ec;
  puStack_20 = &stack0xfffffffc;
  piVar2 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a868,'\x01',extraout_ECX);
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_0043cd34(param_1);
  hbmMask = (HBITMAP)FUN_0043cf10((int)param_1,param_3,piVar2);
  hbmImage = (HBITMAP)FUN_0043cf10((int)param_1,param_2,piVar1);
  ImageList_Add((HIMAGELIST)param_1[0xc],hbmImage,hbmMask);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0043d14d;
  pcStack_30 = (code *)0x43d145;
  FUN_00403220(piVar2);
  return;
}


