
/* ==== FUN_00457a98 @ 00457a98 ==== 
 * signature: undefined __register FUN_00457a98(byte * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00457a98-00457b7c
 */

void FUN_00457a98(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_c;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (char *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar4 = param_4;
  pbVar2 = (byte *)FUN_00457a50(param_1,(int *)&local_8,param_3,param_4);
  pbVar2 = (byte *)FUN_00457a50(pbVar2,(int *)&local_c,iVar4,param_4);
  if (local_c == (char *)0x0) {
    piVar1 = *(int **)(*(int *)(param_4 + -8) + 0x70);
    (**(code **)(*piVar1 + 0x34))(piVar1,local_8);
  }
  else {
    pcVar3 = FUN_004096b0((undefined *)local_8);
    if (*pcVar3 != '\\') {
      FUN_004040b4((int *)&local_8,(undefined4 *)&DAT_00457b94);
    }
    do {
      if (*local_c != '\\') {
        iVar4 = FUN_004040ac((int)local_c);
        if (((iVar4 < 4) || (local_c[1] != ':')) || (local_c[2] != '\\')) {
          FUN_004040f8((int *)&local_c,local_8,(undefined4 *)local_c);
        }
      }
      piVar1 = *(int **)(*(int *)(param_4 + -8) + 0x70);
      (**(code **)(*piVar1 + 0x34))(piVar1,local_c);
      pbVar2 = (byte *)FUN_00457a50(pbVar2,(int *)&local_c,extraout_ECX,param_4);
    } while (local_c != (char *)0x0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00457b84;
  pcStack_18 = (code *)0x457b7c;
  FUN_00403e54((int *)&local_c,2);
  return;
}


