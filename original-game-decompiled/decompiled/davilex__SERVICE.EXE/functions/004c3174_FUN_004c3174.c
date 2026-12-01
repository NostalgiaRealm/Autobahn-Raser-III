
/* ==== FUN_004c3174 @ 004c3174 ==== 
 * signature: undefined __register FUN_004c3174(undefined4 param_1, int * param_2)
 * body: 004c3174-004c31db
 */

void FUN_004c3174(undefined4 param_1,int *param_2)

{
  BOOL BVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  DWORD local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  local_14 = 0x33;
  pcStack_18 = (code *)0x4c318f;
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_00409d88(0x33);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  BVar1 = GetUserNameA((LPSTR)local_10,&local_14);
  if (BVar1 == 0) {
    FUN_00403e30(local_c);
  }
  else {
    FUN_00403fe4(local_c,(char *)local_10);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004c31e3;
  pcStack_1c = (code *)0x4c31db;
  FUN_00409dd4((int)local_10);
  return;
}


