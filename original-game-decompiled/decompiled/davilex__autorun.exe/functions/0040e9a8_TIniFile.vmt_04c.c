
/* ==== TIniFile.vmt_04c @ 0040e9a8 ==== 
 * signature: undefined TIniFile.vmt_04c(void)
 * body: 0040e9a8-0040e9c0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_04c(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00403774(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}


