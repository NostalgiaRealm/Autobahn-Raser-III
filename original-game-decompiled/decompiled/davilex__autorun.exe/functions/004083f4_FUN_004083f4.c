
/* ==== FUN_004083f4 @ 004083f4 ==== 
 * signature: undefined1 __register FUN_004083f4(int param_1, int * param_2, double * param_3)
 * body: 004083f4-00408597
 */

undefined1 FUN_004083f4(int param_1,int *param_2,double *param_3)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  char local_12 [2];
  
  iVar5 = -1;
  cVar1 = FUN_00407ec0(param_1,param_2,DAT_00411500);
  if ((cVar1 == '\0') && (cVar1 = FUN_00407ec0(param_1,param_2,&DAT_004085a0), cVar1 == '\0')) {
    cVar1 = FUN_00407ec0(param_1,param_2,DAT_00411504);
    if ((cVar1 != '\0') || (cVar1 = FUN_00407ec0(param_1,param_2,&DAT_004085ac), cVar1 != '\0')) {
      iVar5 = 0xc;
    }
  }
  else {
    iVar5 = 0;
  }
  if (-1 < iVar5) {
    FUN_00407e08(param_1,param_2);
  }
  bVar2 = FUN_00407e2c(param_1,param_2,&local_18,local_12);
  if (!bVar2) {
    return 0;
  }
  local_16 = 0;
  uVar4 = FUN_00407f4c(param_1,param_2,DAT_004114fc);
  if (((char)uVar4 != '\0') && (bVar2 = FUN_00407e2c(param_1,param_2,&local_16,local_12), !bVar2)) {
    return 0;
  }
  local_14 = 0;
  uVar4 = FUN_00407f4c(param_1,param_2,DAT_004114fc);
  if (((char)uVar4 != '\0') && (bVar2 = FUN_00407e2c(param_1,param_2,&local_14,local_12), !bVar2)) {
    return 0;
  }
  if (iVar5 < 0) {
    cVar1 = FUN_00407ec0(param_1,param_2,DAT_00411500);
    if ((cVar1 == '\0') && (cVar1 = FUN_00407ec0(param_1,param_2,&DAT_004085a0), cVar1 == '\0')) {
      cVar1 = FUN_00407ec0(param_1,param_2,DAT_00411504);
      if ((cVar1 != '\0') || (cVar1 = FUN_00407ec0(param_1,param_2,&DAT_004085ac), cVar1 != '\0')) {
        iVar5 = 0xc;
      }
    }
    else {
      iVar5 = 0;
    }
  }
  if (-1 < iVar5) {
    if (local_18 == 0) {
      return 0;
    }
    if (0xc < local_18) {
      return 0;
    }
    if (local_18 == 0xc) {
      local_18 = 0;
    }
    local_18 = local_18 + (short)iVar5;
  }
  FUN_00407e08(param_1,param_2);
  uVar3 = FUN_00406f3c(local_18,local_16,local_14,param_3,0);
  return uVar3;
}


