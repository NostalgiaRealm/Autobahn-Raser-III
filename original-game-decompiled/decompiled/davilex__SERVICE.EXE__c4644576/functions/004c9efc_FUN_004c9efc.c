
/* ==== FUN_004c9efc @ 004c9efc ==== 
 * signature: undefined FUN_004c9efc(void)
 * body: 004c9efc-004ca08b
 */

void FUN_004c9efc(int param_1,UINT *param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  UINT UVar4;
  
  if (*param_2 == 0x494) {
    *(undefined1 *)(param_1 + 0x23a) = 1;
    uVar2 = FUN_004c9b34(*(undefined4 *)PTR_DAT_0052412c,param_2[2]);
    *(short *)(param_1 + 0x242) = (short)uVar2;
    *(bool *)(param_1 + 0x240) = *(short *)(param_1 + 0x242) != 0;
    param_2[3] = 0;
  }
  else if (*param_2 == 0x495) {
    *(undefined1 *)(param_1 + 0x23b) = 1;
    uVar2 = FUN_004c9b34(*(undefined4 *)PTR_DAT_0052412c,param_2[2]);
    *(short *)(param_1 + 0x242) = (short)uVar2;
    *(bool *)(param_1 + 0x240) = *(short *)(param_1 + 0x242) != 0;
    param_2[3] = 0;
  }
  else if (*param_2 == 0x496) {
    uVar2 = FUN_004c9b34(*(undefined4 *)PTR_DAT_0052412c,param_2[2]);
    *(short *)(param_1 + 0x242) = (short)uVar2;
    *(bool *)(param_1 + 0x240) = *(short *)(param_1 + 0x242) != 0;
    if (*(char *)(param_1 + 0x240) == '\0') {
      uVar3 = FUN_004c9b60(*(undefined4 *)PTR_DAT_0052412c,param_2[2]);
      sVar1 = (short)uVar3;
      if (sVar1 == 1) {
        *(undefined1 *)(param_1 + 0x23d) = 1;
      }
      else if (sVar1 == 2) {
        *(undefined1 *)(param_1 + 0x23e) = 1;
      }
      else if (sVar1 == 0x10) {
        *(undefined1 *)(param_1 + 0x23c) = 1;
      }
      else if (sVar1 == 0x20) {
        *(undefined1 *)(param_1 + 0x23f) = 1;
      }
    }
    param_2[3] = 0;
  }
  else {
    UVar4 = DefWindowProcA(*(HWND *)(param_1 + 0x7c),*param_2,param_2[1],param_2[2]);
    param_2[3] = UVar4;
  }
  return;
}


