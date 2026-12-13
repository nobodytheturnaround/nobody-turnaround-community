// ==== Mahjong.ScoreRecordItem$$.ctor @ 180703620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mahjong_ScoreRecordItem___ctor
               (Mahjong_ScoreRecordItem_o *__this,Mahjong_Character_o *character,int32_t recordType,
               int32_t odd,MethodInfo *method)

{
  System_Collections_Generic_List_Character__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4280 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x412d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x412d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4280 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_Character__o *)
           FUN_18011e230(System_Collections_Generic_List<Character>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<Character>__ctor__);
  (__this->fields).targetCharacters = pSVar1;
  (__this->fields).character = character;
  (__this->fields).recordType = recordType;
  (__this->fields).odd = odd;
  return;
}


