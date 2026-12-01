
/* ==== FUN_004a9330 @ 004a9330 ==== 
 * signature: undefined __cdecl FUN_004a9330(float * param_1)
 * body: 004a9330-004a9417
 */

void __cdecl FUN_004a9330(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  longlong lVar5;
  float local_c0 [16];
  float local_80 [16];
  float local_40 [16];
  
  pfVar4 = local_c0;
  pfVar1 = (float *)&DAT_007962e8;
  pfVar2 = local_c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar2 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar2 = pfVar2 + 1;
  }
  lVar5 = __ftol();
  pfVar1 = (float *)FUN_004bd9b0(local_80,(uint)lVar5);
  pfVar2 = (float *)FUN_004bdcc0(local_40,pfVar1,pfVar4);
  pfVar1 = local_c0;
  pfVar4 = local_c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  lVar5 = __ftol();
  pfVar2 = (float *)FUN_004bd8d0(local_40,(uint)lVar5);
  pfVar2 = (float *)FUN_004bdcc0(local_80,pfVar2,pfVar1);
  pfVar1 = local_c0;
  pfVar4 = local_c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  lVar5 = __ftol();
  pfVar2 = (float *)FUN_004bd940(local_40,(uint)lVar5);
  pfVar1 = (float *)FUN_004bdcc0(local_80,pfVar2,pfVar1);
  pfVar2 = local_c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar2 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar2 = pfVar2 + 1;
  }
  pfVar1 = local_c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


