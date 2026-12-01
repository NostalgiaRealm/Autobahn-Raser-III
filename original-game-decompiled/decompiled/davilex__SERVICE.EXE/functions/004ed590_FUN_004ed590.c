
/* ==== FUN_004ed590 @ 004ed590 ==== 
 * signature: undefined __register FUN_004ed590(int * param_1)
 * body: 004ed590-004ed5d0
 */

void FUN_004ed590(int *param_1)

{
  CHAR aCStack_20c [260];
  CHAR local_108 [260];
  
  GetTempPathA(0x104,local_108);
  GetTempFileNameA(local_108,(LPCSTR)FUN_004ed5d4,0,aCStack_20c);
  FUN_00409d74(aCStack_20c,param_1);
  return;
}


