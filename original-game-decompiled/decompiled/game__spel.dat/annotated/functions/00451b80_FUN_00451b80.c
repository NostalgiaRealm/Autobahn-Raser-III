
/* ==== FUN_00451b80 @ 00451b80 ==== 
 * signature: undefined __stdcall FUN_00451b80(void)
 * body: 00451b80-00451baa
 */

void FUN_00451b80(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if (DAT_00756b92 == '\x01') {
    bVar1 = FUN_00448aa0(0xf);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_00756b92 = '\0';
      FUN_00448970(0xf,0);
    }
  }
  return;
}


