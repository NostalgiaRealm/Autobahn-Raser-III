
/* ==== FUN_004df3d4 @ 004df3d4 ==== 
 * signature: undefined __register FUN_004df3d4(undefined4 param_1, int * param_2)
 * body: 004df3d4-004df43b
 */

void FUN_004df3d4(undefined4 param_1,int *param_2)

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
  
  local_14 = 0x10;
  pcStack_18 = (code *)0x4df3ef;
  local_c = param_2;
  local_8 = param_1;
  local_10 = FUN_0040a26c(0x10);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  BVar1 = GetComputerNameA((LPSTR)local_10,&local_14);
  if (BVar1 == 0) {
    FUN_00403ed8(local_c);
  }
  else {
    FUN_00404090(local_c,(char *)local_10);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004df443;
  pcStack_1c = (code *)0x4df43b;
  FUN_0040a2b8((int)local_10);
  return;
}


