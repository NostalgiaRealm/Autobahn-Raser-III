
/* ==== TList.vmt_000 @ 00409e88 ==== 
 * signature: undefined TList.vmt_000(void)
 * body: 00409e88-00409eb8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TList_vmt_000(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  if (iVar1 < 0x41) {
    if (iVar1 < 9) {
      iVar2 = 4;
    }
    else {
      iVar2 = 0x10;
    }
  }
  else {
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + 3;
    }
    iVar2 = iVar2 >> 2;
  }
  FUN_00409ebc(param_1,iVar2 + iVar1);
  return;
}


