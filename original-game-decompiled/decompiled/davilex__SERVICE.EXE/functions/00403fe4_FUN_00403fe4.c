
/* ==== FUN_00403fe4 @ 00403fe4 ==== 
 * signature: undefined __register FUN_00403fe4(int * param_1, char * param_2)
 * body: 00403fe4-0040400f
 */

void FUN_00403fe4(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_00404005:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_00404004:
        pcVar2 = pcVar2 + 1;
        goto LAB_00404005;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_00404004;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_00403f14(param_1,(undefined4 *)param_2,uVar1);
  return;
}


