
/* ==== FUN_004af530 @ 004af530 ==== 
 * signature: undefined FUN_004af530(void)
 * body: 004af530-004af56d
 */

uint FUN_004af530(ushort param_1)

{
  tagCHARSETINFO tStack_2c;
  DWORD *pDStack_c;
  ushort uStack_6;
  
  uStack_6 = param_1;
  pDStack_c = (DWORD *)FUN_004af4ac(param_1);
  TranslateCharsetInfo(pDStack_c,&tStack_2c,2);
  if (0xff < tStack_2c.ciCharset) {
    tStack_2c.ciCharset = thunk_FUN_00402868(tStack_2c.ciCharset);
  }
  return tStack_2c.ciCharset;
}


