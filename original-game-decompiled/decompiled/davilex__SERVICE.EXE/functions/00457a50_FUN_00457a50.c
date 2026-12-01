
/* ==== FUN_00457a50 @ 00457a50 ==== 
 * signature: char * __register FUN_00457a50(byte * param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00457a50-00457a95
 */

char * FUN_00457a50(byte *param_1,int *param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  
  pcVar1 = FUN_0040d74c(param_1,*(char *)(param_4 + -1));
  if (pcVar1 == (char *)0x0) {
    FUN_00403fe4(param_2,(char *)param_1);
    pcVar1 = FUN_00409b1c((char *)param_1);
  }
  else {
    FUN_00403f14(param_2,(undefined4 *)param_1,(int)pcVar1 - (int)param_1);
    pcVar1 = pcVar1 + 1;
  }
  return pcVar1;
}


