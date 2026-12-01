
/* ==== FUN_00405bb0 @ 00405bb0 ==== 
 * signature: undefined __cdecl FUN_00405bb0(undefined4 param_1, int param_2)
 * body: 00405bb0-00405cc1
 */

void __cdecl FUN_00405bb0(undefined4 param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  undefined4 local_18 [3];
  undefined1 local_c [12];
  
  pfVar2 = (float *)FUN_004bdaa0(local_18,DAT_00795e80 +
                                          *(int *)(param_2 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 +
                                          0x10);
  fVar1 = SQRT(pfVar2[2] * pfVar2[2] + pfVar2[1] * pfVar2[1] + *pfVar2 * *pfVar2);
  FUN_00406710(local_c,*pfVar2 / fVar1,pfVar2[1] / fVar1,pfVar2[2] / fVar1);
  return;
}


