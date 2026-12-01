
/* ==== FUN_0040d4f0 @ 0040d4f0 ==== 
 * signature: bool __register FUN_0040d4f0(undefined * param_1, undefined * param_2, int param_3)
 * body: 0040d4f0-0040d533
 */

bool FUN_0040d4f0(undefined *param_1,undefined *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  bool bVar4;
  
  bVar4 = false;
  if (0 < param_3) {
    iVar1 = FUN_004040ac((int)param_2);
    if (param_3 <= iVar1) {
      uVar2 = FUN_0040d2d0(param_2,param_3);
      if ((char)uVar2 == '\0') {
        pcVar3 = FUN_00404270(param_1);
        pcVar3 = FUN_00409d00(pcVar3,param_2[param_3 + -1]);
        bVar4 = pcVar3 != (char *)0x0;
      }
    }
  }
  return bVar4;
}


