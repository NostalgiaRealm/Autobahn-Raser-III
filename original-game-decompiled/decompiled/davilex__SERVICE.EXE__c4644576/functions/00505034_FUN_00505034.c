
/* ==== FUN_00505034 @ 00505034 ==== 
 * signature: undefined __register FUN_00505034(int param_1, char * param_2)
 * body: 00505034-0050509e
 */

void FUN_00505034(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar2 = FUN_00504f90(param_1,param_2);
  for (piVar1 = *(int **)(param_1 + 8 + iVar2 * 4); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1])
  {
    (**(code **)(*piVar1 + 0xc))(piVar1,&local_8);
    iVar2 = FUN_004092f4(local_8,param_2);
    if ((iVar2 == 0) && ((char)piVar1[2] != '\x03')) break;
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_005050a6;
  pcStack_18 = (code *)0x50509e;
  FUN_00403ed8((int *)&local_8);
  return;
}


