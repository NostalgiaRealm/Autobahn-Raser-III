
/* ==== FUN_004a7370 @ 004a7370 ==== 
 * signature: undefined __fastcall FUN_004a7370(int param_1)
 * body: 004a7370-004a7579
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004a7370(int param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char acStack_3c [56];
  
  FUN_004a60e0((byte *)s__________________________________00604980);
  FUN_004a60e0((byte *)s__________Physics_WorldManager_Re_0060494c);
  FUN_004a60e0((byte *)s__________________________________00604980);
  FUN_004a60e0((byte *)s____Simulation_Time___f_sec____00604928);
  FUN_004a60e0((byte *)s____Last_DeltaT___f_sec____00604908);
  FUN_004a60e0((byte *)s____Input_Units_Scale___f____006048e8);
  FUN_004a60e0((byte *)s____Gravity___f__f__f____006048c8);
  FUN_004a60e0((byte *)s__________________________________00604980);
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x18))();
  FUN_004a60e0((byte *)s____Object_List_Count____d____006048a8);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 4) + iVar4 * 4);
      this = *(void **)(iVar1 + 8);
      if (*(int *)(iVar1 + 4) == 0) {
        pcVar5 = acStack_3c;
        uVar6 = 2;
        uVar3 = FUN_005a8ae2(this,(byte *)((int)this + 0x90));
        FUN_005b860b(uVar3,pcVar5,uVar6);
        FUN_004a60e0((byte *)s____Object___d_____s_uses_geometr_00604828);
      }
      else {
        pcVar5 = acStack_3c;
        uVar6 = 2;
        uVar3 = FUN_005a8ae2(this,(byte *)((int)this + 0x90));
        FUN_005b860b(uVar3,pcVar5,uVar6);
        FUN_004a60e0((byte *)s____Object___d_____s_uses_geometr_00604868);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_004a60e0((byte *)s__________________________________00604980);
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 100))();
  FUN_004a60e0((byte *)s____Geometry_List_Count____d____00604804);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      FUN_004a60e0((byte *)s____Geometry___d_____s_006047ec);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_004a60e0((byte *)s__________________________________00604980);
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x6c))();
  FUN_004a60e0((byte *)s____Material_List_Count____d____006047c8);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      FUN_004a60e0((byte *)s____Material___d_____s_006047b0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}


