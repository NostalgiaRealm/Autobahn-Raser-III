
/* ==== FUN_0045a6e4 @ 0045a6e4 ==== 
 * signature: undefined __register FUN_0045a6e4(undefined4 * param_1, int * param_2)
 * body: 0045a6e4-0045a726
 */

void FUN_0045a6e4(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  
  FUN_00403ed8(param_2);
  if (param_1 != (undefined4 *)0x0) {
    FUN_004041c0(param_2,param_1,(undefined4 *)&DAT_0045a730);
    pbVar1 = FUN_00404338((undefined *)*param_2);
    for (pcVar2 = FUN_0040dce8(pbVar1,'|'); pcVar2 != (char *)0x0;
        pcVar2 = FUN_0040dce8((byte *)(pcVar2 + 1),'|')) {
      *pcVar2 = '\0';
    }
  }
  return;
}


