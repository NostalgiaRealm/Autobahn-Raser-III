
/* ==== FUN_0054bdd0 @ 0054bdd0 ==== 
 * signature: undefined __fastcall FUN_0054bdd0(int param_1)
 * body: 0054bdd0-0054bdf3
 */

void __fastcall FUN_0054bdd0(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x92);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x94) + uVar1 * 4))(param_1);
  }
  return;
}


