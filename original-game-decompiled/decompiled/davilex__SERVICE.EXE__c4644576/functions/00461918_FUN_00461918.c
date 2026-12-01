
/* ==== FUN_00461918 @ 00461918 ==== 
 * signature: undefined __register FUN_00461918(int param_1, ushort param_2)
 * body: 00461918-004619d0
 */

void FUN_00461918(int param_1,ushort param_2)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  int iVar5;
  int extraout_EDX_01;
  bool bVar6;
  LARGE_INTEGER local_24;
  LARGE_INTEGER local_1c;
  undefined8 local_14;
  ushort local_a;
  int local_8;
  
  local_14 = 0;
  local_a = param_2;
  local_8 = param_1;
  BVar1 = QueryPerformanceFrequency(&local_1c);
  if (BVar1 != 0) {
    QueryPerformanceCounter(&local_24);
    bVar6 = false;
    uVar2 = FUN_00406f27(local_1c.s.LowPart,local_1c.s.HighPart,extraout_ECX,(uint)local_a);
    iVar4 = extraout_EDX;
    if (bVar6) {
      uVar2 = thunk_FUN_00402868(uVar2);
      iVar4 = extraout_EDX_00;
    }
    uVar3 = uVar2 + local_24.s.LowPart;
    iVar5 = iVar4 + local_24.s.HighPart + (uint)CARRY4(uVar2,local_24.s.LowPart);
    if (SCARRY4(iVar4,local_24.s.HighPart) !=
        SCARRY4(iVar4 + local_24.s.HighPart,(uint)CARRY4(uVar2,local_24.s.LowPart))) {
      uVar3 = thunk_FUN_00402868(uVar3);
      iVar5 = extraout_EDX_01;
    }
    FUN_00461870(local_8);
    do {
      while (QueryPerformanceCounter(&local_24), local_24.s.HighPart == iVar5) {
        if (uVar3 <= local_24.s.LowPart) goto LAB_00461999;
      }
    } while (local_24.s.HighPart < iVar5);
LAB_00461999:
    FUN_004618c0(local_8);
    *(double *)(local_8 + 0x70) =
         (double)((float)(longlong)ROUND((float10)*(longlong *)(local_8 + 0x98) / (float10)local_a)
                 / 1e+06);
  }
  return;
}


