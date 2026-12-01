
/* ==== TTechInfo.vmt_00c @ 004d0bcc ==== 
 * signature: undefined TTechInfo.vmt_00c(void)
 * body: 004d0bcc-004d0c88
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTechInfo_vmt_00c(int *param_1)

{
  undefined1 *puVar1;
  int *in_FS_OFFSET;
  int iStack_130;
  int iStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  int iStack_118;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  puStack_11c = &stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  iStack_118 = 0;
  pcStack_120 = thunk_FUN_0040391c;
  iStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_124;
  puVar1 = &stack0xfffffffc;
  piStack_8 = param_1;
  if ((char)param_1[4] == '\0') {
    FUN_00403108(*param_1,abStack_114);
    FUN_004040fc(&iStack_14,abStack_114);
    FUN_004065fc(&PTR_DAT_004d0bc4,&iStack_118);
    iStack_130 = iStack_118;
    FUN_00404234(&iStack_10,3);
    FUN_00403ebc(iStack_10);
    puVar1 = puStack_11c;
  }
  puStack_11c = puVar1;
  uStack_c = (**(code **)(*piStack_8 + 4))();
  *in_FS_OFFSET = iStack_130;
  FUN_00403ed8(&iStack_118);
  FUN_00403efc(&iStack_14,2);
  return;
}


