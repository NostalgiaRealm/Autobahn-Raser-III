
/* ==== TDaviWizardForm.vmt_0f0 @ 005011b4 ==== 
 * signature: undefined TDaviWizardForm.vmt_0f0(void)
 * body: 005011b4-00501305
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviWizardForm_vmt_0f0(int *param_1,undefined1 param_2)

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
  if (param_1[0xb5] == 0) {
    puStack_18 = (undefined1 *)0x5011e1;
    FUN_00403ebc("FPages = nil");
  }
  if (*(int *)(piStack_8[0xb5] + 0x244) == 0) {
    puStack_18 = (undefined1 *)0x501207;
    FUN_00403ebc("FPages.ActivePage = nil");
  }
  *(undefined1 *)((int)piStack_8 + 0x2d1) = 1;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  cStack_a = '\x01';
  puStack_18 = &stack0xfffffffc;
  if (*(short *)((int)piStack_8 + 0x322) != 0) {
    puStack_18 = &stack0xfffffffc;
    (*(code *)piStack_8[200])
              (piStack_8[0xc9],piStack_8[0xb5],*(undefined4 *)(piStack_8[0xb5] + 0x244),&cStack_a,
               uStack_9);
  }
  if (cStack_a != '\0') {
    piVar1 = (int *)(**(code **)(*piStack_8 + 0xec))(piStack_8,uStack_9);
    if (piVar1 == (int *)0x0) {
      piStack_8[0x8d] = 1;
    }
    else {
      TPageControl_set_ActivePage((int *)piStack_8[0xb5],piVar1);
      (**(code **)(*piStack_8 + 0xf4))();
      if (*(short *)((int)piStack_8 + 0x31a) != 0) {
        (*(code *)piStack_8[0xc6])
                  (piStack_8[199],piStack_8[0xb5],*(undefined4 *)(piStack_8[0xb5] + 0x244),uStack_9)
        ;
      }
      (**(code **)(*piStack_8 + 0xf8))();
    }
  }
  *in_FS_OFFSET = uStack_20;
  *(undefined1 *)((int)piStack_8 + 0x2d1) = 0;
  return;
}


