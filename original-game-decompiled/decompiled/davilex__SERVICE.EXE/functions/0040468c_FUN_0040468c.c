
/* ==== FUN_0040468c @ 0040468c ==== 
 * signature: undefined __register FUN_0040468c(int * param_1, UINT param_2)
 * body: 0040468c-004046cc
 */

void FUN_0040468c(int *param_1,UINT param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (0 < (int)param_2) {
    puVar2 = (undefined4 *)FUN_00404674(param_2);
    uVar1 = FUN_004045e4(*param_1);
    if (0 < (int)uVar1) {
      if ((int)param_2 < (int)uVar1) {
        uVar1 = param_2;
      }
      FUN_00402a98((undefined4 *)*param_1,puVar2,uVar1 * 2);
    }
  }
  FUN_00404470(param_1,puVar2);
  return;
}


