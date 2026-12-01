
/* ==== FUN_0041cc74 @ 0041cc74 ==== 
 * signature: undefined __register FUN_0041cc74(int param_1)
 * body: 0041cc74-0041cca3
 */

void FUN_0041cc74(int param_1)

{
  HGDIOBJ h;
  
  h = (HGDIOBJ)FUN_0041bbe0(*(int *)(param_1 + 0x10));
  SelectObject(*(HDC *)(param_1 + 4),h);
  SetROP2(*(HDC *)(param_1 + 4),
          (uint)*(ushort *)(&DAT_00507614 + (uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x14) * 2));
  return;
}


