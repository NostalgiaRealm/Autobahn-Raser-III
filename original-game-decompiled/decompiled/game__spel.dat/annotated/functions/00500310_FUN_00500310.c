
/* ==== FUN_00500310 @ 00500310 ==== 
 * signature: int * __cdecl FUN_00500310(int * param_1, int param_2)
 * body: 00500310-0050035a
 */

int * __cdecl FUN_00500310(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 8);
  if (puVar1 == *(undefined4 **)(param_2 + 0xc)) {
    return param_1;
  }
  do {
    if (puVar1 != *(undefined4 **)(param_2 + 8)) {
      FUN_004f9900(param_1,&DAT_0060ff10);
    }
    FUN_004f8b10(param_1,(int *)*puVar1);
    puVar1 = puVar1 + 1;
  } while (puVar1 != *(undefined4 **)(param_2 + 0xc));
  return param_1;
}


