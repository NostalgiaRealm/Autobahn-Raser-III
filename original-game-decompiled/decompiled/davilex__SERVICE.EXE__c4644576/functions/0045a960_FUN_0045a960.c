
/* ==== FUN_0045a960 @ 0045a960 ==== 
 * signature: char * __register FUN_0045a960(byte * param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 0045a960-0045a9a5
 */

char * FUN_0045a960(byte *param_1,int *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  
  pcVar1 = FUN_0040dce8(param_1,*(char *)(param_4 + -1));
  if (pcVar1 == (char *)0x0) {
    FUN_00404090(param_2,(char *)param_1);
    pcVar1 = FUN_0040a000((char *)param_1);
  }
  else {
    FUN_00403fc0(param_2,(undefined4 *)param_1,(int)pcVar1 - (int)param_1);
    pcVar1 = pcVar1 + 1;
  }
  return pcVar1;
}


