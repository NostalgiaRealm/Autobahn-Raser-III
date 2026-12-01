
/* ==== TDaviWizardForm.vmt_0e4 @ 004e9410 ==== 
 * signature: undefined TDaviWizardForm.vmt_0e4(void)
 * body: 004e9410-004e9561
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0e4(int *param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  char cStack_a;
  undefined1 uStack_9;
  int *piStack_8;
  
  uStack_9 = param_2;
  piStack_8 = param_1;
  if (param_1[0xb2] == 0) {
    puStack_18 = (undefined1 *)0x4e943d;
    FUN_00403e14("FPages = nil");
  }
  if (*(int *)(piStack_8[0xb2] + 0x23c) == 0) {
    puStack_18 = (undefined1 *)0x4e9463;
    FUN_00403e14("FPages.ActivePage = nil");
  }
  *(undefined1 *)((int)piStack_8 + 0x2c5) = 1;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  cStack_a = '\x01';
  puStack_18 = &stack0xfffffffc;
  if (*(short *)((int)piStack_8 + 0x312) != 0) {
    puStack_18 = &stack0xfffffffc;
    (*(code *)piStack_8[0xc4])
              (piStack_8[0xc5],piStack_8[0xb2],*(undefined4 *)(piStack_8[0xb2] + 0x23c),&cStack_a,
               uStack_9);
  }
  if (cStack_a != '\0') {
    piVar1 = (int *)(**(code **)(*piStack_8 + 0xe0))(piStack_8,uStack_9);
    if (piVar1 == (int *)0x0) {
      piStack_8[0x8b] = 1;
    }
    else {
      TPageControl_set_ActivePage((int *)piStack_8[0xb2],piVar1);
      (**(code **)(*piStack_8 + 0xe8))();
      if (*(short *)((int)piStack_8 + 0x30a) != 0) {
        (*(code *)piStack_8[0xc2])
                  (piStack_8[0xc3],piStack_8[0xb2],*(undefined4 *)(piStack_8[0xb2] + 0x23c),uStack_9
                  );
      }
      (**(code **)(*piStack_8 + 0xec))();
    }
  }
  *in_FS_OFFSET = uStack_20;
  *(undefined1 *)((int)piStack_8 + 0x2c5) = 0;
  return;
}


