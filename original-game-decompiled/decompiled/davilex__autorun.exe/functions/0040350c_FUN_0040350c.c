
/* ==== FUN_0040350c @ 0040350c ==== 
 * signature: undefined __register FUN_0040350c(int * param_1, char * param_2)
 * body: 0040350c-00403537
 */

void FUN_0040350c(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_0040352d:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_0040352c:
        pcVar2 = pcVar2 + 1;
        goto LAB_0040352d;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_0040352c;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_0040343c(param_1,(undefined4 *)param_2,uVar1);
  return;
}


