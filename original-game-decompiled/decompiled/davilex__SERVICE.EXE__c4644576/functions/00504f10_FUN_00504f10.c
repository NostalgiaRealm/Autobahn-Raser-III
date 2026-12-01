
/* ==== FUN_00504f10 @ 00504f10 ==== 
 * signature: undefined __register FUN_00504f10(int param_1, char * param_2)
 * body: 00504f10-00504f80
 */

void FUN_00504f10(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar2 = FUN_00504f90(param_1,param_2);
  piVar1 = *(int **)(param_1 + 8 + iVar2 * 4);
  do {
    if (piVar1 == (int *)0x0) {
LAB_00504f6b:
      *in_FS_OFFSET = uStack_20;
      pcStack_18 = FUN_00504f88;
      pcStack_1c = (code *)0x504f80;
      FUN_00403ed8((int *)&local_8);
      return;
    }
    (**(code **)(*piVar1 + 0xc))(piVar1,&local_8);
    iVar2 = FUN_004092f4(local_8,param_2);
    if (iVar2 == 0) {
      FUN_0041261c(*(int *)(param_1 + 4),(int)piVar1);
      goto LAB_00504f6b;
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}


