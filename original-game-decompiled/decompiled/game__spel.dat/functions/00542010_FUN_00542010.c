
/* ==== FUN_00542010 @ 00542010 ==== 
 * signature: undefined __fastcall FUN_00542010(int param_1)
 * body: 00542010-005420c8
 */

void __fastcall FUN_00542010(int param_1)

{
  int iVar1;
  int *this;
  uint uVar2;
  int local_204;
  undefined8 local_200 [16];
  double local_180 [16];
  double local_100 [16];
  undefined1 local_80 [128];
  
  local_204 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + local_204 * 4);
      FUN_00531c50((void *)(*(int *)(param_1 + 0x28) + 0x128),(double *)(iVar1 + 0x128),local_200);
      uVar2 = (uint)*(ushort *)(iVar1 + 0x4e);
      while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
        this = *(int **)(*(int *)(iVar1 + 0x50) + uVar2 * 4);
        FUN_00525530(this,local_100);
        FUN_00531b00(local_200,local_100,local_180);
        FUN_005321a0(local_80,local_180);
        (**(code **)(*this + 8))(local_80);
      }
      local_204 = local_204 + 1;
    } while (local_204 < *(int *)(param_1 + 0x18));
  }
  return;
}


