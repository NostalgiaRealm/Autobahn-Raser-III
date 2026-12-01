
/* ==== FUN_0047ad60 @ 0047ad60 ==== 
 * signature: undefined __register FUN_0047ad60(int * param_1)
 * body: 0047ad60-0047adb7
 */

void FUN_0047ad60(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *local_c;
  
  bVar1 = FUN_0047aab0((int)param_1);
  if (bVar1) {
    FUN_0047a8f4(param_1);
  }
  else {
    local_c = param_1;
    if (*(char *)((int)param_1 + 0x11) != '\0') {
      while (uVar2 = FUN_0047a9ac((int)local_c), (char)uVar2 != '\0') {
        *(undefined1 *)((int)local_c + 0x11) = 0;
        local_c = (int *)local_c[3];
      }
      (**(code **)(*local_c + 4))();
    }
  }
  return;
}


