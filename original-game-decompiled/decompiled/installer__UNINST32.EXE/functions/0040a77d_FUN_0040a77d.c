
/* ==== FUN_0040a77d @ 0040a77d ==== 
 * signature: undefined __cdecl FUN_0040a77d(int param_1)
 * body: 0040a77d-0040a793
 */

void __cdecl FUN_0040a77d(int param_1)

{
  if (*(HANDLE *)(param_1 + 0x104) != (HANDLE)0xffffffff) {
    FindClose(*(HANDLE *)(param_1 + 0x104));
  }
  return;
}


