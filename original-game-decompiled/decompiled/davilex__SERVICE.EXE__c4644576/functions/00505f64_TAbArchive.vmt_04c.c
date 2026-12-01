
/* ==== TAbArchive.vmt_04c @ 00505f64 ==== 
 * signature: undefined TAbArchive.vmt_04c(void)
 * body: 00505f64-00505fad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_04c(int *param_1)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int *piStack_8;
  
  pcStack_c = (code *)0x505f73;
  piStack_8 = param_1;
  FUN_00505fb8((int)param_1);
  pcStack_10 = thunk_FUN_0040391c;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0xc))();
  pcVar1 = pcStack_c;
  *(undefined1 *)((int)piStack_8 + 0x3d) = 1;
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00505fb5;
  pcStack_10 = (code *)0x505fa5;
  (**(code **)(*piStack_8 + 0x2c))(piStack_8,*piStack_8,pcVar1);
  pcStack_10 = (code *)0x505fad;
  FUN_005067f8((int)piStack_8);
  return;
}


