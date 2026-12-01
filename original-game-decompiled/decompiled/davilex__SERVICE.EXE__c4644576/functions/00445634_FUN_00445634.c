
/* ==== FUN_00445634 @ 00445634 ==== 
 * signature: undefined __register FUN_00445634(undefined4 * param_1, int * param_2)
 * body: 00445634-004456c9
 */

void FUN_00445634(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  FUN_00403f2c(param_2,param_1);
  iVar3 = 1;
  do {
    iVar2 = FUN_00404174(*param_2);
    if (iVar2 < iVar3) {
      return;
    }
    bVar1 = *(byte *)(*param_2 + -1 + iVar3);
    if (((byte)PTR_DAT_005246f8[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
      if (bVar1 == 0x26) {
        if ((PTR_DAT_00524718[8] != '\0') && (1 < iVar3)) {
          iVar2 = FUN_00404174(*param_2);
          if ((1 < iVar2 - iVar3) &&
             ((*(char *)(*param_2 + -2 + iVar3) == '(' && (*(char *)(*param_2 + 1 + iVar3) == ')')))
             ) {
            FUN_004043bc(param_2,iVar3 + -1,4);
            goto LAB_004456bb;
          }
        }
        FUN_004043bc(param_2,iVar3,1);
      }
    }
    else {
      iVar3 = iVar3 + 1;
    }
LAB_004456bb:
    iVar3 = iVar3 + 1;
  } while( true );
}


