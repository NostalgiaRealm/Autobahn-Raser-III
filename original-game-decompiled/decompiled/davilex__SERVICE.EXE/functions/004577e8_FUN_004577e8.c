
/* ==== FUN_004577e8 @ 004577e8 ==== 
 * signature: undefined __register FUN_004577e8(undefined4 * param_1, int * param_2)
 * body: 004577e8-0045782a
 */

void FUN_004577e8(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  
  FUN_00403e30(param_2);
  if (param_1 != (undefined4 *)0x0) {
    FUN_004040f8(param_2,param_1,(undefined4 *)&DAT_00457834);
    pbVar1 = FUN_00404270((undefined *)*param_2);
    for (pcVar2 = FUN_0040d74c(pbVar1,'|'); pcVar2 != (char *)0x0;
        pcVar2 = FUN_0040d74c((byte *)(pcVar2 + 1),'|')) {
      *pcVar2 = '\0';
    }
  }
  return;
}


