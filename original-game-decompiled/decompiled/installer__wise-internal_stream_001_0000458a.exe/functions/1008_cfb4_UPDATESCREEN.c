
/* ==== UPDATESCREEN @ 1008:cfb4 ==== 
 * signature: undefined __stdcall16far UPDATESCREEN(int param_1)
 * body: 1008:cfb4-1008:d02c
 */

void __stdcall16far UPDATESCREEN(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == 0) {
    if (DAT_1018_11c4 != 0) {
      local_8 = DAT_1018_0abe + -1;
      local_4 = DAT_1018_0aba + 1;
      local_a = DAT_1018_0abc + -1;
      local_6 = DAT_1018_0ab8 + 1;
      INVALIDATERECT(unaff_CS,0,&local_a,unaff_SS,DAT_1018_11c4);
    }
  }
  else {
    FUN_1010_87f8(0,0);
  }
  if ((param_1 == 0) || (DAT_1018_0018 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_1008_d02e(500,iVar1);
  return;
}


