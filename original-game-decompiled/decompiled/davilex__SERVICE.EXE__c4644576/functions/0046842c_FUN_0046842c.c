
/* ==== FUN_0046842c @ 0046842c ==== 
 * signature: undefined __register FUN_0046842c(int param_1, int * param_2, int * param_3)
 * body: 0046842c-004684ac
 */

void FUN_0046842c(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar2 = *param_2;
  local_8 = param_3;
  while( true ) {
    iVar1 = FUN_00404174(param_1);
    if ((iVar1 < iVar2) || (*(char *)(param_1 + -1 + iVar2) == ';')) break;
    iVar2 = iVar2 + 1;
  }
  FUN_0040437c(param_1,*param_2,iVar2 - *param_2,&local_c);
  FUN_004094c0(local_c,local_8);
  iVar1 = FUN_00404174(param_1);
  if ((iVar2 <= iVar1) && (*(char *)(param_1 + -1 + iVar2) == ';')) {
    iVar2 = iVar2 + 1;
  }
  *param_2 = iVar2;
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004684b4;
  pcStack_20 = (code *)0x4684ac;
  FUN_00403ed8(&local_c);
  return;
}


