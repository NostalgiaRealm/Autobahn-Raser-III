
/* ==== FUN_00490750 @ 00490750 ==== 
 * signature: undefined __fastcall FUN_00490750(void * param_1)
 * body: 00490750-0049081d
 */

void __fastcall FUN_00490750(void *param_1)

{
  float local_34;
  float local_30 [3];
  float local_24 [3];
  float local_18 [3];
  float local_c [3];
  
  FUN_004909d0(local_30,local_18);
  FUN_00490a40(local_24,local_c);
  local_34 = 1.2;
  FUN_0049f3a0((void *)((int)param_1 + 0x38),local_30,local_18,&local_34);
  local_34 = 1.2;
  FUN_0049f3a0((void *)((int)param_1 + 0xb0),local_24,local_c,&local_34);
  FUN_0049f2d0((int)param_1 + 0x128);
  FUN_0049f340((int)param_1 + 0x1a0);
  FUN_00490880(param_1,1);
  FUN_00490940(param_1,1);
  FUN_0047c560(*(void **)((int)param_1 + 0x2c),local_30);
  FUN_0047c560(*(void **)((int)param_1 + 0x28),local_24);
  *(undefined4 *)((int)param_1 + 0x30) = 0x1000001;
  if (*(char *)((int)param_1 + 0x1a) != '\0') {
    *(undefined4 *)((int)param_1 + 0x34) = 3;
    return;
  }
  *(undefined4 *)((int)param_1 + 0x34) = 0x1000001;
  return;
}


