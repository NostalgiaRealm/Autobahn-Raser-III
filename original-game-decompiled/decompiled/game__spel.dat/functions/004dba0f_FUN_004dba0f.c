
/* ==== FUN_004dba0f @ 004dba0f ==== 
 * signature: undefined __stdcall FUN_004dba0f(void)
 * body: 004dba0f-004dba22
 */

void FUN_004dba0f(void)

{
  HANDLE hProcess;
  
  hProcess = GetCurrentProcess();
  SetPriorityClass(hProcess,0x100);
  return;
}


