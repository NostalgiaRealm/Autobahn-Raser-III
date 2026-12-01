
/* ==== FUN_1000_15da @ 1000:15da ==== 
 * signature: int __cdecl16near FUN_1000_15da(uint * param_1)
 * body: 1000:15da-1000:1683
 */

int __cdecl16near FUN_1000_15da(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  local_8 = DAT_1008_042c;
  local_6 = DAT_1008_042e;
  local_4 = DAT_1008_0414;
  FUN_1000_2398(1,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
  *param_1 = local_8 & 1;
  FUN_1000_23ea(1,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
  FUN_1000_2398(2,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
  uVar1 = local_8;
  FUN_1000_23ea(2,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
  DAT_1008_042c = local_8;
  DAT_1008_042e = local_6;
  DAT_1008_0414 = local_4;
  uVar1 = uVar1 & 3;
  if (uVar1 == 0) {
    iVar2 = FUN_1000_1dd2();
  }
  else if (uVar1 == 1) {
    iVar2 = FUN_1000_1ec6();
  }
  else if (uVar1 == 2) {
    iVar2 = FUN_1000_1fd8();
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}


