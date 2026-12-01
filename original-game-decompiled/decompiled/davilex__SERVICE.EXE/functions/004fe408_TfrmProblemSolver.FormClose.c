
/* ==== TfrmProblemSolver.FormClose @ 004fe408 ==== 
 * signature: undefined TfrmProblemSolver.FormClose(void)
 * body: 004fe408-004fe5c7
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
  puStack_12c = &UNK_004fe5c8;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  cStack_d = '\x01';
  uStack_14 = param_2;
  puStack_c = param_3;
  piStack_8 = param_1;
  if (param_1[0x8b] != 1) {
    puStack_128 = &stack0xfffffffc;
    if (param_1[0x8b] != 2) {
      pcVar5 = "FormClose";
      puStack_128 = &stack0xfffffffc;
      FUN_00406310((undefined4 *)&UNK_004fe3f8,(int *)&puStack_18);
      puVar4 = puStack_18;
      FUN_00406310((undefined4 *)&UNK_004fe400,(int *)&puStack_1c);
      in_stack_fffffec4 = puStack_1c;
      FUN_00403168(*piStack_8,abStack_120);
      FUN_00404050((int *)&puStack_20,abStack_120);
      uVar3 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',puStack_20,in_stack_fffffec4,puVar4,
                           (undefined4 *)pcVar5);
      FUN_0040390c(uVar3);
    }
    goto LAB_004fe5ad;
  }
  puVar1 = &stack0xfffffffc;
  if (*(char *)(param_1[0x15a] + 0x30) != '\0') {
    FUN_004fcc90((int)param_1);
    puVar1 = puStack_128;
  }
  puStack_128 = puVar1;
  if (*(char *)(piStack_8[0x15a] + 0x30) == '\0') goto LAB_004fe5ad;
  cVar2 = (**(code **)(*(int *)piStack_8[0xf2] + 0xb8))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(int *)piStack_8[0xf3] + 0xb8))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(int *)piStack_8[0xf4] + 0xb8))();
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*(int *)piStack_8[0xf5] + 0xb8))();
        if (cVar2 == '\0') goto LAB_004fe53e;
      }
      if (*(char *)((int)piStack_8 + 0x58a) == '\0') {
        cVar2 = FUN_004fccb8(piStack_8);
        if (cVar2 == '\0') {
          cStack_d = '\0';
          goto LAB_004fe53e;
        }
      }
      cStack_d = '\x01';
    }
    else {
      if (*(char *)((int)piStack_8 + 0x589) == '\0') {
        cVar2 = FUN_004fcfa8(piStack_8);
        if (cVar2 == '\0') {
          cStack_d = '\0';
          goto LAB_004fe53e;
        }
      }
      cStack_d = '\x01';
    }
  }
  else {
    if ((char)piStack_8[0x162] == '\0') {
      cVar2 = FUN_004fd150(piStack_8);
      if (cVar2 == '\0') {
        cStack_d = '\0';
        goto LAB_004fe53e;
      }
    }
    cStack_d = '\x01';
  }
LAB_004fe53e:
  if (cStack_d == '\0') {
    *puStack_c = 0;
  }
  else {
    *puStack_c = 2;
  }
LAB_004fe5ad:
  *in_FS_OFFSET = in_stack_fffffec4;
  FUN_00403e54((int *)&puStack_20,3);
  return;
}


