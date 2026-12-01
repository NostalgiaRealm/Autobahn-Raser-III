
/* ==== TGeneralServiceItem.vmt_038 @ 004e2da4 ==== 
 * signature: undefined __register TGeneralServiceItem.vmt_038(int * param_1, char param_2)
 * body: 004e2da4-004e2e42
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGeneralServiceItem_vmt_038(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_10 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_24 = (code *)0x4e2dbb;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffe0,in_stack_ffffffe4);
    local_9 = extraout_DL;
  }
  pcStackY_28 = thunk_FUN_0040391c;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  local_8 = param_1;
  TAppObj_vmt_038(param_1,'\0');
  if (local_8[8] != 0) {
    FUN_004065fc(&PTR_DAT_004e2d9c,&local_10);
    FUN_004908c8((int *)local_8[8],local_10);
    piVar1 = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',0);
    local_8[10] = (int)piVar1;
    FUN_004e2ea0((int)local_8,local_8,extraout_ECX);
    piVar1 = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',
                                 CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1));
    local_8[0x17] = (int)piVar1;
  }
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_004e2e4a;
  pcStackY_28 = (code *)0x4e2e42;
  FUN_00403ed8(&local_10);
  return;
}


