
/* ==== FUN_00504e50 @ 00504e50 ==== 
 * signature: undefined __register FUN_00504e50(int param_1, int param_2)
 * body: 00504e50-00504efe
 */

void FUN_00504e50(int param_1,int param_2)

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
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_2;
  piVar2 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 4),param_2);
  (**(code **)(*piVar2 + 0xc))(piVar2,&local_c);
  iVar3 = FUN_00504f90(param_1,local_c);
  piVar2 = (int *)(param_1 + 8 + iVar3 * 4);
  piVar1 = (int *)*piVar2;
  do {
    if (piVar1 == (int *)0x0) {
LAB_00504ec9:
      piVar2 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 4),local_8);
      FUN_004031bc(piVar2);
      FUN_00412460(*(int **)(param_1 + 4),local_8);
      *in_FS_OFFSET = uStack_28;
      pcStack_20 = FUN_00504f06;
      pcStack_24 = (code *)0x504efe;
      FUN_00403efc((int *)&local_10,2);
      return;
    }
    (**(code **)(*piVar1 + 0xc))(piVar1,&local_10);
    iVar3 = FUN_004092f4(local_10,local_c);
    if (iVar3 == 0) {
      FUN_00402a70(piVar1 + 1,piVar2,4);
      goto LAB_00504ec9;
    }
    piVar2 = piVar1 + 1;
    piVar1 = (int *)*piVar2;
  } while( true );
}


