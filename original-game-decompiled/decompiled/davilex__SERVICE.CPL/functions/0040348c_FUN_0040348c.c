
/* ==== FUN_0040348c @ 0040348c ==== 
 * signature: undefined __register FUN_0040348c(int * param_1, char * param_2)
 * body: 0040348c-004034b7
 */

void FUN_0040348c(int *param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 4) {
      if (pcVar2[1] == '\0') {
LAB_004034ad:
        pcVar2 = pcVar2 + 1;
        break;
      }
      if (pcVar2[2] == '\0') {
LAB_004034ac:
        pcVar2 = pcVar2 + 1;
        goto LAB_004034ad;
      }
      if (pcVar2[3] == '\0') {
        pcVar2 = pcVar2 + 1;
        goto LAB_004034ac;
      }
    }
    uVar1 = (int)pcVar2 - (int)param_2;
  }
  FUN_004033bc(param_1,(undefined4 *)param_2,uVar1);
  return;
}


