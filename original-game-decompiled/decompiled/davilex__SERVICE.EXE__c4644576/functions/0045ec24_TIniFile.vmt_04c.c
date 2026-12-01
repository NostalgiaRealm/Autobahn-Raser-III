
/* ==== TIniFile.vmt_04c @ 0045ec24 ==== 
 * signature: undefined TIniFile.vmt_04c(void)
 * body: 0045ec24-0045ec3c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIniFile_vmt_04c(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00404338(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}


