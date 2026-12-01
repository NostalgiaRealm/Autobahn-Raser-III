
/* ==== FUN_005975c0 @ 005975c0 ==== 
 * signature: undefined __cdecl FUN_005975c0(int param_1)
 * body: 005975c0-0059766e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_005975c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_38 [4];
  double local_28 [4];
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x20); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar2 = puVar1 + 2;
    if (*(char *)((int)puVar1 + 0x16) != '\0') {
      puVar2 = puVar1 + 7;
    }
    _DAT_00000000 = 0;
    FUN_005324d0((void *)(*(int *)(puVar2[2] + 0xa4) + 0x128),local_38,local_28);
    local_48 = 0.0;
    local_44 = -1.0;
    local_40 = 0.0;
    FUN_0052f840(&local_48);
    local_44 = local_44 * 10.0;
    local_40 = local_40 * 10.0;
    local_48 = local_48 * 10.0;
  }
  return;
}


