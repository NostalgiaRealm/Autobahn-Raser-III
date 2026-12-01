
/* ==== TBitmap.vmt_058 @ 00421750 ==== 
 * signature: undefined __register TBitmap.vmt_058(int * param_1, short param_2, HBITMAP param_3, HPALETTE param_4)
 * body: 00421750-004217ff
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBitmap_vmt_058(int *param_1,short param_2,HBITMAP param_3,HPALETTE param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_70;
  code *pcStack_6c;
  code *pcStack_68;
  undefined4 *local_5c;
  undefined4 local_58 [5];
  int local_44;
  undefined4 local_40;
  
  pcStack_68 = (code *)&stack0xfffffffc;
  local_5c = (undefined4 *)0x0;
  pcStack_6c = thunk_FUN_004038d4;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  if ((param_2 != 2) || (pcVar1 = (code *)&stack0xfffffffc, param_3 == (HBITMAP)0x0)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a890,(int *)&local_5c);
    FUN_0041cd98(local_5c);
    pcVar1 = pcStack_68;
  }
  pcStack_68 = pcVar1;
  FUN_00421538((int)param_1);
  FUN_00402ea0(local_58,0x54,0);
  GetObjectA(param_3,0x54,local_58);
  if (local_44 == 0) {
    local_40 = 0;
  }
  FUN_00420fec((int)param_1,param_3,param_4,local_58);
  *(undefined1 *)(param_1[6] + 0x6c) = 0;
  iVar2 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x16) = iVar2 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  *in_FS_OFFSET = uStack_70;
  pcStack_68 = FUN_00421807;
  pcStack_6c = (code *)0x4217ff;
  FUN_00403e30((int *)&local_5c);
  return;
}


