
/* ==== FUN_004ebc58 @ 004ebc58 ==== 
 * signature: undefined __register FUN_004ebc58(char * param_1, int * param_2, int * param_3, int * param_4)
 * body: 004ebc58-004ebd67
 */

void FUN_004ebc58(char *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  char *local_8;
  
  local_c = (undefined4 *)0x0;
  pcStack_1c = (code *)0x4ebc75;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404394("/",local_8);
  if (0 < iVar1) {
    FUN_004ebf44((int *)&local_8);
  }
  FUN_0040988c(local_8,(int *)&local_c);
  FUN_00403e84(param_4,local_c);
  FUN_004097c4(local_8,(int *)&local_c);
  FUN_00403e84(param_3,local_c);
  uVar2 = FUN_00404394(":",(char *)*param_3);
  iVar1 = FUN_00404394("\\\\",(char *)*param_3);
  if (iVar1 < 1) {
    if (0 < (int)uVar2) {
      FUN_004042b0(*param_3,1,uVar2,param_2);
      FUN_004042f0(param_3,1,uVar2);
      if (*(char *)*param_3 == '\\') {
        FUN_004042f0(param_3,1,1);
      }
    }
  }
  else {
    uVar2 = FUN_004eb898(*param_3,4);
    FUN_004042b0(*param_3,1,uVar2,param_2);
    FUN_004042f0(param_3,1,uVar2 + 1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004ebd6f;
  pcStack_20 = (code *)0x4ebd67;
  FUN_00403e54((int *)&local_c,2);
  return;
}


