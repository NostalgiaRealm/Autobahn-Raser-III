
/* ==== TIniFile.vmt_04c @ 0045bd68 ==== 
 * signature: undefined TIniFile.vmt_04c(void)
 * body: 0045bd68-0045bd80
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_04c(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00404270(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}


