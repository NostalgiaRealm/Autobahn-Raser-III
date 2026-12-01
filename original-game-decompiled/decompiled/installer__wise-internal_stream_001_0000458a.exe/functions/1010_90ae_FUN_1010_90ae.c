
/* ==== FUN_1010_90ae @ 1010:90ae ==== 
 * signature: undefined __cdecl16far FUN_1010_90ae(int param_1, int param_2)
 * body: 1010:90ae-1010:9302
 */

void __cdecl16far FUN_1010_90ae(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int extraout_DX;
  int iVar3;
  undefined2 unaff_SS;
  byte *pbVar4;
  char *pcVar5;
  undefined2 uVar6;
  char local_306 [512];
  byte local_106 [256];
  undefined2 local_6;
  int local_4;
  
  if ((DAT_1018_04c8 != 0 || DAT_1018_04c6 != (byte *)0x0) &&
     (FUN_1008_b590(local_106,unaff_SS,DAT_1018_04c6,DAT_1018_04c8), local_106[0] != 0)) {
    FUN_1010_416a((char *)0xb480,0x1010,local_306,unaff_SS);
    cVar1 = FUN_1010_99da(local_306,unaff_SS);
    if (cVar1 != '\\') {
      LSTRCAT(0x1010,0xb33c,0x1010,local_306);
    }
    LSTRCAT();
    iVar3 = extraout_DX;
    local_6 = FUN_1010_6674(local_306,unaff_SS,1,1);
    if (-1 < iVar3) {
      local_4 = iVar3;
      FUN_1008_b590(local_106,unaff_SS,DAT_1018_04ce,DAT_1018_04d0);
      FUN_1010_41f6(0xb81e,0x1010,local_106,unaff_SS);
      FUN_1008_b590(local_106,unaff_SS,DAT_1018_04d2,DAT_1018_04d4);
      FUN_1010_41f6(0xbe76,0x1010,local_106,unaff_SS);
      FUN_1008_b590(local_106,unaff_SS,DAT_1018_04d6,DAT_1018_04d8);
      FUN_1010_41f6(0xbe78,0x1010,local_106,unaff_SS);
      FUN_1008_b590(local_106,unaff_SS,DAT_1018_04da,DAT_1018_04dc);
      FUN_1010_41f6(0xbe7a,0x1010,local_106,unaff_SS);
      FUN_1010_8f02((int)local_106,unaff_SS,1);
      FUN_1010_41f6(0xbe7c,0x1010,local_106,unaff_SS);
      if ((param_2 == -1) && (param_1 == 0)) {
        FUN_1010_41f6(0xbe86,0x1010,0xbe7e,0x1010);
        uVar6 = 0x1010;
        pcVar5 = (char *)0xb450;
      }
      else {
        FUN_1010_41f6(0xbe86,0x1010,0xbe8a,0x1010);
        uVar6 = (undefined2)((ulong)DAT_1018_0980 >> 0x10);
        pcVar5 = (char *)DAT_1018_0980;
        if (*DAT_1018_0980 == '\0') {
          uVar6 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
          iVar3 = (int)DAT_1018_05b4;
          uVar2 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
          if (*(char *)((int)DAT_1018_05bc + 0x18) == '\0') {
            uVar6 = *(undefined2 *)(iVar3 + 6);
            pcVar5 = (char *)*(undefined2 *)(iVar3 + 4);
          }
          else if (*(char *)((int)DAT_1018_05bc + 0x18) == '\x01') {
            uVar6 = *(undefined2 *)(iVar3 + 10);
            pcVar5 = (char *)*(undefined2 *)(iVar3 + 8);
          }
          else {
            uVar6 = *(undefined2 *)(iVar3 + 0x1e);
            pcVar5 = (char *)*(undefined2 *)(iVar3 + 0x1c);
          }
        }
      }
      FUN_1010_41f6(0xbe88,0x1010,pcVar5,uVar6);
      if (param_1 != 0) {
        FUN_1010_41f6(0xbe88,0x1010,0xbe92,0x1010);
      }
      FUN_1008_b5aa((byte *)CONCAT22(DAT_1018_0986,DAT_1018_0984),DAT_1018_04ca,DAT_1018_04cc,0x7800
                   );
      uVar6 = DAT_1018_0986;
      pbVar4 = DAT_1018_0984;
      uVar2 = LSTRLEN(0x1008,DAT_1018_0984);
      FILEWRITE(uVar2,uVar6,pbVar4);
      FUN_1010_6982();
    }
  }
  return;
}


