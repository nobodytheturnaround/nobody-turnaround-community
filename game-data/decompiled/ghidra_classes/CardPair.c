// ==== Mahjong.CardPair$$get_Type @ 180017380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Mahjong_CardPair__get_Type(Mahjong_CardPair_o __this,MethodInfo *method)

{
  undefined7 in_register_00000009;
  
  return (uint)(*(byte *)(CONCAT71(in_register_00000009,__this.fields._value) + 0x10) >> 4);
}


// ==== Mahjong.CardPair$$get_Point @ 180017390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t Mahjong_CardPair__get_Point(Mahjong_CardPair_o __this,MethodInfo *method)

{
  undefined7 in_register_00000009;
  
  return *(byte *)(CONCAT71(in_register_00000009,__this.fields._value) + 0x10) & 0xf;
}


// ==== Mahjong.CardPair$$.ctor @ 180017440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_CardPair___ctor
               (Mahjong_CardPair_o __this,int32_t type,uint8_t point,MethodInfo *method)

{
  undefined7 in_register_00000009;
  
  *(uint8_t *)(CONCAT71(in_register_00000009,__this.fields._value) + 0x10) = (char)type << 4 | point
  ;
  return;
}


// ==== Mahjong.CardPair$$ToString @ 180017550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Mahjong_CardPair__ToString(Mahjong_CardPair_o __this,MethodInfo *method)

{
  byte bVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  System_String_o *pSVar5;
  undefined7 in_register_00000009;
  uint local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c426a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf478 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf47c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c426a = '\x01';
  }
  local_res8[0] = (uint)(*(byte *)(CONCAT71(in_register_00000009,__this.fields._value) + 0x10) >> 4)
  ;
  plVar2 = (longlong *)FUN_18011de60(Mahjong_PairType_TypeInfo,local_res8);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = (**(code **)(*plVar2 + 0x160))(plVar2,*(undefined8 *)(*plVar2 + 0x168));
  bVar1 = *(byte *)(CONCAT71(in_register_00000009,__this.fields._value) + 0x10);
  uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar4 = System_Number__FormatInt32(bVar1 & 0xf,0,uVar4,0);
  pSVar5 = (System_String_o *)System_String__Concat(uVar3,uVar4,0);
  return pSVar5;
}


