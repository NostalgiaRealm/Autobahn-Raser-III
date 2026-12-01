
/* ==== FUN_004d0570 @ 004d0570 ==== 
 * signature: undefined __register FUN_004d0570(int * param_1)
 * body: 004d0570-004d05e8
 */

void FUN_004d0570(int *param_1)

{
  char cVar1;
  int *piVar2;
  tagPOINT local_10;
  int *local_8;
  
  if (*(char *)((int)param_1 + 0x123) != '\0') {
    local_8 = param_1;
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if (cVar1 != '\0') {
      GetCursorPos(&local_10);
      piVar2 = FUN_00430010(&local_10,'\x01');
      *(bool *)((int)local_8 + 0x135) = piVar2 != local_8;
      if (*(char *)((int)local_8 + 0x135) == '\0') {
        FUN_0043250c((int)local_8,0xb013,0,0);
      }
      else {
        FUN_0043250c((int)local_8,0xb014,0,0);
      }
    }
  }
  return;
}


