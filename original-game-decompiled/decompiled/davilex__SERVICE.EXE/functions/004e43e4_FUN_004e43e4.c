
/* ==== FUN_004e43e4 @ 004e43e4 ==== 
 * signature: undefined FUN_004e43e4(void)
 * body: 004e43e4-004e44a0
 */

void FUN_004e43e4(int *param_1,int param_2)

{
  char cVar1;
  undefined1 auStack_20 [19];
  undefined1 uStack_d;
  int iStack_c;
  int *piStack_8;
  
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0041cb04((int *)param_1[0x7e],*(int *)(param_2 + 0x18));
  (**(code **)(*piStack_8 + 0x44))(piStack_8,auStack_20);
  cVar1 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar1 == '\0') {
    uStack_d = 2;
  }
  else if ((*(byte *)(iStack_c + 0x10) & 1) == 0) {
    if ((*(byte *)(iStack_c + 0x10) & 0x10) == 0) {
      if (*(char *)((int)piStack_8 + 0x201) == '\0') {
        uStack_d = 0;
      }
      else {
        uStack_d = 4;
      }
    }
    else {
      uStack_d = 3;
    }
  }
  else {
    uStack_d = 1;
  }
  (**(code **)(*piStack_8 + 0xc4))(piStack_8,piStack_8[0x7e],auStack_20,uStack_d);
  (**(code **)(*piStack_8 + 200))(piStack_8,piStack_8[0x7e],auStack_20,uStack_d);
  FUN_0041cb04((int *)piStack_8[0x7e],0);
  return;
}


