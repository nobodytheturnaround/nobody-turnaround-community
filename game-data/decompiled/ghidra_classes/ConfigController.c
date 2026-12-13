// ==== ConfigController$$get_Config @ 1806c67b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameConfig_o * ConfigController__get_Config(MethodInfo *method)

{
  ConfigController_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4112 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4112 = '\x01';
  }
  pCVar1 = ConfigController_TypeInfo->static_fields->instance;
  if (pCVar1 == (ConfigController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pCVar1->fields).config;
}


// ==== ConfigController$$Awake @ 1806c6840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ConfigController__Awake(ConfigController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40eb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x12a54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40eb = '\x01';
  }
  ConfigController_TypeInfo->static_fields->instance = __this;
  return;
}


