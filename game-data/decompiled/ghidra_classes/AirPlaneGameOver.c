// ==== AirPlaneGameOver$$Awake @ 1805568e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameOver__Awake(AirPlaneGameOver_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c385f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1370 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c385f = '\x01';
  }
  AirPlaneGameOver_TypeInfo->static_fields->_instance = __this;
  return;
}


// ==== AirPlaneGameOver$$Show @ 180556960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlaneGameOver__Show(AirPlaneGameOver_o *__this,bool isEnoughTime,MethodInfo *method)

{
  ulonglong uVar1;
  float fVar2;
  AirPlaneGameManager_o *pAVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  ulonglong uVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  System_String_o *pSVar10;
  ulonglong *puVar11;
  undefined8 uVar12;
  float local_res20 [2];
  ulonglong local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c383f == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1378 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x137c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c383f = '\x01';
  }
  pAVar3 = AirPlaneGameManager_TypeInfo->static_fields->Instance;
  if (pAVar3 != (AirPlaneGameManager_o *)0x0) {
    fVar2 = (float)(pAVar3->fields)._score;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(__this);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar8,1);
      uVar12 = STR_airPlaneHighestScore_2708fc0;
      if (DAT_1826ceda0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ceda0 = pcVar7;
      }
      local_res20[0] = (float)(*DAT_1826ceda0)(uVar12);
      if (local_res20[0] < (float)(int)fVar2) {
        UnityEngine_PlayerPrefs__SetFloat(STR_airPlaneHighestScore_2708fc0);
      }
      pUVar4 = (__this->fields).highestScoreText;
      plVar9 = (longlong *)FUN_18011de60(float_TypeInfo,local_res20);
      if (DAT_1826c7a47 == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a47 = '\x01';
      }
      if (plVar9 == (longlong *)0x0) {
        pSVar10 = string_TypeInfo->static_fields->Empty;
      }
      else {
        pSVar10 = (System_String_o *)
                  (**(code **)(*plVar9 + 0x160))(plVar9,*(undefined8 *)(*plVar9 + 0x168));
      }
      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                  (pUVar4,pSVar10,(pUVar4->klass->vtable)._75_set_text.method);
        pUVar4 = (__this->fields).currentScoreText;
        local_res20[0] = fVar2;
        plVar9 = (longlong *)FUN_18011de60(int_TypeInfo,local_res20);
        if (DAT_1826c7a47 == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a47 = '\x01';
        }
        if (plVar9 == (longlong *)0x0) {
          pSVar10 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar10 = (System_String_o *)
                    (**(code **)(*plVar9 + 0x160))(plVar9,*(undefined8 *)(*plVar9 + 0x168));
        }
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,pSVar10,(pUVar4->klass->vtable)._75_set_text.method);
          pUVar5 = (__this->fields).restartBtn;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(pUVar5);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(lVar8,isEnoughTime);
              if (!isEnoughTime) {
                pUVar5 = (__this->fields).exitBtn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180556e20;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(pUVar5);
                if (lVar8 == 0) goto LAB_180556e20;
                lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                  );
                if (lVar8 == 0) goto LAB_180556e20;
                puVar11 = (ulonglong *)
                          UnityEngine_RectTransform__get_anchoredPosition3D(&local_58,lVar8,0);
                uVar1 = *puVar11;
                uVar6 = puVar11[1];
                pUVar5 = (__this->fields).exitBtn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180556e20;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(pUVar5);
                if (lVar8 == 0) goto LAB_180556e20;
                lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                  );
                if (lVar8 == 0) goto LAB_180556e20;
                local_58 = uVar1 & 0xffffffff00000000;
                local_50 = CONCAT44(local_50._4_4_,(int)uVar6);
                UnityEngine_RectTransform__set_anchoredPosition3D(lVar8,&local_58,0);
              }
              lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
              if (lVar8 != 0) {
                if (DAT_1826d4260 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar12 = FUN_180116240(
                                          "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826d4260 = pcVar7;
                }
                    /* WARNING: Could not recover jumptable at 0x000180556e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826d4260)(lVar8,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180556e20:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


