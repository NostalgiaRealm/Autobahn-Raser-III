
/* ==== FUN_004ada64 @ 004ada64 ==== 
 * signature: undefined4 __register FUN_004ada64(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ada64-004adac5
 */

undefined4 FUN_004ada64(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  HWND pHVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar4 = 0;
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    FUN_00411828(param_2,param_3,&local_18);
    local_2c = local_18;
    local_28 = local_14;
    pHVar2 = (HWND)FUN_004386b4(param_1);
    iVar3 = FUN_0042378c(pHVar2,(LPARAM)&local_2c);
    if (iVar3 != -1) {
      uVar4 = FUN_004aa2f8(param_1[0x83],iVar3);
    }
  }
  return uVar4;
}


