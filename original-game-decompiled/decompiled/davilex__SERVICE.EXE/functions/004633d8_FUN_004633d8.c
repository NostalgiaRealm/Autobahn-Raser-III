
/* ==== FUN_004633d8 @ 004633d8 ==== 
 * signature: undefined __register FUN_004633d8(int param_1, int * param_2, int * param_3)
 * body: 004633d8-00463458
 */

void FUN_004633d8(int param_1,int *param_2,int *param_3)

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
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar2 = *param_2;
  local_8 = param_3;
  while( true ) {
    iVar1 = FUN_004040ac(param_1);
    if ((iVar1 < iVar2) || (*(char *)(param_1 + -1 + iVar2) == ';')) break;
    iVar2 = iVar2 + 1;
  }
  FUN_004042b0(param_1,*param_2,iVar2 - *param_2,&local_c);
  FUN_004090a0(local_c,local_8);
  iVar1 = FUN_004040ac(param_1);
  if ((iVar2 <= iVar1) && (*(char *)(param_1 + -1 + iVar2) == ';')) {
    iVar2 = iVar2 + 1;
  }
  *param_2 = iVar2;
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00463460;
  pcStack_20 = (code *)0x463458;
  FUN_00403e30(&local_c);
  return;
}


