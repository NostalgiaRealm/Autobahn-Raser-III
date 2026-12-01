
/* ==== FUN_0041d298 @ 0041d298 ==== 
 * signature: undefined __register FUN_0041d298(int param_1)
 * body: 0041d298-0041d2c7
 */

void FUN_0041d298(int param_1)

{
  HGDIOBJ h;
  
  h = (HGDIOBJ)FUN_0041c258(*(int *)(param_1 + 0x10));
  SelectObject(*(HDC *)(param_1 + 4),h);
  SetROP2(*(HDC *)(param_1 + 4),
          (uint)*(ushort *)(&DAT_00520628 + (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x18) * 2));
  return;
}


