
/* ==== FUN_0043b8f0 @ 0043b8f0 ==== 
 * signature: undefined __stdcall FUN_0043b8f0(void)
 * body: 0043b8f0-0043ba60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043b8f0(void)

{
  float fVar1;
  float fVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  DVar3 = GetTickCount();
  if (199 < (int)(DVar3 - DAT_0071e864)) {
    DAT_0071e864 = DVar3;
    uVar4 = FUN_005a7c65();
    fVar1 = (float)((int)uVar4 % 6 + -3) + 16.0;
    lVar6 = __ftol();
    uVar4 = FUN_005a7c65();
    iVar5 = (DAT_00608050 & (uint)lVar6) * 4;
    fVar2 = (float)((int)uVar4 % 0x12 + -9);
    FUN_00446fa0(_DAT_00756830 +
                 (*(float *)(iVar5 + DAT_00796328) * fVar2 -
                 *(float *)(iVar5 + DAT_007962e0) * fVar1),_DAT_00756834 + 5.0,
                 _DAT_00756838 +
                 *(float *)(iVar5 + DAT_00796328) * fVar1 + fVar2 * *(float *)(iVar5 + DAT_007962e0)
                 ,0,0,0);
  }
  return;
}


