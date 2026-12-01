
/* ==== FUN_00563612 @ 00563612 ==== 
 * signature: undefined __fastcall FUN_00563612(undefined4 param_1, byte param_2)
 * body: 00563612-00563613
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00563612(undefined4 param_1,byte param_2)

{
  byte *unaff_ESI;
  
  *unaff_ESI = *unaff_ESI & param_2;
  *unaff_ESI = *unaff_ESI & param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


