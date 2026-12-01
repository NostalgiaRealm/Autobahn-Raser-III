
/* ==== FUN_1010_8f02 @ 1010:8f02 ==== 
 * signature: undefined __cdecl16far FUN_1010_8f02(int param_1, undefined2 param_2, int param_3)
 * body: 1010:8f02-1010:8f78
 */

void __cdecl16far FUN_1010_8f02(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_c;
  undefined1 local_b;
  uint local_a;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  FUN_1000_09a4((undefined1 *)CONCAT22(unaff_SS,&local_c));
  FUN_1000_09de((undefined1 *)CONCAT22(unaff_SS,&local_6));
  _WSPRINTF(0x1000,param_1,param_2,0xb51a,0x1010,local_b,local_c,local_a % 100,local_6,local_5,
            local_4);
  if (param_3 == 0) {
    iVar1 = LSTRLEN(0x1098,param_1);
    *(undefined1 *)(iVar1 + param_1 + -3) = 0;
  }
  return;
}


