
/* ==== TAbVirtualMemoryStream.vmt_000 @ 005074e8 ==== 
 * signature: undefined TAbVirtualMemoryStream.vmt_000(void)
 * body: 005074e8-0050755a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbVirtualMemoryStream_vmt_000(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 < *(int *)(param_1 + 0x1c)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 8) + -1;
    if (-1 < iVar3) {
      do {
        piVar1 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 0x14),iVar3);
        if (*piVar1 < param_2) {
          if (*piVar1 < param_2) {
            if (iVar3 + 1 < (*(int **)(param_1 + 0x14))[2]) {
              FUN_004127b4(*(int **)(param_1 + 0x14),iVar3 + 1);
            }
            break;
          }
        }
        else {
          FUN_004027f4((int)piVar1);
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    uVar2 = param_2 + 0xfffU & 0xfffff000;
    if ((int)uVar2 < *(int *)(param_1 + 0x28)) {
      *(uint *)(param_1 + 0x28) = uVar2;
    }
  }
  *(int *)(param_1 + 0x1c) = param_2;
  if (param_2 < *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x18) = param_2;
  }
  return;
}


