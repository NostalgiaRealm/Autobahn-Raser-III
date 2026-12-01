
/* ==== FUN_0044dbf8 @ 0044dbf8 ==== 
 * signature: undefined __register FUN_0044dbf8(int param_1)
 * body: 0044dbf8-0044dca1
 */

void FUN_0044dbf8(int param_1)

{
  int *piVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar2;
  uint extraout_ECX_03;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x8d) = 1;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  FUN_00408e34(FUN_00444ed8);
  piVar1 = *(int **)(local_8 + 0x30);
  if (piVar1 != (int *)0x0) {
    if (*(int *)PTR_DAT_0050a824 == 3) {
      TForm_set_WindowState(piVar1,2);
      uVar2 = extraout_ECX_00;
      iVar3 = extraout_EDX;
    }
    else {
      iVar3 = *(int *)PTR_DAT_0050a824 + -7;
      uVar2 = extraout_ECX;
      if (iVar3 == 0) {
        *(undefined1 *)((int)piVar1 + 0x20b) = 1;
      }
    }
    if (*(char *)(local_8 + 0x43) != '\0') {
      if (*(char *)((int)*(int **)(local_8 + 0x30) + 0x20b) == '\x01') {
        FUN_0044d630(local_8);
        uVar2 = extraout_ECX_01;
        iVar3 = extraout_EDX_00;
      }
      else {
        TForm_set_Visible(*(int **)(local_8 + 0x30),CONCAT31((int3)((uint)iVar3 >> 8),1),uVar2);
        uVar2 = extraout_ECX_02;
        iVar3 = extraout_EDX_01;
      }
    }
    do {
      FUN_0044da64(local_8,iVar3,uVar2);
      uVar2 = extraout_ECX_03;
      iVar3 = extraout_EDX_02;
    } while (*(char *)(local_8 + 0x84) == '\0');
  }
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)(local_8 + 0x8d) = 0;
  return;
}


