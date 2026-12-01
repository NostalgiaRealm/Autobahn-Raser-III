
/* ==== TfrmTrack.btnNextTrackClick @ 0049a0f8 ==== 
 * signature: undefined TfrmTrack.btnNextTrackClick(void)
 * body: 0049a0f8-0049a121
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmTrack_btnNextTrackClick(int *param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  
  uVar1 = FUN_0049a0b8(param_1);
  iVar2 = uVar1 + 1;
  if (SCARRY4(uVar1,1)) {
    thunk_FUN_00402808(uVar1);
    iVar2 = extraout_EDX;
  }
  FUN_00499f00(param_1,iVar2);
  FUN_0049a124(param_1);
  return;
}


