
/* ==== FUN_004860c0 @ 004860c0 ==== 
 * signature: undefined __register FUN_004860c0(int * param_1, undefined1 param_2)
 * body: 004860c0-0048610c
 */

void FUN_004860c0(int *param_1,undefined1 param_2)

{
  char cVar1;
  uint uVar2;
  
  if ((param_1[0x53] != 0) && (*(char *)(param_1[0x83] + 0x30) != '\0')) {
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 != '\0') {
      uVar2 = thunk_FUN_00476106(param_1[0x53]);
      FUN_0047edf8(uVar2);
    }
  }
  *(undefined1 *)((int)param_1 + 0x20a) = param_2;
  return;
}


