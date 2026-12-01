
/* ==== FUN_00504254 @ 00504254 ==== 
 * signature: undefined __register FUN_00504254(char * param_1, int * param_2, int * param_3, int * param_4)
 * body: 00504254-00504361
 */

void FUN_00504254(char *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  undefined4 *local_c;
  char *local_8;
  
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_20 = (code *)0x50426f;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404460("/",local_8);
  if (0 < iVar1) {
    FUN_00504548((int *)&local_8);
  }
  FUN_00409c7c(local_8,(int *)&local_c);
  FUN_00403f2c(param_4,local_c);
  FUN_00409bb4(local_8,(int *)&local_10);
  FUN_00403f2c(param_3,local_10);
  uVar2 = FUN_00404460(":",(char *)*param_3);
  iVar1 = FUN_00404460("\\\\",(char *)*param_3);
  if (iVar1 < 1) {
    if (0 < (int)uVar2) {
      FUN_0040437c(*param_3,1,uVar2,param_2);
      FUN_004043bc(param_3,1,uVar2);
      if (*(char *)*param_3 == '\\') {
        FUN_004043bc(param_3,1,1);
      }
    }
  }
  else {
    uVar2 = FUN_00503c34(*param_3,4);
    FUN_0040437c(*param_3,1,uVar2,param_2);
    FUN_004043bc(param_3,1,uVar2 + 1);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00504369;
  pcStack_24 = (code *)0x504361;
  FUN_00403efc((int *)&local_10,3);
  return;
}


