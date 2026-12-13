// ==== Mahjong.Card$$get_Url @ 1800173a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Mahjong_Card__get_Url(Mahjong_Card_o __this,MethodInfo *method)

{
  undefined8 uVar1;
  System_String_o *pSVar2;
  undefined7 in_register_00000009;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4275 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa70 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4275 = '\x01';
  }
  uVar1 = FUN_1806f9210(CONCAT71(in_register_00000009,__this.fields._value) + 0x10);
  pSVar2 = (System_String_o *)System_String__Concat(STR_Assets_Art_UI_UI_mahjong__2735ed0,uVar1,0);
  return pSVar2;
}


// ==== Mahjong.Card$$get_CardPng @ 180017430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Mahjong_Card__get_CardPng(Mahjong_Card_o __this,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined7 in_register_00000009;
  
  pSVar1 = (System_String_o *)
           FUN_1806f9210(CONCAT71(in_register_00000009,__this.fields._value) + 0x10);
  return pSVar1;
}


// ==== Mahjong.Card$$Equals @ 180017450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Card__Equals(Mahjong_Card_o __this,Il2CppObject *obj,MethodInfo *method)

{
  bool bVar1;
  undefined7 in_register_00000009;
  
  bVar1 = (bool)FUN_1806f9300(CONCAT71(in_register_00000009,__this.fields._value) + 0x10);
  return bVar1;
}


// ==== Mahjong.Card$$GetHashCode @ 180017460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_Card__GetHashCode(Mahjong_Card_o __this,MethodInfo *method)

{
  undefined7 in_register_00000009;
  
  return (int32_t)*(byte *)(CONCAT71(in_register_00000009,__this.fields._value) + 0x10);
}


// ==== Mahjong.Card$$ToString @ 180017470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Mahjong_Card__ToString(Mahjong_Card_o __this,MethodInfo *method)

{
  byte bVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  System_String_o *pSVar5;
  undefined7 in_register_00000009;
  uint local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4260 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4260 = '\x01';
  }
  bVar1 = *(byte *)(CONCAT71(in_register_00000009,__this.fields._value) + 0x10);
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(bVar1 & 0xf,0,uVar2,0);
  local_res8[0] = (uint)(*(byte *)(CONCAT71(in_register_00000009,__this.fields._value) + 0x10) >> 4)
  ;
  plVar3 = (longlong *)FUN_18011de60(Mahjong_Color_TypeInfo,local_res8);
  if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar4 = (**(code **)(*plVar3 + 0x160))(plVar3,*(undefined8 *)(*plVar3 + 0x168));
  pSVar5 = (System_String_o *)System_String__Concat(uVar2,uVar4,0);
  return pSVar5;
}


// ==== Mahjong.Card$$op_Equality @ 1806f92e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Card__op_Equality(Mahjong_Card_o a,Mahjong_Card_o b,MethodInfo *method)

{
  return a.fields._value == b.fields._value;
}


// ==== Mahjong.Card$$op_Inequality @ 1806f92f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mahjong_Card__op_Inequality(Mahjong_Card_o a,Mahjong_Card_o b,MethodInfo *method)

{
  return a.fields._value != b.fields._value;
}


