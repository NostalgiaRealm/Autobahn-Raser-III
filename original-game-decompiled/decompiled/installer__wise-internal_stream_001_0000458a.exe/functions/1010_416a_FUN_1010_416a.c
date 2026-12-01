
/* ==== FUN_1010_416a @ 1010:416a ==== 
 * signature: undefined __cdecl16far FUN_1010_416a(char * param_1, undefined2 param_2, undefined1 * param_3, undefined2 param_4)
 * body: 1010:416a-1010:41f4
 */

void __cdecl16far
FUN_1010_416a(char *param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_24;
  undefined1 local_23 [31];
  undefined2 local_4;
  
  *param_3 = 0;
  if (*param_1 != '\0') {
    local_24 = 0x25;
    LSTRCPY(unaff_CS,param_1,param_2,local_23);
    LSTRCAT(0x1098,0xb7cc,0x1010,&local_24);
    local_4 = 0;
    for (uVar2 = 0; uVar2 < DAT_1018_049c; uVar2 = uVar2 + 1) {
      iVar1 = LSTRCMPI(0x1098,&local_24,unaff_SS,uVar2 * 0x11 + DAT_1018_0654);
      if (iVar1 == 0) break;
    }
    if (uVar2 < DAT_1018_049c) {
      LSTRCPY(0x1098,uVar2 * 0x100 + DAT_1018_04ae,DAT_1018_04b0,param_3);
    }
  }
  return;
}


