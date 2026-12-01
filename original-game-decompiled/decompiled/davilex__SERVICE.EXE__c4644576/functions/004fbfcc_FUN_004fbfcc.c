
/* ==== FUN_004fbfcc @ 004fbfcc ==== 
 * signature: undefined FUN_004fbfcc(void)
 * body: 004fbfcc-004fc088
 */

void FUN_004fbfcc(int *param_1,int param_2)

{
  char cVar1;
  undefined1 auStack_20 [19];
  undefined1 uStack_d;
  int iStack_c;
  int *piStack_8;
  
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0041d17c((int *)param_1[0x80],*(int *)(param_2 + 0x18));
  (**(code **)(*piStack_8 + 0x40))(piStack_8,auStack_20);
  cVar1 = (**(code **)(*piStack_8 + 0x4c))();
  if (cVar1 == '\0') {
    uStack_d = 2;
  }
  else if ((*(byte *)(iStack_c + 0x10) & 1) == 0) {
    if ((*(byte *)(iStack_c + 0x10) & 0x10) == 0) {
      if (*(char *)((int)piStack_8 + 0x209) == '\0') {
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
  (**(code **)(*piStack_8 + 0xc0))(piStack_8,piStack_8[0x80],auStack_20,uStack_d);
  (**(code **)(*piStack_8 + 0xc4))(piStack_8,piStack_8[0x80],auStack_20,uStack_d);
  FUN_0041d17c((int *)piStack_8[0x80],0);
  return;
}


