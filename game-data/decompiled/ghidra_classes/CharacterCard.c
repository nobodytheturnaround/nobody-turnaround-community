// ==== Mahjong.CharacterCard$$.ctor @ 180703540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_CharacterCard___ctor
               (Mahjong_CharacterCard_o *__this,Mahjong_Character_o *character,Mahjong_Card_o card,
               Mahjong_CharacterCard_o *gang,MethodInfo *method)

{
  (__this->fields).character = character;
  (__this->fields).card.fields._value = (uint8_t)card.fields._value;
  (__this->fields).gang = gang;
  return;
}


// ==== Mahjong.CharacterCard$$ToString @ 180703550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Mahjong_CharacterCard__ToString(Mahjong_CharacterCard_o *__this,MethodInfo *method)

{
  Mahjong_Character_o *pMVar1;
  undefined8 uVar2;
  System_String_o *pSVar3;
  Mahjong_Card_Fields local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c427c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1067c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c427c = '\x01';
  }
  pMVar1 = (__this->fields).character;
  if (pMVar1 == (Mahjong_Character_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = (pMVar1->fields)._name;
  local_res8[0]._value = (__this->fields).card.fields._value;
  uVar2 = FUN_18011de60(Mahjong_Card_TypeInfo,local_res8);
  pSVar3 = (System_String_o *)System_String__Concat(pSVar3,STR___26dba48,uVar2,0);
  return pSVar3;
}


