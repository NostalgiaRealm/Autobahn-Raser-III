
/* ==== FUN_1010_766e @ 1010:766e ==== 
 * signature: undefined __cdecl16far FUN_1010_766e(void)
 * body: 1010:766e-1010:769f
 */

void __cdecl16far FUN_1010_766e(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  while( true ) {
    iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_14,unaff_SS);
    if (iVar1 == 0) break;
    TRANSLATEMESSAGE(0x1098,local_14);
    unaff_CS = 0x1098;
    DISPATCHMESSAGE(0x1098,local_14);
  }
  return;
}


