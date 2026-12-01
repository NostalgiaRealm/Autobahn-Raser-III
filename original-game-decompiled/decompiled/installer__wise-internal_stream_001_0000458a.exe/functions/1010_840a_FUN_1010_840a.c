
/* ==== FUN_1010_840a @ 1010:840a ==== 
 * signature: undefined2 __cdecl16far FUN_1010_840a(undefined2 param_1, undefined2 param_2)
 * body: 1010:840a-1010:84bd
 */

undefined2 __cdecl16far FUN_1010_840a(undefined2 param_1,undefined2 param_2)

{
  int in_DX;
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  int local_4;
  
  uVar1 = 0;
  if ((DAT_1018_048c != 0) && (local_6 = FUN_1010_6674(param_1,param_2,0,0), -1 < in_DX)) {
    local_4 = in_DX;
    FUN_1010_673a(local_6,in_DX,&local_8,unaff_SS,2);
    if (local_8 == 0x5a4d) {
      FUN_1010_6806(local_6,local_4,0x3c,0,0);
      FUN_1010_673a(local_6,local_4,&local_c,unaff_SS,4);
      FUN_1010_6806(local_6,local_4,local_c,local_a,0);
      FUN_1010_673a(local_6,local_4,&local_8,unaff_SS,2);
      if (local_8 == 0x4550) {
        uVar1 = 1;
      }
    }
    FUN_1010_6982();
  }
  return uVar1;
}


