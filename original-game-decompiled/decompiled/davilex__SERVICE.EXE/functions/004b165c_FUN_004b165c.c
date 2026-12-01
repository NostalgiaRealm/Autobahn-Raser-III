
/* ==== FUN_004b165c @ 004b165c ==== 
 * signature: undefined FUN_004b165c(void)
 * body: 004b165c-004b17eb
 */

void FUN_004b165c(int param_1,UINT *param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  UINT UVar4;
  
  if (*param_2 == 0x494) {
    *(undefined1 *)(param_1 + 0x236) = 1;
    uVar2 = FUN_004b1294(*(undefined4 *)PTR_DAT_0050a490,param_2[2]);
    *(short *)(param_1 + 0x23e) = (short)uVar2;
    *(bool *)(param_1 + 0x23c) = *(short *)(param_1 + 0x23e) != 0;
    param_2[3] = 0;
  }
  else if (*param_2 == 0x495) {
    *(undefined1 *)(param_1 + 0x237) = 1;
    uVar2 = FUN_004b1294(*(undefined4 *)PTR_DAT_0050a490,param_2[2]);
    *(short *)(param_1 + 0x23e) = (short)uVar2;
    *(bool *)(param_1 + 0x23c) = *(short *)(param_1 + 0x23e) != 0;
    param_2[3] = 0;
  }
  else if (*param_2 == 0x496) {
    uVar2 = FUN_004b1294(*(undefined4 *)PTR_DAT_0050a490,param_2[2]);
    *(short *)(param_1 + 0x23e) = (short)uVar2;
    *(bool *)(param_1 + 0x23c) = *(short *)(param_1 + 0x23e) != 0;
    if (*(char *)(param_1 + 0x23c) == '\0') {
      uVar3 = FUN_004b12c0(*(undefined4 *)PTR_DAT_0050a490,param_2[2]);
      sVar1 = (short)uVar3;
      if (sVar1 == 1) {
        *(undefined1 *)(param_1 + 0x239) = 1;
      }
      else if (sVar1 == 2) {
        *(undefined1 *)(param_1 + 0x23a) = 1;
      }
      else if (sVar1 == 0x10) {
        *(undefined1 *)(param_1 + 0x238) = 1;
      }
      else if (sVar1 == 0x20) {
        *(undefined1 *)(param_1 + 0x23b) = 1;
      }
    }
    param_2[3] = 0;
  }
  else {
    UVar4 = DefWindowProcA(*(HWND *)(param_1 + 0x78),*param_2,param_2[1],param_2[2]);
    param_2[3] = UVar4;
  }
  return;
}


