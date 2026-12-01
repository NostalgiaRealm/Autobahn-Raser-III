
/* ==== FUN_004f1316 @ 004f1316 ==== 
 * signature: undefined __stdcall FUN_004f1316(undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 004f1316-004f1330
 */

void FUN_004f1316(undefined4 param_1,undefined4 param_2,void *param_3)

{
  int unaff_EBX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_EBX + 0x10) = *(undefined4 *)(unaff_ESI + 0x10);
  ExceptionList = param_3;
  return;
}


