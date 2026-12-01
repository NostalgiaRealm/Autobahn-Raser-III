
/* ==== FUN_004b85f4 @ 004b85f4 ==== 
 * signature: undefined FUN_004b85f4(void)
 * body: 004b85f4-004b85f7
 */

void FUN_004b85f4(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 uVar3;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  if (-1 < param_2) {
    iStack_c = param_2;
    pcStack_8 = param_1;
    FUN_00438690(*(int **)(param_1 + 0xc));
    uStack_14 = FUN_00433580(*(int *)(pcStack_8 + 0xc),0xbb,iStack_c,0);
    if (uStack_14 != 0xffffffff) {
      uVar3 = 0;
      iVar2 = iStack_c + 1;
      if (SCARRY4(iStack_c,1)) {
        thunk_FUN_00402868(uStack_14);
        iVar2 = extraout_ECX;
      }
      uStack_10 = FUN_00433580(*(int *)(pcStack_8 + 0xc),0xbb,iVar2,uVar3);
      uVar1 = uStack_10;
      if (uStack_10 == 0xffffffff) {
        iVar2 = FUN_00433580(*(int *)(pcStack_8 + 0xc),0xc1,uStack_14,0);
        uVar1 = iVar2 + uStack_14;
        if (SCARRY4(iVar2,uStack_14)) {
          uVar1 = thunk_FUN_00402868(iVar2 + uStack_14);
        }
      }
      uStack_10 = uVar1;
      FUN_00433580(*(int *)(pcStack_8 + 0xc),0x437,0,&uStack_14);
      FUN_004ba788(*(int **)(pcStack_8 + 0xc),0xc2,0,(LPARAM)PTR_FUN_00522b10);
    }
  }
  return;
}


