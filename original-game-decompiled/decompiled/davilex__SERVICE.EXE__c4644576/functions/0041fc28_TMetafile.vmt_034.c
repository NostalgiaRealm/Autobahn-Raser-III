
/* ==== TMetafile.vmt_034 @ 0041fc28 ==== 
 * signature: undefined TMetafile.vmt_034(void)
 * body: 0041fc28-0041fc98
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMetafile_vmt_034(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iStack_20;
  int iStack_18;
  
  if (param_1[8] == 0) {
    FUN_0041f89c((int)param_1);
  }
  iVar1 = param_1[8];
  if (*(short *)(iVar1 + 0x18) == 0) {
    if (*(HENHMETAFILE *)(iVar1 + 8) == (HENHMETAFILE)0x0) {
      *(int *)(iVar1 + 0x20) = param_2;
    }
    else {
      GetEnhMetaFileHeader(*(HENHMETAFILE *)(iVar1 + 8),100,(LPENHMETAHEADER)&stack0xffffff94);
      iVar1 = MulDiv(param_2,iStack_18 * 100,iStack_20);
      FUN_0041fc9c(param_1,iVar1,extraout_ECX);
    }
  }
  else {
    iVar1 = MulDiv(param_2,0x9ec,DAT_00525658);
    FUN_0041fc9c(param_1,iVar1,extraout_ECX_00);
  }
  return;
}


