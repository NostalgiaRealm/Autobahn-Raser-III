
/* ==== FUN_004e733c @ 004e733c ==== 
 * signature: undefined FUN_004e733c(void)
 * body: 004e733c-004e7442
 */

void FUN_004e733c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  char *pcStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_10 = (char *)0x0;
  puStack_18 = &UNK_004e7443;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x30) + 0x6c))(*(int **)(param_1 + 0x30),&pcStack_10);
  while( true ) {
    iVar1 = FUN_00404460(" ",pcStack_10);
    if (iVar1 < 1) break;
    iVar1 = FUN_00404460(" ",pcStack_10);
    FUN_004043bc((int *)&pcStack_10,iVar1,1);
  }
  FUN_00403f2c(piStack_c,(undefined4 *)pcStack_10);
  (**(code **)(**(int **)(iStack_8 + 0x2c) + 0x6c))(*(int **)(iStack_8 + 0x2c),&pcStack_10);
  while( true ) {
    iVar1 = FUN_00404460(" ",pcStack_10);
    if (iVar1 < 1) break;
    iVar1 = FUN_00404460(" ",pcStack_10);
    FUN_004043bc((int *)&pcStack_10,iVar1,1);
  }
  FUN_0040417c(piStack_c,(undefined4 *)pcStack_10);
  (**(code **)(**(int **)(iStack_8 + 0x24) + 0x6c))(*(int **)(iStack_8 + 0x24),&pcStack_10);
  iVar1 = FUN_00404174((int)pcStack_10);
  if (3 < iVar1) {
    FUN_0040437c((int)pcStack_10,1,3,(int *)&pcStack_10);
  }
  FUN_0040417c(piStack_c,(undefined4 *)pcStack_10);
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004e744a;
  puStack_18 = (undefined *)0x4e7442;
  FUN_00403ed8((int *)&pcStack_10);
  return;
}


