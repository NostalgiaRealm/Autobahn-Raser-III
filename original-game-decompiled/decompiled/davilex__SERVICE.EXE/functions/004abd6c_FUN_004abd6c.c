
/* ==== FUN_004abd6c @ 004abd6c ==== 
 * signature: undefined __register FUN_004abd6c(int param_1)
 * body: 004abd6c-004abe53
 */

void FUN_004abd6c(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_10;
  byte *local_c;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_c = (byte *)0x0;
  local_10 = (char *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = param_1;
  FUN_004a7fc4(*(int **)(param_1 + 8),(byte *)"Content-type",(int *)&local_c);
  FUN_00408ea8(local_c,(int *)&local_10);
  iVar1 = FUN_00404394("multipart/alternative",local_10);
  if (iVar1 == 0) {
    FUN_00408ea8(local_c,(int *)&local_10);
    iVar1 = FUN_00404394("multipart",local_10);
    if (iVar1 == 0) {
      if (local_c != (byte *)0x0) {
        FUN_00408ea8(local_c,(int *)&local_10);
        iVar1 = FUN_00404394("text/",local_10);
        if (iVar1 < 1) {
          FUN_004ab20c(local_8,extraout_EDX,extraout_ECX);
          goto LAB_004abe39;
        }
      }
      FUN_004a8824(&DAT_004abec4,local_c,(int *)&local_10);
      if (local_10 == (char *)0x0) {
        FUN_004ab978(local_8);
      }
      else {
        FUN_004ab20c(local_8,extraout_EDX_00,extraout_ECX_00);
      }
    }
    else {
      FUN_004ab0e4(local_8);
    }
  }
  else {
    FUN_004abcc0(local_8);
  }
LAB_004abe39:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004abe5b;
  pcStack_18 = (code *)0x4abe53;
  FUN_00403e54((int *)&local_10,2);
  return;
}


