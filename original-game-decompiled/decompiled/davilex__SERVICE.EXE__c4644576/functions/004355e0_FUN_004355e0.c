
/* ==== FUN_004355e0 @ 004355e0 ==== 
 * signature: undefined __register FUN_004355e0(int param_1, int param_2)
 * body: 004355e0-0043561b
 */

void FUN_004355e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x134);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = puVar1[2];
  }
  if (param_2 < iVar2) {
    FUN_004125c0(puVar1,param_2);
  }
  else {
    FUN_004125c0(*(undefined4 **)(param_1 + 0x180),param_2 - iVar2);
  }
  return;
}


