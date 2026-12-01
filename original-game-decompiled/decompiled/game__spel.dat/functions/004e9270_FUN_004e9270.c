
/* ==== FUN_004e9270 @ 004e9270 ==== 
 * signature: byte * __cdecl FUN_004e9270(byte * param_1, byte * param_2)
 * body: 004e9270-004e9327
 */

byte * __cdecl FUN_004e9270(byte *param_1,byte *param_2)

{
  FILE *pFVar1;
  byte local_304 [4];
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  FUN_005a8c8f(param_2,local_304,local_100,local_200,local_300);
  FUN_005a9ccd(param_1,&DAT_0076d444,&DAT_0076d444,local_200,local_300);
  FUN_004d9360((byte *)s_path__s_0060d234);
  pFVar1 = (FILE *)FUN_005a8084((LPCSTR)param_1,&DAT_0060d230);
  if (pFVar1 == (FILE *)0x0) {
    FUN_005a9ccd(param_1,&DAT_0079bb9c,DAT_0079bb98,local_200,local_300);
    FUN_004d9360((byte *)s_failed_goto_path__s_0060d218);
    return param_1;
  }
  FUN_005a7fdc(pFVar1);
  return param_1;
}


