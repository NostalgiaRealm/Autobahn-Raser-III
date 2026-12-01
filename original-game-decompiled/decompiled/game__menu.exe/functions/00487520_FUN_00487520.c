
/* ==== FUN_00487520 @ 00487520 ==== 
 * signature: undefined FUN_00487520(void)
 * body: 00487520-00487555
 */

int FUN_00487520(short param_1,short param_2,char param_3)

{
  short *psVar1;
  int iVar2;
  
  iVar2 = 0;
  psVar1 = (short *)&DAT_004ab4d8;
  while (((param_1 != *psVar1 || (param_2 != psVar1[1])) || (param_3 != (char)psVar1[2]))) {
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 3;
    if (iVar2 == 10) {
      return -1;
    }
  }
  return iVar2;
}


