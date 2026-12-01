
/* ==== TAbArchive.vmt_054 @ 005065bc ==== 
 * signature: undefined __register TAbArchive.vmt_054(int * param_1)
 * body: 005065bc-0050663d;00506645-00506648
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_054(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  char local_9;
  int *local_8;
  
  if (*(char *)((int)param_1 + 0x3d) != '\0') {
    local_8 = param_1;
    if ((char)param_1[7] == '\0') {
      puStack_10 = (undefined1 *)0x5065df;
      iVar1 = FUN_00505f0c((int)param_1);
      if (0 < iVar1) {
        return;
      }
    }
    puStack_10 = (undefined1 *)0x5065eb;
    FUN_00505fb8((int)local_8);
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*local_8 + 0x28))(local_8,&local_9);
    if (local_9 != '\0') {
      (**(code **)(*local_8 + 0x10))();
      *(undefined1 *)(local_8 + 7) = 0;
      (**(code **)(*local_8 + 0x34))();
      *in_FS_OFFSET = uStack_18;
      puStack_10 = (undefined1 *)0x506645;
      pcStack_14 = (code *)0x50663d;
      FUN_005067f8((int)local_8);
      return;
    }
    FUN_004039f4();
  }
  return;
}


