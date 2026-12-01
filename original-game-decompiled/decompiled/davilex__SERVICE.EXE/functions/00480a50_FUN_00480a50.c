
/* ==== FUN_00480a50 @ 00480a50 ==== 
 * signature: undefined __register FUN_00480a50(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00480a50-00480b12;00480b1d-00480b21
 */

void FUN_00480a50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  
  if ((char)param_2 == '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 8) + -1;
    if (-1 < iVar2) {
      do {
        piVar1 = (int *)FUN_00411edc(*(int **)(param_1 + 0x2c),iVar2);
        FUN_00403220(piVar1);
        iVar2 = iVar2 + -1;
        param_3 = extraout_ECX;
        param_2 = extraout_EDX;
      } while (iVar2 != -1);
    }
    FUN_004033fc(*(int **)(param_1 + 0x2c),param_2,param_3);
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar3 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffe4;
      FUN_0040281c(*(int *)(param_1 + 0x38));
      FUN_00406368((int *)(param_1 + 0x34));
      *in_FS_OFFSET = uVar3;
    }
  }
  else {
    if (*(char *)(param_1 + 0x42) != '\0') {
      piVar1 = FUN_0047e930((int *)&DAT_0047d3c0,'\x01',param_1,'\0',0x480b44,param_1,4,
                            param_1 + 0x58,0x15,0);
      FUN_00411d24(*(undefined4 **)(param_1 + 0x2c),piVar1);
    }
    piVar1 = FUN_0047e930((int *)&DAT_0047d3c0,'\x01',param_1,'\0',0x47f714,param_1,0x50,
                          param_1 + 100,0x1c,0);
    FUN_00411d24(*(undefined4 **)(param_1 + 0x2c),piVar1);
  }
  return;
}


