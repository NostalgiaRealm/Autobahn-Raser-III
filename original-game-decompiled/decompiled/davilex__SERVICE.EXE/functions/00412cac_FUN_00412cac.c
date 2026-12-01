
/* ==== FUN_00412cac @ 00412cac ==== 
 * signature: undefined __register FUN_00412cac(int * param_1, int * param_2)
 * body: 00412cac-00412da8;00412dbe-00412dc4
 */

void FUN_00412cac(int *param_1,int *param_2)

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
  
  puStack_24 = (undefined1 *)0x412cc9;
  FUN_00403ec8(param_2,param_1[5]);
  puStack_24 = (undefined1 *)0x412cd5;
  piVar2 = (int *)FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
  if ((*param_2 == 0) && (piVar2 != (int *)0x0)) {
    puStack_24 = (undefined1 *)0x412cf8;
    iVar3 = FUN_00403440(*piVar2);
    if (iVar3 != 0) {
      puStack_24 = (undefined1 *)0x412d0a;
      iVar3 = FUN_00403440(*piVar2);
      puStack_24 = (undefined1 *)0x412d0f;
      iVar3 = FUN_0040f454(iVar3);
      if ((iVar3 != 0) && (*(short *)(iVar3 + 8) != 0)) {
        puStack_24 = (undefined1 *)0x412d30;
        puVar4 = (undefined4 *)FUN_00402804((int)*(short *)(iVar3 + 8) << 2);
        pcStack_28 = thunk_FUN_004038d4;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        puStack_24 = &stack0xfffffffc;
        iVar5 = FUN_00403440(*piVar2);
        FUN_0040f5e8(iVar5,puVar4);
        iVar3 = (int)*(short *)(iVar3 + 8);
        if (-1 < iVar3 + -1) {
          iVar5 = 0;
          do {
            puVar1 = (undefined4 *)puVar4[iVar5];
            if (**(char **)*puVar1 == '\a') {
              piVar6 = (int *)FUN_0040f66c(piVar2,(undefined4 *)puVar4[iVar5]);
              if (piVar6 == param_1) {
                FUN_00404050(param_1 + 5,(byte *)((int)puVar1 + 0x1a));
              }
            }
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        *in_FS_OFFSET = uStack_2c;
        puStack_24 = &DAT_00412db0;
        pcStack_28 = (code *)0x412da8;
        FUN_0040281c((int)puVar4);
        return;
      }
    }
  }
  return;
}


