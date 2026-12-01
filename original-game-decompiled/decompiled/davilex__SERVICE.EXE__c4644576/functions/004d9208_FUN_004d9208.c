
/* ==== FUN_004d9208 @ 004d9208 ==== 
 * signature: undefined __register FUN_004d9208(undefined4 * param_1, int * param_2)
 * body: 004d9208-004d92aa
 */

void FUN_004d9208(undefined4 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_10 = (char *)0x0;
  pcStack_14 = (code *)0x4d9221;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403f2c(local_c,local_8);
  iVar1 = FUN_00404174((int)local_8);
  if (0 < iVar1) {
    FUN_004094c0((int)local_8,(int *)&local_10);
    FUN_00403f2c(local_c,(undefined4 *)local_10);
    iVar1 = FUN_00404460(",",local_10);
    if (0 < iVar1) {
      piVar3 = local_c;
      uVar2 = FUN_00404460(",",local_10);
      FUN_0040437c((int)local_10,1,uVar2,piVar3);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004d92b2;
  pcStack_18 = (code *)0x4d92a2;
  FUN_00403ed8((int *)&local_10);
  pcStack_18 = (code *)0x4d92aa;
  FUN_00403ed8((int *)&local_8);
  return;
}


