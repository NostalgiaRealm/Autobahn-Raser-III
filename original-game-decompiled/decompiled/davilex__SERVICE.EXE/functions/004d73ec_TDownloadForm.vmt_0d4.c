
/* ==== TDownloadForm.vmt_0d4 @ 004d73ec ==== 
 * signature: undefined __register TDownloadForm.vmt_0d4(int param_1, undefined4 param_2, int * param_3)
 * body: 004d73ec-004d745f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDownloadForm_vmt_0d4(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  undefined4 local_14;
  
  iVar3 = (**(code **)(*param_3 + 0x28))();
  FUN_00406448(iVar3);
  if (0 < local_14) {
    *(undefined1 *)(param_1 + 0x2d4) = 1;
  }
  iVar3 = (**(code **)(*param_3 + 0x20))();
  FUN_00406448(iVar3);
  if (local_14 == 5) {
    sVar2 = THTTP_get_Blocking(*(int **)(param_1 + 0x2d8),0x1fd);
    if (sVar2 == 0) {
      uVar1 = 1;
      goto LAB_004d7453;
    }
  }
  uVar1 = 0;
LAB_004d7453:
  *(undefined1 *)(param_1 + 0x2cc) = uVar1;
  return;
}


