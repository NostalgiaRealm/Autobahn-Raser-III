
/* ==== FUN_004ec808 @ 004ec808 ==== 
 * signature: undefined __register FUN_004ec808(int param_1, int param_2)
 * body: 004ec808-004ec8b6
 */

void FUN_004ec808(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  char *local_10;
  char *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  local_10 = (char *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_2;
  piVar2 = (int *)FUN_00411edc(*(int **)(param_1 + 4),param_2);
  (**(code **)(*piVar2 + 4))(piVar2,&local_c);
  iVar3 = FUN_004ec8c8(param_1,local_c);
  piVar2 = (int *)(param_1 + 8 + iVar3 * 4);
  piVar1 = (int *)*piVar2;
  do {
    if (piVar1 == (int *)0x0) {
LAB_004ec881:
      piVar2 = (int *)FUN_00411edc(*(int **)(param_1 + 4),local_8);
      FUN_00403220(piVar2);
      FUN_00411d60(*(int **)(param_1 + 4),local_8);
      *in_FS_OFFSET = uStack_28;
      pcStack_20 = FUN_004ec8be;
      pcStack_24 = (code *)0x4ec8b6;
      FUN_00403e54((int *)&local_10,2);
      return;
    }
    (**(code **)(*piVar1 + 4))(piVar1,&local_10);
    iVar3 = FUN_00408f34(local_10,local_c);
    if (iVar3 == 0) {
      FUN_00402a98(piVar1 + 1,piVar2,4);
      goto LAB_004ec881;
    }
    piVar2 = piVar1 + 1;
    piVar1 = (int *)*piVar2;
  } while( true );
}


