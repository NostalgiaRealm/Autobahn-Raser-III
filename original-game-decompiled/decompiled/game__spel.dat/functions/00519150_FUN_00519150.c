
/* ==== FUN_00519150 @ 00519150 ==== 
 * signature: int __fastcall FUN_00519150(int param_1)
 * body: 00519150-00519179
 */

int __fastcall FUN_00519150(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 != *(undefined4 **)(param_1 + 0x10)) {
    do {
      piVar1 = FUN_0050d3a0((int *)*puVar2);
      *puVar2 = piVar1;
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(param_1 + 0x10));
  }
  return param_1;
}


