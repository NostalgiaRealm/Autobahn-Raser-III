
/* ==== FUN_1008_6db0 @ 1008:6db0 ==== 
 * signature: undefined __cdecl16far FUN_1008_6db0(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:6db0-1008:6e05
 */

void __cdecl16far
FUN_1008_6db0(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined2 unaff_SS;
  char local_102 [256];
  
  LSTRCPY(unaff_CS,param_1,param_2,local_102);
  uVar2 = 0x1010;
  cVar1 = FUN_1010_99da(local_102,unaff_SS);
  if (cVar1 != '\\') {
    uVar2 = 0x1098;
    LSTRCAT(0x1010,0xb33c,0x1010,local_102);
  }
  LSTRCAT(uVar2,param_3,param_4,local_102);
  FUN_1010_61e4();
  return;
}


