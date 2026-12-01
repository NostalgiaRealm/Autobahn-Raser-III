
/* ==== FUN_00482958 @ 00482958 ==== 
 * signature: uint __register FUN_00482958(undefined4 param_1, int param_2)
 * body: 00482958-00482a68
 */

uint FUN_00482958(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  undefined1 auStack_20 [2];
  undefined2 auStack_1e [7];
  
  uVar2 = FUN_00464884(param_2);
  if (-1 < (int)(uVar2 - 1)) {
    iVar6 = 0;
    uVar7 = uVar2;
    do {
      piVar3 = (int *)FUN_00464804(param_2,iVar6);
      uVar2 = FUN_00403398(piVar3,(int)&PTR_TPersistent_vmt_000_00462360);
      if ((char)uVar2 != '\0') {
        piVar3 = (int *)FUN_00464804(param_2,iVar6);
        auStack_1e[0] = (**(code **)(*piVar3 + 0x6c))();
        puStack_28 = auStack_20;
        uStack_2c = 0x22;
        puStack_30 = auStack_1e;
        iVar1 = *(int *)(iStack_24 + 0x14c);
        uVar4 = thunk_FUN_0047610c(iVar1);
        if ((short)uVar4 == 0) {
          uVar4 = FUN_0040405c(piVar3 + 0x34,(char *)&puStack_30,0x20);
        }
        uVar2 = CONCAT31((int3)((uint)uVar4 >> 8),(char)piVar3[0xc] + -0x1c);
        if ((byte)((char)piVar3[0xc] - 0x1aU) < 2) {
          if (((char)piVar3[0xc] == '\x1b') && (*(char *)(iVar1 + 0x9a) != '\0')) {
            iVar5 = (**(code **)(*piVar3 + 200))();
            iVar5 = FUN_00464804(iVar5,0);
            if (*(char *)(iVar5 + 0x30) == '\x1a') {
              iVar5 = (**(code **)(*piVar3 + 200))();
              piVar3 = (int *)FUN_00464804(iVar5,0);
              iVar5 = (**(code **)(*piVar3 + 200))();
              uVar2 = FUN_00482958(iVar1,iVar5);
              goto LAB_00482a59;
            }
          }
          iVar5 = (**(code **)(*piVar3 + 200))();
          uVar2 = FUN_00482958(iVar1,iVar5);
        }
      }
LAB_00482a59:
      iVar6 = iVar6 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return uVar2;
}


