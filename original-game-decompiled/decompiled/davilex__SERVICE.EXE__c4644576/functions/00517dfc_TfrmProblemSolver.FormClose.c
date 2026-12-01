
/* ==== TfrmProblemSolver.FormClose @ 00517dfc ==== 
 * signature: undefined TfrmProblemSolver.FormClose(void)
 * body: 00517dfc-00517fbb
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmProblemSolver_FormClose(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_fffffec4;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uStack_130;
  undefined *puStack_12c;
  undefined1 *puStack_128;
  byte abStack_120 [256];
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  char cStack_d;
  undefined1 *puStack_c;
  int *piStack_8;
  
  puStack_128 = &stack0xfffffffc;
  puStack_18 = (undefined4 *)0x0;
  puStack_1c = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)0x0;
  puStack_12c = &UNK_00517fbc;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  cStack_d = '\x01';
  uStack_14 = param_2;
  puStack_c = param_3;
  piStack_8 = param_1;
  if (param_1[0x8d] != 1) {
    puStack_128 = &stack0xfffffffc;
    if (param_1[0x8d] != 2) {
      pcVar5 = "FormClose";
      puStack_128 = &stack0xfffffffc;
      FUN_004065fc((undefined4 *)&UNK_00517dec,(int *)&puStack_18);
      puVar4 = puStack_18;
      FUN_004065fc((undefined4 *)&UNK_00517df4,(int *)&puStack_1c);
      in_stack_fffffec4 = puStack_1c;
      FUN_00403108(*piStack_8,abStack_120);
      FUN_004040fc((int *)&puStack_20,abStack_120);
      uVar3 = FUN_00478bd4((int *)&DAT_00478a60,'\x01',puStack_20,in_stack_fffffec4,puVar4,
                           (undefined4 *)pcVar5);
      FUN_00403954(uVar3);
    }
    goto LAB_00517fa1;
  }
  puVar1 = &stack0xfffffffc;
  if (*(char *)(param_1[0x161] + 0x30) != '\0') {
    FUN_0051665c((int)param_1);
    puVar1 = puStack_128;
  }
  puStack_128 = puVar1;
  if (*(char *)(piStack_8[0x161] + 0x30) == '\0') goto LAB_00517fa1;
  cVar2 = (**(code **)(*(int *)piStack_8[0xf6] + 0xb4))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(int *)piStack_8[0xf7] + 0xb4))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(int *)piStack_8[0xf8] + 0xb4))();
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*(int *)piStack_8[0xf9] + 0xb4))();
        if (cVar2 == '\0') goto LAB_00517f32;
      }
      if (*(char *)((int)piStack_8 + 0x5a6) == '\0') {
        cVar2 = FUN_00516684(piStack_8);
        if (cVar2 == '\0') {
          cStack_d = '\0';
          goto LAB_00517f32;
        }
      }
      cStack_d = '\x01';
    }
    else {
      if (*(char *)((int)piStack_8 + 0x5a5) == '\0') {
        cVar2 = FUN_00516974(piStack_8);
        if (cVar2 == '\0') {
          cStack_d = '\0';
          goto LAB_00517f32;
        }
      }
      cStack_d = '\x01';
    }
  }
  else {
    if ((char)piStack_8[0x169] == '\0') {
      cVar2 = FUN_00516b24(piStack_8);
      if (cVar2 == '\0') {
        cStack_d = '\0';
        goto LAB_00517f32;
      }
    }
    cStack_d = '\x01';
  }
LAB_00517f32:
  if (cStack_d == '\0') {
    *puStack_c = 0;
  }
  else {
    *puStack_c = 2;
  }
LAB_00517fa1:
  *in_FS_OFFSET = in_stack_fffffec4;
  FUN_00403efc((int *)&puStack_20,3);
  return;
}


