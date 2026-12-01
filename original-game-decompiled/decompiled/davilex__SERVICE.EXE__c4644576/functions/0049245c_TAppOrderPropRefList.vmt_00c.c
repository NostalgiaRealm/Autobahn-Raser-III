
/* ==== TAppOrderPropRefList.vmt_00c @ 0049245c ==== 
 * signature: undefined __register TAppOrderPropRefList.vmt_00c(int * param_1, byte * param_2)
 * body: 0049245c-004924f6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppOrderPropRefList_vmt_00c(int *param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_d;
  byte *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = FUN_00494778(*(int **)(param_1[9] + 4),param_2);
  if (((*(byte *)(iVar1 + 0x18) & 0x40) != 0) && ((*(byte *)(local_8[9] + 8) & 0x10) == 0)) {
    local_1c = *(undefined4 *)(local_8[9] + 0xc);
    local_18 = 0xb;
    FUN_0040a7a0("Sortorder-orderby fields of \"%s\" may not contain volatile props  \r\nunless this sortorder has the flag SO_NO_INDEX."
                 ,&local_1c,0,&local_14);
    FUN_00403ebc(local_14);
  }
  uVar2 = TAppInfoPropRefList_vmt_00c(local_8,local_c);
  local_d = (undefined1)uVar2;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004924fe;
  pcStack_24 = (code *)0x4924f6;
  FUN_00403ed8(&local_14);
  return;
}


