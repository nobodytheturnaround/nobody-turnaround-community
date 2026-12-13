// ==== GameVoiceConfig$$onSpeaker @ 1808c2f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameVoiceConfig__onSpeaker(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4bf1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf1 = '\x01';
  }
  if ((((GameVoiceConfig_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((GameVoiceConfig_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(GameVoiceConfig_TypeInfo);
  }
  return GameVoiceConfig_TypeInfo->static_fields->m_OnSpeaker;
}


// ==== GameVoiceConfig$$.cctor @ 1808c2fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameVoiceConfig___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c35 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c35 = '\x01';
  }
  GameVoiceConfig_TypeInfo->static_fields->m_OnSpeaker = true;
  return;
}


