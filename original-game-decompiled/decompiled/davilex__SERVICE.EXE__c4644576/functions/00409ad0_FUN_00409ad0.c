
/* ==== FUN_00409ad0 @ 00409ad0 ==== 
 * signature: int __register FUN_00409ad0(undefined * param_1, undefined * param_2)
 * body: 00409ad0-00409b1c
 */

int FUN_00409ad0(undefined *param_1,undefined *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00404174((int)param_2);
  pcVar2 = FUN_00404338(param_1);
  do {
    if (iVar1 < 1) {
      return iVar1;
    }
    if ((param_2[iVar1 + -1] != '\0') &&
       (pcVar3 = FUN_0040a1e4(pcVar2,param_2[iVar1 + -1]), pcVar3 != (char *)0x0)) {
      uVar4 = FUN_0040d834(param_2,iVar1);
      if ((char)uVar4 != '\x02') {
        return iVar1;
      }
      iVar1 = iVar1 + -1;
    }
    iVar1 = iVar1 + -1;
  } while( true );
}


