
/* ==== TMetafile.vmt_058 @ 0041ff24 ==== 
 * signature: undefined __register TMetafile.vmt_058(int * param_1)
 * body: 0041ff24-0041ffd1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMetafile_vmt_058(int *param_1)

{
  HENHMETAFILE pHVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_84;
  code *pcStack_80;
  code *pcStack_7c;
  undefined4 *local_6c [7];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  
  pcStack_7c = (code *)&stack0xfffffffc;
  local_6c[0] = (undefined4 *)0x0;
  pcStack_80 = thunk_FUN_004038d4;
  uStack_84 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_84;
  pHVar1 = GetClipboardData(0xe);
  if (pHVar1 == (HENHMETAFILE)0x0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a890,(int *)local_6c);
    FUN_0041cd98(local_6c[0]);
  }
  FUN_0041f6d8((int)param_1);
  iVar2 = param_1[6];
  pHVar1 = CopyEnhMetaFileA(pHVar1,(LPCSTR)0x0);
  *(HENHMETAFILE *)(iVar2 + 8) = pHVar1;
  GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar2 + 8),100,(LPENHMETAHEADER)(local_6c + 1));
  *(int *)(iVar2 + 0xc) = local_48 - local_50;
  *(int *)(iVar2 + 0x10) = local_44 - local_4c;
  *(undefined2 *)(iVar2 + 0x18) = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  iVar2 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x16) = iVar2 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  *in_FS_OFFSET = uStack_84;
  pcStack_7c = FUN_0041ffd9;
  pcStack_80 = (code *)0x41ffd1;
  FUN_00403e30((int *)local_6c);
  return;
}


