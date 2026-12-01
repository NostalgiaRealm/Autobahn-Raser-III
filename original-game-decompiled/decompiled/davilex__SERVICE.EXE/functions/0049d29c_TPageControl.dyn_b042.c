
/* ==== TPageControl.dyn_b042 @ 0049d29c ==== 
 * signature: undefined TPageControl.dyn_b042(void)
 * body: 0049d29c-0049d369
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_b042(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_c;
  uint *puStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  puStack_20 = &UNK_0049d36a;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar2 = (int *)FUN_0049cd6c(param_1,*(undefined4 *)(param_2 + 4));
  if (piVar2 != (int *)0x0) {
    if (**(int **)(param_2 + 8) == 0xc) {
      FUN_00403fe4((int *)&puStack_8,*(char **)(*(int *)(param_2 + 8) + 8));
      iStack_c = FUN_004040ac((int)puStack_8);
      if (0 < iStack_c) {
        iVar3 = 1;
        do {
          cVar1 = *(char *)((int)puStack_8 + iVar3 + -1);
          if ((cVar1 == '\n') || (cVar1 == '\r')) {
            FUN_004043dc((int *)&puStack_8,iVar3 - 1);
            break;
          }
          iVar3 = iVar3 + 1;
          iStack_c = iStack_c + -1;
        } while (iStack_c != 0);
      }
      TLabel_set_Caption((int)piVar2,puStack_8);
    }
    else if (**(int **)(param_2 + 8) == 0xb00b) {
      TLabel_set_Visible(piVar2,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                         *(undefined1 *)(*(int *)(param_2 + 8) + 4)),extraout_ECX);
      TTabSheet_set_TabVisible(piVar2,*(undefined1 *)(*(int *)(param_2 + 8) + 4));
    }
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_0049d371;
  puStack_20 = (undefined *)0x49d369;
  FUN_00403e30((int *)&puStack_8);
  return;
}


