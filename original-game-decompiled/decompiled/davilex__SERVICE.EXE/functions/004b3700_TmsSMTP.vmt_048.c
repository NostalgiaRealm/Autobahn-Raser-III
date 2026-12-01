
/* ==== TmsSMTP.vmt_048 @ 004b3700 ==== 
 * signature: undefined TmsSMTP.vmt_048(void)
 * body: 004b3700-004b3771
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsSMTP_vmt_048(int *param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    puStack_c = (undefined1 *)0x4b371c;
    FUN_004b1a44((int)param_1,0xdeb1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(undefined1 *)((int)piStack_8 + 0x32) = 1;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  puStack_c = &stack0xfffffffc;
  FUN_0044da4c(*(int *)PTR_DAT_0050a880,param_2,param_3);
  FUN_004b214c(piStack_8,(undefined4 *)&DAT_004b3784);
  FUN_004b3508(piStack_8);
  FUN_004b33d8((int)piStack_8,piStack_8);
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)((int)piStack_8 + 0x32) = 0;
  return;
}


