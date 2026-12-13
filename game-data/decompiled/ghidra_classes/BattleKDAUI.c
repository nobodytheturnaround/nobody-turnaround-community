// ==== LOLMini.BattleKDAUI$$UpdateData @ 180eb92b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_BattleKDAUI__UpdateData(LOLMini_BattleKDAUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LOLMini_GamePlay_o *pLVar2;
  LOLMini_Camp_o *pLVar3;
  longlong *plVar4;
  System_String_o *pSVar5;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7859 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7859 = '\x01';
  }
  pUVar1 = (__this->fields).redKill;
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_GamePlay_TypeInfo);
  }
  pLVar2 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
  if ((pLVar2 != (LOLMini_GamePlay_o *)0x0) &&
     (pLVar3 = (pLVar2->fields).redCamp, pLVar3 != (LOLMini_Camp_o *)0x0)) {
    local_res8[0] = LOLMini_Camp__get_Kill(pLVar3,(MethodInfo *)0x0);
    plVar4 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
    if (DAT_1826c7a47 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a47 = '\x01';
    }
    if (plVar4 == (longlong *)0x0) {
      pSVar5 = string_TypeInfo->static_fields->Empty;
    }
    else {
      pSVar5 = (System_String_o *)
               (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
    }
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).redMoney;
      pLVar2 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
      if ((pLVar2 != (LOLMini_GamePlay_o *)0x0) &&
         (pLVar3 = (pLVar2->fields).redCamp, pLVar3 != (LOLMini_Camp_o *)0x0)) {
        local_res8[0] = LOLMini_Camp__get_Money(pLVar3,(MethodInfo *)0x0);
        plVar4 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
        if (DAT_1826c7a47 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a47 = '\x01';
        }
        if (plVar4 == (longlong *)0x0) {
          pSVar5 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar5 = (System_String_o *)
                   (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
        }
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
          pUVar1 = (__this->fields).redTower;
          pLVar2 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
          if ((pLVar2 != (LOLMini_GamePlay_o *)0x0) &&
             (pLVar3 = (pLVar2->fields).blueCamp, pLVar3 != (LOLMini_Camp_o *)0x0)) {
            local_res8[0] = LOLMini_Camp__get_TowerCount(pLVar3,(MethodInfo *)0x0);
            local_res8[0] = 9 - local_res8[0];
            plVar4 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
            if (DAT_1826c7a47 == '\0') {
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),
                            &local_38);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7a47 = '\x01';
            }
            if (plVar4 == (longlong *)0x0) {
              pSVar5 = string_TypeInfo->static_fields->Empty;
            }
            else {
              pSVar5 = (System_String_o *)
                       (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
            }
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
              pUVar1 = (__this->fields).blueKill;
              pLVar2 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
              if ((pLVar2 != (LOLMini_GamePlay_o *)0x0) &&
                 (pLVar3 = (pLVar2->fields).blueCamp, pLVar3 != (LOLMini_Camp_o *)0x0)) {
                local_res8[0] = LOLMini_Camp__get_Kill(pLVar3,(MethodInfo *)0x0);
                plVar4 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
                if (DAT_1826c7a47 == '\0') {
                  local_38 = 0;
                  local_30 = 0;
                  local_28 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 +
                                    DAT_1826bf490),&local_38);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c7a47 = '\x01';
                }
                if (plVar4 == (longlong *)0x0) {
                  pSVar5 = string_TypeInfo->static_fields->Empty;
                }
                else {
                  pSVar5 = (System_String_o *)
                           (**(code **)(*plVar4 + 0x160))(plVar4,*(undefined8 *)(*plVar4 + 0x168));
                }
                if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                            (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
                  pUVar1 = (__this->fields).blueMoney;
                  pLVar2 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
                  if ((pLVar2 != (LOLMini_GamePlay_o *)0x0) &&
                     (pLVar3 = (pLVar2->fields).blueCamp, pLVar3 != (LOLMini_Camp_o *)0x0)) {
                    local_res8[0] = LOLMini_Camp__get_Money(pLVar3,(MethodInfo *)0x0);
                    plVar4 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
                    if (DAT_1826c7a47 == '\0') {
                      local_38 = 0;
                      local_30 = 0;
                      local_28 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 +
                                     DAT_1826bf490),&local_38);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c7a47 = '\x01';
                    }
                    if (plVar4 == (longlong *)0x0) {
                      pSVar5 = string_TypeInfo->static_fields->Empty;
                    }
                    else {
                      pSVar5 = (System_String_o *)
                               (**(code **)(*plVar4 + 0x160))
                                         (plVar4,*(undefined8 *)(*plVar4 + 0x168));
                    }
                    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
                      pUVar1 = (__this->fields).blueTower;
                      pLVar2 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
                      if ((pLVar2 != (LOLMini_GamePlay_o *)0x0) &&
                         (pLVar3 = (pLVar2->fields).redCamp, pLVar3 != (LOLMini_Camp_o *)0x0)) {
                        local_res8[0] = LOLMini_Camp__get_TowerCount(pLVar3,(MethodInfo *)0x0);
                        local_res8[0] = 9 - local_res8[0];
                        plVar4 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
                        if (DAT_1826c7a47 == '\0') {
                          local_38 = 0;
                          local_30 = 0;
                          local_28 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 +
                                         DAT_1826bf490),&local_38);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c7a47 = '\x01';
                        }
                        if (plVar4 == (longlong *)0x0) {
                          pSVar5 = string_TypeInfo->static_fields->Empty;
                        }
                        else {
                          pSVar5 = (System_String_o *)
                                   (**(code **)(*plVar4 + 0x160))
                                             (plVar4,*(undefined8 *)(*plVar4 + 0x168));
                        }
                        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180eb98d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


