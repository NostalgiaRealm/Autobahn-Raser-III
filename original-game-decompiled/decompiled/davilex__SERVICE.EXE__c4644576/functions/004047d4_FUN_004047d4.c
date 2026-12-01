
/* ==== FUN_004047d4 @ 004047d4 ==== 
 * signature: undefined __register FUN_004047d4(int * param_1, UINT param_2)
 * body: 004047d4-00404814
 */

void FUN_004047d4(int *param_1,UINT param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (0 < (int)param_2) {
    puVar2 = (undefined4 *)FUN_00404770(param_2);
    uVar1 = FUN_0040467c(*param_1);
    if (0 < (int)uVar1) {
      if ((int)param_2 < (int)uVar1) {
        uVar1 = param_2;
      }
      FUN_00402a70((undefined4 *)*param_1,puVar2,uVar1 * 2);
    }
  }
  FUN_0040453c(param_1,puVar2);
  return;
}


