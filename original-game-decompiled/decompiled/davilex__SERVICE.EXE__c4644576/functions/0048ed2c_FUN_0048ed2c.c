
/* ==== FUN_0048ed2c @ 0048ed2c ==== 
 * signature: undefined __register FUN_0048ed2c(int * param_1, undefined1 param_2)
 * body: 0048ed2c-0048ed78
 */

void FUN_0048ed2c(int *param_1,undefined1 param_2)

{
  char cVar1;
  uint uVar2;
  
  if ((param_1[0x5a] != 0) && (*(char *)(param_1[0x8b] + 0x66) != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x124))();
    if (cVar1 != '\0') {
      uVar2 = thunk_FUN_00480a22(param_1[0x5a]);
      FUN_00487318(uVar2);
    }
  }
  *(undefined1 *)((int)param_1 + 0x22b) = param_2;
  return;
}


