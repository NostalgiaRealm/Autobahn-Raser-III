
/* ==== TDaviSpeedButton.dyn_b006 @ 004b4258 ==== 
 * signature: undefined TDaviSpeedButton.dyn_b006(void)
 * body: 004b4258-004b42da
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviSpeedButton_dyn_b006(int *param_1,int param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_10 = 0;
  puStack_1c = &UNK_004b42db;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iStack_c = param_2;
  piStack_8 = param_1;
  TGroupBox_get_Caption((int)param_1,&iStack_10);
  cVar1 = FUN_004482ac(CONCAT22((short)((uint)iStack_c >> 0x10),*(undefined2 *)(iStack_c + 4)),
                       iStack_10);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*piStack_8 + 0x4c))();
    if (cVar1 != '\0') {
      FUN_00403398(piStack_8,extraout_EDX,extraout_ECX);
      *(undefined4 *)(iStack_c + 0xc) = 1;
      goto LAB_004b42c5;
    }
  }
  (**(code **)(*piStack_8 + -0x10))(piStack_8,iStack_c);
LAB_004b42c5:
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_004b42e2;
  puStack_1c = (undefined *)0x4b42da;
  FUN_00403ed8(&iStack_10);
  return;
}


