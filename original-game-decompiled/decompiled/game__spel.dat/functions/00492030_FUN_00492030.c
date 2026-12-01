
/* ==== FUN_00492030 @ 00492030 ==== 
 * signature: undefined __fastcall FUN_00492030(int param_1)
 * body: 00492030-0049213f
 */

/* WARNING: Removing unreachable block (ram,0x00492047) */

void __fastcall FUN_00492030(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar3 = *(undefined4 **)(iVar1 + 8);
  puVar2 = *(undefined4 **)(iVar1 + 4);
  for (puVar4 = puVar2; puVar4 != puVar3; puVar4 = puVar4 + 0x1e) {
    (**(code **)*puVar4)(0);
  }
  *(undefined4 **)(iVar1 + 8) = puVar2;
  return;
}


