
/* ==== FUN_004cef20 @ 004cef20 ==== 
 * signature: undefined __register FUN_004cef20(uint param_1, undefined4 * param_2)
 * body: 004cef20-004cef5f
 */

void FUN_004cef20(uint param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = FUN_00412554(*(int *)(param_1 + 0x70),(uint)param_2);
  if ((char)uVar3 != '\0') {
    piVar1 = (int *)(param_1 + 0x74);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    if (SBORROW4(iVar2,1)) {
      thunk_FUN_00402890(param_1);
    }
    FUN_00412528(*(int *)(param_1 + 0x70),param_2,(undefined1 *)0x0);
  }
  return;
}


