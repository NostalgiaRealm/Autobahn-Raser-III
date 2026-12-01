
/* ==== FUN_0041c1d0 @ 0041c1d0 ==== 
 * signature: undefined __stdcall FUN_0041c1d0(void)
 * body: 0041c1d0-0041c22c
 */

void FUN_0041c1d0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_004479d0();
  iVar1 = iVar1 + -0x1e;
  iVar2 = FUN_004479b0();
  iVar2 = iVar2 + -0x1e;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  uVar3 = FUN_004a2480(&DAT_00756908,(uint *)s_MUSIC_COPS_005ea34c);
  FUN_004a2a70(&DAT_00756908,~uVar3,iVar1);
  uVar3 = FUN_004a2480(&DAT_00756908,(uint *)s_MUSIC_005ea358);
  FUN_004a2a70(&DAT_00756908,uVar3,iVar2);
  return;
}


