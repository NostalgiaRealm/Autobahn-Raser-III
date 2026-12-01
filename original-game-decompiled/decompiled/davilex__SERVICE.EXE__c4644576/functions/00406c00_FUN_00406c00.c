
/* ==== FUN_00406c00 @ 00406c00 ==== 
 * signature: undefined __register FUN_00406c00(undefined * param_1, char * param_2)
 * body: 00406c00-00406c2d
 */

void FUN_00406c00(undefined *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00406b23(param_1,-(~uVar2 - 1));
  FUN_00406ab8(param_1,param_2,~uVar2 - 1);
  return;
}


