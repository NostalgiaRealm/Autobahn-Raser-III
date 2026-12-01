
/* ==== FUN_0041321c @ 0041321c ==== 
 * signature: undefined __register FUN_0041321c(int * param_1, int * param_2)
 * body: 0041321c-00413318;0041332e-00413334
 */

void FUN_0041321c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x413239;
  FUN_00403f2c(param_2,(undefined4 *)param_1[5]);
  puStack_24 = (undefined1 *)0x413245;
  piVar2 = (int *)FUN_00403398(param_1,extraout_EDX,extraout_ECX);
  if ((*param_2 == 0) && (piVar2 != (int *)0x0)) {
    puStack_24 = (undefined1 *)0x413268;
    iVar3 = FUN_004033dc(*piVar2);
    if (iVar3 != 0) {
      puStack_24 = (undefined1 *)0x41327a;
      iVar3 = FUN_004033dc(*piVar2);
      puStack_24 = (undefined1 *)0x41327f;
      iVar3 = FUN_0040f9d8(iVar3);
      if ((iVar3 != 0) && (*(short *)(iVar3 + 8) != 0)) {
        puStack_24 = (undefined1 *)0x4132a0;
        puVar4 = (undefined4 *)FUN_004027dc((int)*(short *)(iVar3 + 8) << 2);
        pcStack_28 = thunk_FUN_0040391c;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        iVar5 = FUN_004033dc(*piVar2);
        FUN_0040fb90(iVar5,puVar4);
        iVar3 = (int)*(short *)(iVar3 + 8);
        if (-1 < iVar3 + -1) {
          iVar5 = 0;
          do {
            puVar1 = (undefined4 *)puVar4[iVar5];
            if (**(char **)*puVar1 == '\a') {
              piVar6 = (int *)FUN_0040fc14(piVar2,(undefined4 *)puVar4[iVar5]);
              if (piVar6 == param_1) {
                FUN_004040fc(param_1 + 5,(byte *)((int)puVar1 + 0x1a));
              }
            }
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        *in_FS_OFFSET = uStack_2c;
        puStack_24 = &DAT_00413320;
        pcStack_28 = (code *)0x413318;
        FUN_004027f4((int)puVar4);
        return;
      }
    }
  }
  return;
}


