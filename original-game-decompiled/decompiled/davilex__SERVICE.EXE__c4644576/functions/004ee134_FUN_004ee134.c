
/* ==== FUN_004ee134 @ 004ee134 ==== 
 * signature: undefined __register FUN_004ee134(undefined4 param_1, LPCVOID param_2, undefined4 param_3, int * param_4)
 * body: 004ee134-004ee254
 */

void FUN_004ee134(undefined4 param_1,LPCVOID param_2,undefined4 param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  int extraout_EDX;
  int iVar3;
  LPVOID local_14;
  uint local_10;
  LPCVOID local_c;
  undefined4 local_8;
  
  local_c = param_2;
  local_8 = param_1;
  BVar1 = VerQueryValueA(param_2,"\\",&local_14,&local_10);
  if (BVar1 == 0) {
    FUN_00403f2c(param_4,(undefined4 *)"< Error retrieving version info >");
  }
  else {
    FUN_00403ed8(param_4);
    if (1 < local_10) {
      if ((*(byte *)((int)local_14 + 0x1c) & 1) != 0) {
        FUN_0040417c(param_4,(undefined4 *)", Debug Build");
      }
      if ((*(byte *)((int)local_14 + 0x1c) & 2) != 0) {
        FUN_0040417c(param_4,(undefined4 *)", Pre-Release Build");
      }
      if ((*(byte *)((int)local_14 + 0x1c) & 4) != 0) {
        FUN_0040417c(param_4,(undefined4 *)", Patched Build");
      }
      if ((*(byte *)((int)local_14 + 0x1c) & 8) != 0) {
        FUN_0040417c(param_4,(undefined4 *)", Private Build");
      }
      if ((*(byte *)((int)local_14 + 0x1c) & 0x10) != 0) {
        FUN_0040417c(param_4,(undefined4 *)", InfoInferred");
      }
      if ((*(byte *)((int)local_14 + 0x1c) & 0x20) != 0) {
        FUN_0040417c(param_4,(undefined4 *)", Special Build");
      }
      if (*param_4 != 0) {
        iVar3 = *param_4;
        iVar2 = 0;
        if (*(int *)(iVar3 + -4) == 0) {
          iVar2 = thunk_FUN_00402868(0);
          iVar3 = extraout_EDX;
        }
        if (*(char *)(iVar3 + iVar2) == ',') {
          FUN_004043bc(param_4,1,2);
        }
      }
    }
  }
  return;
}


