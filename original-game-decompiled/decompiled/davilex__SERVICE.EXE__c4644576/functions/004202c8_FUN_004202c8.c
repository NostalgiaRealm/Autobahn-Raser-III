
/* ==== FUN_004202c8 @ 004202c8 ==== 
 * signature: undefined __register FUN_004202c8(int param_1)
 * body: 004202c8-00420337;0042033f-00420343
 */

void FUN_004202c8(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  if (param_1 != 0) {
    puStack_14 = (undefined1 *)0x4202e1;
    puVar1 = (undefined4 *)FUN_00412980(DAT_00520650);
    pcStack_18 = thunk_FUN_0040391c;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    iVar3 = puVar1[2] + -1;
    puStack_14 = &stack0xfffffffc;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_004125c0(puVar1,iVar3);
        if ((piVar2[0x16] != 0) && (*(int *)(*(int *)(piVar2[0x16] + 0x20) + 8) == param_1)) {
          FUN_004203ac(piVar2);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    *in_FS_OFFSET = uStack_1c;
    puStack_14 = (undefined1 *)0x42033f;
    pcStack_18 = (code *)0x420337;
    FUN_004129e4(DAT_00520650);
    return;
  }
  return;
}


