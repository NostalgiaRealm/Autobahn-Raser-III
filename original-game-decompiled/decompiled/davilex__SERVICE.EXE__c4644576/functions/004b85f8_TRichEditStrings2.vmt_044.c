
/* ==== TRichEditStrings2.vmt_044 @ 004b85f8 ==== 
 * signature: undefined TRichEditStrings2.vmt_044(void)
 * body: 004b85f8-004b86b2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings2_vmt_044(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 uVar3;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  
  if (-1 < param_2) {
    iStack_c = param_2;
    iStack_8 = param_1;
    FUN_00438690(*(int **)(param_1 + 0xc));
    uStack_14 = FUN_00433580(*(int *)(iStack_8 + 0xc),0xbb,iStack_c,0);
    if (uStack_14 != 0xffffffff) {
      uVar3 = 0;
      iVar2 = iStack_c + 1;
      if (SCARRY4(iStack_c,1)) {
        thunk_FUN_00402868(uStack_14);
        iVar2 = extraout_ECX;
      }
      uStack_10 = FUN_00433580(*(int *)(iStack_8 + 0xc),0xbb,iVar2,uVar3);
      uVar1 = uStack_10;
      if (uStack_10 == 0xffffffff) {
        iVar2 = FUN_00433580(*(int *)(iStack_8 + 0xc),0xc1,uStack_14,0);
        uVar1 = iVar2 + uStack_14;
        if (SCARRY4(iVar2,uStack_14)) {
          uVar1 = thunk_FUN_00402868(iVar2 + uStack_14);
        }
      }
      uStack_10 = uVar1;
      FUN_00433580(*(int *)(iStack_8 + 0xc),0x437,0,&uStack_14);
      FUN_004ba788(*(int **)(iStack_8 + 0xc),0xc2,0,(LPARAM)PTR_FUN_00522b10);
    }
  }
  return;
}


