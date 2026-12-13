// ==== MainBottomDetail$$OnEnable @ 1807062b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__OnEnable(MainBottomDetail_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  PlayerConf_o *pPVar7;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  UnityEngine_UI_Text_o *pUVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int32_t local_res18 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c4228 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3133c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4228 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pFVar2,0,0);
  uVar13 = STR_Text_2712788;
  if (cVar8 != '\0') {
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar3->fields).PlayerConf == (PlayerConf_o *)0x0) {
      return;
    }
    pUVar4 = (__this->fields).DayObj1;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cbf40 = pcVar9;
      }
      lVar10 = (*DAT_1826cbf40)(pUVar4);
      if (lVar10 != 0) {
        lVar10 = UnityEngine_Transform__Find(lVar10,uVar13,0);
        if (DAT_1826c4cea == '\0') {
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cea = '\x01';
        }
        if (lVar10 != 0) {
          pUVar11 = (UnityEngine_UI_Text_o *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
          (__this->fields).Days = pUVar11;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_PlayerManager,
               pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
             && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
            iVar1 = (pPVar6->fields).totalDays;
            pPVar7 = (pFVar3->fields).PlayerConf;
            if (pPVar7 != (PlayerConf_o *)0x0) {
              local_res18[0] = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
              local_res18[0] = iVar1 - local_res18[0];
              uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
              uVar13 = STR__0__26dbc50;
              local_58 = 0;
              uStack_50 = 0;
              local_48 = 0;
              uStack_40 = 0;
              FUN_181694ea0(&local_58,uVar12);
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              local_28 = (undefined4)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (undefined4)uStack_40;
              uStack_1c = uStack_40._4_4_;
              System_String__FormatHelper(0,uVar13,&local_38,0);
              if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  iVar1 = (pFVar2->fields).StroyID;
                  if ((iVar1 == 1) || (iVar1 == 4)) {
                    Extension__SetVisable((__this->fields).DayObj1,true,(MethodInfo *)0x0);
                    Extension__SetVisable((__this->fields).DayObj2,false,(MethodInfo *)0x0);
                    uVar13 = STR_Text_2712788;
                    pUVar4 = (__this->fields).DayObj1;
                    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_180706844;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar9 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cbf40 = pcVar9;
                    }
                    lVar10 = (*DAT_1826cbf40)(pUVar4);
                    if (lVar10 == 0) goto LAB_180706844;
                    lVar10 = UnityEngine_Transform__Find(lVar10,uVar13,0);
                    if (DAT_1826c4cea == '\0') {
                      local_58 = 0;
                      uStack_50 = 0;
                      local_48 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                     DAT_1826bf490),&local_58);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cea = '\x01';
                    }
                    if (lVar10 == 0) goto LAB_180706844;
                    pUVar11 = (UnityEngine_UI_Text_o *)
                              UnityEngine_Component__GetComponent<Renderer>(lVar10);
                  }
                  else {
                    Extension__SetVisable((__this->fields).DayObj1,false,(MethodInfo *)0x0);
                    Extension__SetVisable((__this->fields).DayObj2,true,(MethodInfo *)0x0);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180706844;
                    pUVar4 = (__this->fields).chineseObj;
                    if ((pFVar2->fields).CurLanguage == 1) {
                      Extension__SetVisable(pUVar4,true,(MethodInfo *)0x0);
                      Extension__SetVisable((__this->fields).EnglistObj,false,(MethodInfo *)0x0);
                      pUVar11 = Extension__Text((__this->fields).chineseObj,(MethodInfo *)0x0);
                    }
                    else {
                      Extension__SetVisable(pUVar4,false,(MethodInfo *)0x0);
                      Extension__SetVisable((__this->fields).EnglistObj,true,(MethodInfo *)0x0);
                      pUVar11 = Extension__Text((__this->fields).EnglistObj,(MethodInfo *)0x0);
                    }
                  }
                  (__this->fields).Days = pUVar11;
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                    iVar1 = (pFVar2->fields).StroyID;
                    if ((iVar1 == 1) || (iVar1 == 4)) {
                      pFVar3 = (pFVar2->fields).m_PlayerManager;
                      if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
                         ((pPVar5 = (pFVar3->fields).GetPlayerDataSystem,
                          pPVar5 == (PlayerDataSystem_o *)0x0 ||
                          (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0))))
                      goto LAB_180706844;
                      iVar1 = (pPVar6->fields).totalDays;
                      pPVar7 = (pFVar3->fields).PlayerConf;
                      if (pPVar7 == (PlayerConf_o *)0x0) goto LAB_180706844;
                      local_res18[0] = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
                      local_res18[0] = iVar1 - local_res18[0];
                      uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
                      uVar13 = STR__0__26dbc50;
                      local_58 = 0;
                      uStack_50 = 0;
                      local_48 = 0;
                      uStack_40 = 0;
                      FUN_181694ea0(&local_58,uVar12);
                      local_38 = (undefined4)local_58;
                      uStack_34 = local_58._4_4_;
                      uStack_30 = (undefined4)uStack_50;
                      uStack_2c = uStack_50._4_4_;
                      local_28 = (undefined4)local_48;
                      uStack_24 = local_48._4_4_;
                      uStack_20 = (undefined4)uStack_40;
                      uStack_1c = uStack_40._4_4_;
                      uVar13 = System_String__FormatHelper(0,uVar13,&local_38,0);
                    }
                    else {
                      if (iVar1 != 5) {
                        return;
                      }
                      pFVar3 = (pFVar2->fields).m_PlayerManager;
                      if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
                         (pPVar7 = (pFVar3->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
                      goto LAB_180706844;
                      local_res18[0] = PlayerConf__get_Days(pPVar7,(MethodInfo *)0x0);
                      uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
                      uVar13 = System_String__Format(STR__0__26dbc50,uVar13,0);
                    }
                    if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                (pUVar11,uVar13,(pUVar11->klass->vtable)._75_set_text.method);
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
LAB_180706844:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBottomDetail$$Start @ 180706870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__Start(MainBottomDetail_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__Text__o *pSVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c422a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c422a = '\x01';
  }
  (__this->fields).isShow = false;
  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (lVar4 != 0) {
    local_res8 = 0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cec70 = pcVar5;
    }
    (*DAT_1826cec70)(lVar4,&local_res8);
    (__this->fields).curPosY = local_res8._4_4_;
    pSVar1 = (__this->fields).curWorkDic;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__Text__o *)0x0) {
      System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                (pSVar1,Method_System_Collections_Generic_Dictionary<int,_Text>_Clear__);
      pUVar2 = (__this->fields).fillImage;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar2,0,0);
        pUVar3 = (__this->fields).curTimeTxt;
        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180706988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                    (pUVar3,STR_07_00_2735c90,(pUVar3->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBottomDetail$$OnDestroy @ 1807069b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__OnDestroy(MainBottomDetail_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c427b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3132c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c427b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__op_Equality(pFVar1,0,0);
  return;
}


// ==== MainBottomDetail$$OnDisable @ 180706a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__OnDisable(MainBottomDetail_o *__this,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4252 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4252 = '\x01';
  }
  pDVar1 = (__this->fields).AnimTween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  }
  (__this->fields).isShow = false;
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  local_res8 = (ulonglong)(uint)(__this->fields).curPosY << 0x20;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ced28 = pcVar3;
  }
  (*DAT_1826ced28)(lVar2,&local_res8);
  return;
}


// ==== MainBottomDetail$$CheckCondition @ 180706b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__CheckCondition
               (MainBottomDetail_o *__this,System_Object_array *parms,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cc9b8 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180706bd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cc9b8)(lVar2);
  return;
}


// ==== MainBottomDetail$$isNotAllowOpenMainPanel @ 180706c10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainBottomDetail__isNotAllowOpenMainPanel
               (MainBottomDetail_o *__this,WorkStartConfig_o *config,
               UnityEngine_GameObject_o *tempgo,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  int32_t iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  bool bVar7;
  longlong lVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  Il2CppObject *pIVar12;
  System_String_o *pSVar13;
  longlong *plVar14;
  longlong lVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c4279 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3136c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4279 = '\x01';
  }
  lVar8 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar8,Method_System_Collections_Generic_List<string>__ctor__);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) ||
     (config == (WorkStartConfig_o *)0x0)) goto LAB_18070745f;
  iVar2 = (config->fields).workTime;
  if (0x13 < (pPVar6->fields).hour + iVar2) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar10 == (System_Object_array *)0x0) goto LAB_18070745f;
    if ((STR___________0______2737328 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR___________0______2737328,
                               (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar10->m_Items[0] = STR___________0______2737328;
    local_48 = CONCAT44(local_48._4_4_,0x14 - iVar2);
    pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_48);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((uint)pSVar10->max_length < 2) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pSVar10->m_Items[1] = pIVar12;
    if ((pLVar9 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0), lVar8 == 0))
    goto LAB_18070745f;
    System_Collections_Generic_List<lossItemInfo>__Add(lVar8);
  }
  iVar2 = (config->fields).needHygiene;
  if (iVar2 != -1) {
    pPVar6 = (pFVar5->fields).PlayerConf;
    if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_18070745f;
    fVar16 = (pPVar6->fields)._hygiene;
    if (fVar16 < (float)iVar2) {
      if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar17 = System_Math__Round((double)fVar16,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_18070745f;
      if ((STR__________0_____1____271fb98 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR__________0_____1____271fb98,
                                 (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[0] = STR__________0_____1____271fb98;
      local_48 = CONCAT44(local_48._4_4_,iVar2);
      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_48);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)pSVar10->max_length < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[1] = pIVar12;
      local_48 = uVar17;
      pIVar12 = (Il2CppObject *)FUN_18011de60(double_TypeInfo,&local_48);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)pSVar10->max_length < 3) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[2] = pIVar12;
      if ((pLVar9 == (LanguageTools_o *)0x0) ||
         (LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0), lVar8 == 0))
      goto LAB_18070745f;
      System_Collections_Generic_List<lossItemInfo>__Add(lVar8);
    }
  }
  iVar2 = (config->fields).needClean;
  if (iVar2 != -1) {
    pPVar6 = (pFVar5->fields).PlayerConf;
    if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_18070745f;
    fVar16 = PlayerConf__get_Clean(pPVar6,(MethodInfo *)0x0);
    if (fVar16 < (float)iVar2) {
      iVar3 = (config->fields).needClean;
      pPVar6 = (pFVar5->fields).PlayerConf;
      if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_18070745f;
      fVar16 = PlayerConf__get_Clean(pPVar6,(MethodInfo *)0x0);
      if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar17 = System_Math__Round((double)fVar16,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_18070745f;
      if ((STR___________0_____1____271ff00 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR___________0_____1____271ff00,
                                 (((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[0] = STR___________0_____1____271ff00;
      local_48 = CONCAT44(local_48._4_4_,iVar3);
      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_48);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)pSVar10->max_length < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[1] = pIVar12;
      local_48 = uVar17;
      pIVar12 = (Il2CppObject *)FUN_18011de60(double_TypeInfo,&local_48);
      if ((pIVar12 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0))
      {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)pSVar10->max_length < 3) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[2] = pIVar12;
      if ((pLVar9 == (LanguageTools_o *)0x0) ||
         (pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0), lVar8 == 0))
      goto LAB_18070745f;
      System_Collections_Generic_List<lossItemInfo>__Add(lVar8,pSVar13);
    }
  }
  iVar2 = (config->fields).needDeposit;
  if (iVar2 != -1) {
    pPVar6 = (pFVar5->fields).PlayerConf;
    if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_18070745f;
    fVar16 = (float)iVar2;
    pfVar1 = &(pPVar6->fields)._money;
    if (*pfVar1 <= fVar16 && fVar16 != *pfVar1) {
      plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_18070745f;
      if ((STR______271f540 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR______271f540,(((pSVar10->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[0] = STR______271f540;
      if ((pLVar9 == (LanguageTools_o *)0x0) ||
         (pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0),
         plVar14 == (longlong *)0x0)) goto LAB_18070745f;
      if ((pSVar13 != (System_String_o *)0x0) &&
         (lVar11 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar14 + 0x40)), lVar11 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)plVar14[3] == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      plVar14[4] = (longlong)pSVar13;
      local_48 = CONCAT44(local_48._4_4_,(config->fields).needDeposit);
      lVar11 = FUN_18011de60(int_TypeInfo,&local_48);
      if ((lVar11 != 0) &&
         (lVar15 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if (*(uint *)(plVar14 + 3) < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      plVar14[5] = lVar11;
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_18070745f;
      if ((STR______271fcb8 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR______271fcb8,(((pSVar10->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar10->m_Items[0] = STR______271fcb8;
      if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_18070745f;
      pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
      if ((pSVar13 != (System_String_o *)0x0) && (lVar11 = FUN_18011e180(pSVar13), lVar11 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if (*(uint *)(plVar14 + 3) < 3) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      plVar14[6] = (longlong)pSVar13;
      pPVar6 = (pFVar5->fields).PlayerConf;
      if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_18070745f;
      fVar16 = (pPVar6->fields)._money;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar16 = Tools__FloatToN2(fVar16,(MethodInfo *)0x0);
      local_48 = CONCAT44(local_48._4_4_,fVar16);
      lVar11 = FUN_18011de60(float_TypeInfo,&local_48);
      if ((lVar11 != 0) &&
         (lVar15 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar14 + 0x40)), lVar15 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if (*(uint *)(plVar14 + 3) < 4) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      plVar14[7] = lVar11;
      uVar17 = System_String__Format(STR__0__1___2__3___271f240,plVar14,0);
      if (lVar8 == 0) goto LAB_18070745f;
      System_Collections_Generic_List<lossItemInfo>__Add
                (lVar8,uVar17,Method_System_Collections_Generic_List<string>_Add__);
    }
  }
  if (((tempgo == (UnityEngine_GameObject_o *)0x0) ||
      (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                          (tempgo,
                           Method_UnityEngine_GameObject_GetComponent<TriggerBottomDetailTips>__),
      lVar11 == 0)) || (*(longlong *)(lVar11 + 0x18) = lVar8, lVar8 == 0)) {
LAB_18070745f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar8 + 0x18) < 1) {
    bVar7 = true;
  }
  else {
    lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                      (tempgo,Method_UnityEngine_GameObject_GetComponent<TriggerBottomDetailTips>__)
    ;
    uVar17 = _UNK_182367288;
    if (lVar8 == 0) goto LAB_18070745f;
    *(undefined8 *)(lVar8 + 0x30) = _DAT_182367280;
    *(undefined8 *)(lVar8 + 0x38) = uVar17;
    bVar7 = false;
  }
  return bVar7;
}


// ==== MainBottomDetail$$CheckPlayerSay @ 180707620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__CheckPlayerSay
               (MainBottomDetail_o *__this,int32_t hour,int32_t minutes,MethodInfo *method)

{
  float *pfVar1;
  int32_t *piVar2;
  float fVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  AttitudeSystem_o *pAVar6;
  FrameWork_DataManager_o *pFVar7;
  FrameWork_UIManager_o *pFVar8;
  PlayerDataModel_o *pPVar9;
  NightEventSystem_o *pNVar10;
  BuffSystem_o *pBVar11;
  PlayerConf_o *pPVar12;
  EmotionSystem_o *pEVar13;
  bool bVar14;
  uint uVar15;
  longlong lVar16;
  System_Object_array *pSVar17;
  undefined8 *puVar18;
  Il2CppObject *pIVar19;
  longlong lVar20;
  Il2CppObject *pIVar21;
  PlayerDataSystem_o *pPVar22;
  System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *pSVar23;
  undefined8 uVar24;
  PlayerDataSystem_o **ppPVar25;
  int32_t iVar26;
  ulonglong uVar27;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c425c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31324 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c425c = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1807089bb;
  if ((pFVar4->fields).StroyID != 1) {
    return;
  }
  pFVar5 = (pFVar4->fields).m_PlayerManager;
  if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1807089bb;
  if ((pFVar5->fields)._isvolunteer != false) {
    return;
  }
  pAVar6 = (pFVar5->fields).GetattitudeSystem;
  if (pAVar6 == (AttitudeSystem_o *)0x0) goto LAB_1807089bb;
  if ((pAVar6->fields)._attitudeType == 4) {
    pFVar7 = (pFVar4->fields).m_DataManager;
    if ((((pFVar7 == (FrameWork_DataManager_o *)0x0) ||
         (pSVar23 = (pFVar7->fields).ThinkAloudDic,
         pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) ||
        (lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar23,0xd), lVar16 == 0)) || (*(longlong *)(lVar16 + 0x38) == 0))
    goto LAB_1807089bb;
    if (*(int *)(*(longlong *)(lVar16 + 0x38) + 0x18) < 1) goto LAB_1807079d6;
    if ((minutes != 0xf) && (minutes != 0x2d)) {
      return;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
       ((pSVar23 = (pFVar7->fields).ThinkAloudDic,
        pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0 ||
        ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar23,0xd,
                              Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                             ), lVar16 == 0 || (*(longlong *)(lVar16 + 0x38) == 0))))))
    goto LAB_1807089bb;
    uVar15 = UnityEngine_Random__RandomRangeInt
                       (0,*(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x18),0);
    uVar27 = (ulonglong)(int)uVar15;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       ((((pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0 ||
          (pSVar23 = (pFVar7->fields).ThinkAloudDic,
          pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) ||
         (lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar23,0xd), lVar16 == 0)) ||
        (lVar16 = *(longlong *)(lVar16 + 0x38), lVar16 == 0)))) goto LAB_1807089bb;
    if (*(uint *)(lVar16 + 0x18) <= uVar15) goto LAB_1807089b3;
    pIVar21 = *(Il2CppObject **)(*(longlong *)(lVar16 + 0x10) + 0x20 + uVar27 * 8);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1807089bb;
    pFVar8 = (pFVar4->fields).m_UIManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
    local_68 = *puVar18;
    local_60 = *(undefined4 *)(puVar18 + 1);
    pIVar19 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_68);
    if (pSVar17 == (System_Object_array *)0x0) goto LAB_1807089bb;
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar17->m_Items[0] = pIVar19;
    if ((pIVar21 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar17->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar17->m_Items[1] = pIVar21;
    if (pFVar8 == (FrameWork_UIManager_o *)0x0) goto LAB_1807089bb;
    FrameWork_UIManager__ShowTopUI(pFVar8,0x1a,false,pSVar17,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar23 = (pFVar7->fields).ThinkAloudDic,
       pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0))
    goto LAB_1807089bb;
    uVar24 = 0xd;
  }
  else {
LAB_1807079d6:
    if ((hour == 7) && (minutes == 5)) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        if ((pFVar4->fields).StroyID != 1) {
          return;
        }
        pFVar7 = (pFVar4->fields).m_DataManager;
        if (((pFVar7 != (FrameWork_DataManager_o *)0x0) &&
            (pSVar23 = (pFVar7->fields).ThinkAloudDic,
            pSVar23 != (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) &&
           (lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar23,0,
                                Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                               ), lVar16 != 0)) {
          lVar16 = *(longlong *)(lVar16 + 0x20);
          lVar20 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar20 != 0) {
            if (*(int *)(lVar20 + 0x18) == 0) {
              uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar24,0);
            }
            *(undefined2 *)(lVar20 + 0x20) = 0x23;
            if ((lVar16 != 0) &&
               (lVar16 = System_String__SplitInternal(lVar16,lVar20,0x7fffffff,0,0), lVar16 != 0)) {
              if (*(longlong *)(lVar16 + 0x18) == 0) {
                return;
              }
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                pFVar8 = (pFVar4->fields).m_UIManager;
                pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
                local_68 = *puVar18;
                local_60 = *(undefined4 *)(puVar18 + 1);
                pIVar21 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_68);
                if (pSVar17 != (System_Object_array *)0x0) {
                  if ((pIVar21 != (Il2CppObject *)0x0) &&
                     (lVar20 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).element_class),
                     lVar20 == 0)) {
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if ((int)pSVar17->max_length == 0) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  pSVar17->m_Items[0] = pIVar21;
                  uVar15 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar16 + 0x18));
                  if (*(uint *)(lVar16 + 0x18) <= uVar15) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  pIVar21 = *(Il2CppObject **)(lVar16 + 0x20 + (longlong)(int)uVar15 * 8);
                  if ((pIVar21 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if ((uint)pSVar17->max_length < 2) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  pSVar17->m_Items[1] = pIVar21;
                  if (pFVar8 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowTopUI(pFVar8,0x1a,false,pSVar17,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_1807089bb;
    }
    if ((minutes == 0xf) || (minutes == 0x2d)) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0 ||
          (pBVar11 = (pFVar5->fields).PlayerBuffSystem, pBVar11 == (BuffSystem_o *)0x0))))
      goto LAB_1807089bb;
      bVar14 = BuffSystem__CheckisHoldDebuff(pBVar11,9,(MethodInfo *)0x0);
      if (bVar14) {
LAB_18070845a:
        pPVar22 = (pFVar5->fields).GetPlayerDataSystem;
        if ((pPVar22 == (PlayerDataSystem_o *)0x0) ||
           (pPVar9 = (pPVar22->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))
        goto LAB_1807089bb;
        if (1 < (pPVar9->fields).StateAloudIndex) goto LAB_180708484;
        iVar26 = 1;
      }
      else {
        pBVar11 = (pFVar5->fields).PlayerBuffSystem;
        if (pBVar11 == (BuffSystem_o *)0x0) goto LAB_1807089bb;
        bVar14 = BuffSystem__CheckisHoldDebuff(pBVar11,7,(MethodInfo *)0x0);
        if (bVar14) goto LAB_18070845a;
LAB_180708484:
        ppPVar25 = &(pFVar5->fields).GetPlayerDataSystem;
        pPVar12 = (pFVar5->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) goto LAB_1807089bb;
        pfVar1 = &(pPVar12->fields)._stamina;
        if (*pfVar1 <= DAT_182366598 && DAT_182366598 != *pfVar1) {
          pPVar22 = *ppPVar25;
          if ((pPVar22 == (PlayerDataSystem_o *)0x0) ||
             (pPVar9 = (pPVar22->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))
          goto LAB_1807089bb;
          if ((pPVar9->fields).StateAloudIndex < 3) {
            iVar26 = 2;
            goto LAB_18070867f;
          }
        }
        pBVar11 = (pFVar5->fields).PlayerBuffSystem;
        if (pBVar11 == (BuffSystem_o *)0x0) goto LAB_1807089bb;
        bVar14 = BuffSystem__CheckisHoldDebuff(pBVar11,6,(MethodInfo *)0x0);
        iVar26 = 8;
        if (bVar14) {
LAB_180708505:
          pPVar22 = *ppPVar25;
          if ((pPVar22 == (PlayerDataSystem_o *)0x0) ||
             (pPVar9 = (pPVar22->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))
          goto LAB_1807089bb;
          if ((pPVar9->fields).StateAloudIndex < 4) {
            iVar26 = 3;
            goto LAB_18070867f;
          }
        }
        else {
          pBVar11 = (pFVar5->fields).PlayerBuffSystem;
          if (pBVar11 == (BuffSystem_o *)0x0) goto LAB_1807089bb;
          bVar14 = BuffSystem__CheckisHoldDebuff(pBVar11,8,(MethodInfo *)0x0);
          if (bVar14) goto LAB_180708505;
        }
        pPVar12 = (pFVar5->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) goto LAB_1807089bb;
        fVar3 = (pPVar12->fields)._stamina;
        if ((_DAT_182366588 < fVar3) && (fVar3 <= DAT_1823665e8)) {
          pPVar22 = *ppPVar25;
          if ((pPVar22 == (PlayerDataSystem_o *)0x0) ||
             (pPVar9 = (pPVar22->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))
          goto LAB_1807089bb;
          if ((pPVar9->fields).StateAloudIndex < 5) {
            iVar26 = 4;
            goto LAB_18070867f;
          }
        }
        pEVar13 = (pFVar5->fields).emotionSystem;
        if (pEVar13 == (EmotionSystem_o *)0x0) goto LAB_1807089bb;
        fVar3 = (pEVar13->fields).EmotionValue;
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        if (fVar3 < (OptionValue_TypeInfo->static_fields->YelloEmotionRange).fields.y) {
          pPVar22 = *ppPVar25;
          if ((pPVar22 == (PlayerDataSystem_o *)0x0) ||
             (pPVar9 = (pPVar22->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))
          goto LAB_1807089bb;
          if ((pPVar9->fields).StateAloudIndex < 6) {
            iVar26 = 5;
            goto LAB_18070867f;
          }
        }
        pBVar11 = (pFVar5->fields).PlayerBuffSystem;
        if (pBVar11 == (BuffSystem_o *)0x0) goto LAB_1807089bb;
        bVar14 = BuffSystem__CheckisHoldDebuff(pBVar11,0xd,(MethodInfo *)0x0);
        if (bVar14) {
          pPVar22 = *ppPVar25;
          if ((pPVar22 == (PlayerDataSystem_o *)0x0) ||
             (pPVar9 = (pPVar22->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))
          goto LAB_1807089bb;
          if ((pPVar9->fields).StateAloudIndex < 9) goto LAB_18070867f;
        }
        pBVar11 = (pFVar5->fields).PlayerBuffSystem;
        if (pBVar11 == (BuffSystem_o *)0x0) goto LAB_1807089bb;
        bVar14 = BuffSystem__CheckisHoldDebuff(pBVar11,0xc,(MethodInfo *)0x0);
        if (!bVar14) {
          return;
        }
        pPVar22 = *ppPVar25;
        if ((pPVar22 == (PlayerDataSystem_o *)0x0) ||
           (pPVar9 = (pPVar22->fields).model, pPVar9 == (PlayerDataModel_o *)0x0))
        goto LAB_1807089bb;
        if (9 < (pPVar9->fields).StateAloudIndex) {
          return;
        }
        iVar26 = 9;
      }
LAB_18070867f:
      pPVar9 = (pPVar22->fields).model;
      if (pPVar9 != (PlayerDataModel_o *)0x0) {
        (pPVar9->fields).StateAloudIndex = iVar26;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0)) &&
            (pSVar23 = (pFVar7->fields).ThinkAloudDic,
            pSVar23 != (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) &&
           ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar23,iVar26,
                                 Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                                ), lVar16 != 0 && (*(longlong *)(lVar16 + 0x38) != 0)))) {
          if (*(int *)(*(longlong *)(lVar16 + 0x38) + 0x18) < 1) {
            return;
          }
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0))
             && ((pSVar23 = (pFVar7->fields).ThinkAloudDic,
                 pSVar23 != (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0 &&
                 ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar23,iVar26,
                                       Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                                      ), lVar16 != 0 && (*(longlong *)(lVar16 + 0x38) != 0)))))) {
            uVar15 = UnityEngine_Random__RandomRangeInt
                               (0,*(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x18),0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                (((pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0
                  && (pSVar23 = (pFVar7->fields).ThinkAloudDic,
                     pSVar23 !=
                     (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) &&
                 (lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                     (pSVar23,iVar26), lVar16 != 0)))) &&
               (lVar16 = *(longlong *)(lVar16 + 0x38), lVar16 != 0)) {
              if (*(uint *)(lVar16 + 0x18) <= uVar15) {
LAB_1807089b3:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pIVar21 = *(Il2CppObject **)
                         (*(longlong *)(lVar16 + 0x10) + 0x20 + (longlong)(int)uVar15 * 8);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                pFVar8 = (pFVar4->fields).m_UIManager;
                pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
                local_68 = *puVar18;
                local_60 = *(undefined4 *)(puVar18 + 1);
                pIVar19 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_68);
                if (pSVar17 != (System_Object_array *)0x0) {
                  if ((pIVar19 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if ((int)pSVar17->max_length == 0) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  pSVar17->m_Items[0] = pIVar19;
                  if ((pIVar21 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if ((uint)pSVar17->max_length < 2) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  pSVar17->m_Items[1] = pIVar21;
                  if (pFVar8 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowTopUI(pFVar8,0x1a,false,pSVar17,(MethodInfo *)0x0);
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar7 = (pFVar4->fields).m_DataManager,
                         pFVar7 != (FrameWork_DataManager_o *)0x0)) &&
                        (pSVar23 = (pFVar7->fields).ThinkAloudDic,
                        pSVar23 !=
                        (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) &&
                       ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                            (pSVar23,iVar26,
                                             Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                                            ), lVar16 != 0 && (*(longlong *)(lVar16 + 0x38) != 0))))
                    {
                      System_Collections_Generic_List<SerieData>__RemoveAt
                                (*(longlong *)(lVar16 + 0x38),uVar15,
                                 Method_System_Collections_Generic_List<string>_RemoveAt__);
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                           ((pFVar7 = (pFVar4->fields).m_DataManager,
                            pFVar7 != (FrameWork_DataManager_o *)0x0 &&
                            (pSVar23 = (pFVar7->fields).ThinkAloudDic,
                            pSVar23 !=
                            (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)))
                           ) && (lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                    (pSVar23,iVar26,
                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                                                  ), lVar16 != 0)) &&
                         (*(longlong *)(lVar16 + 0x38) != 0)) {
                        if (*(int *)(*(longlong *)(lVar16 + 0x38) + 0x18) != 0) {
                          return;
                        }
                        pPVar22 = (pFVar5->fields).GetPlayerDataSystem;
                        if ((pPVar22 != (PlayerDataSystem_o *)0x0) &&
                           (pPVar9 = (pPVar22->fields).model, pPVar9 != (PlayerDataModel_o *)0x0)) {
                          piVar2 = &(pPVar9->fields).StateAloudIndex;
                          *piVar2 = *piVar2 + 1;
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
      goto LAB_1807089bb;
    }
    if (hour < 8) {
      return;
    }
    if (minutes != 8) {
      return;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar22 = (pFVar5->fields).GetPlayerDataSystem, pPVar22 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar9 = (pPVar22->fields).model, pPVar9 == (PlayerDataModel_o *)0x0)) goto LAB_1807089bb;
    if (((pPVar9->fields).isToWork == false) && (hour < 0x10)) {
      pFVar7 = (pFVar4->fields).m_DataManager;
      if (((pFVar7 == (FrameWork_DataManager_o *)0x0) ||
          ((pSVar23 = (pFVar7->fields).ThinkAloudDic,
           pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0 ||
           (lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar23,10,
                                Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                               ), lVar16 == 0)))) || (*(longlong *)(lVar16 + 0x38) == 0))
      goto LAB_1807089bb;
      if (0 < *(int *)(*(longlong *)(lVar16 + 0x38) + 0x18)) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
            (pSVar23 = (pFVar7->fields).ThinkAloudDic,
            pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) ||
           ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar23,10,
                                 Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                                ), lVar16 == 0 || (*(longlong *)(lVar16 + 0x38) == 0))))
        goto LAB_1807089bb;
        uVar15 = UnityEngine_Random__RandomRangeInt
                           (0,*(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x18),0);
        uVar27 = (ulonglong)(int)uVar15;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
            ((pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0 ||
             (pSVar23 = (pFVar7->fields).ThinkAloudDic,
             pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)))) ||
           ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar23,10), lVar16 == 0 ||
            (lVar16 = *(longlong *)(lVar16 + 0x38), lVar16 == 0)))) goto LAB_1807089bb;
        if (*(uint *)(lVar16 + 0x18) <= uVar15) goto LAB_1807089b3;
        pIVar21 = *(Il2CppObject **)(*(longlong *)(lVar16 + 0x10) + 0x20 + uVar27 * 8);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1807089bb;
        pFVar8 = (pFVar4->fields).m_UIManager;
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
        local_68 = *puVar18;
        local_60 = *(undefined4 *)(puVar18 + 1);
        pIVar19 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_68);
        if (pSVar17 == (System_Object_array *)0x0) goto LAB_1807089bb;
        if ((pIVar19 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        pSVar17->m_Items[0] = pIVar19;
        if ((pIVar21 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        if ((uint)pSVar17->max_length < 2) {
          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        pSVar17->m_Items[1] = pIVar21;
        if (pFVar8 == (FrameWork_UIManager_o *)0x0) goto LAB_1807089bb;
        FrameWork_UIManager__ShowTopUI(pFVar8,0x1a,false,pSVar17,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
           (pSVar23 = (pFVar7->fields).ThinkAloudDic,
           pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0))
        goto LAB_1807089bb;
        uVar24 = 10;
        goto LAB_18070797b;
      }
    }
    pNVar10 = (pFVar5->fields).nightSystem;
    if (pNVar10 == (NightEventSystem_o *)0x0) goto LAB_1807089bb;
    if ((pNVar10->fields)._curNightLabel == (NightLabel_o *)0x0) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
         ((pSVar23 = (pFVar7->fields).ThinkAloudDic,
          pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0 ||
          ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar23,0xb,
                                Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                               ), lVar16 == 0 || (*(longlong *)(lVar16 + 0x38) == 0))))))
      goto LAB_1807089bb;
      if (0 < *(int *)(*(longlong *)(lVar16 + 0x38) + 0x18)) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
            (pSVar23 = (pFVar7->fields).ThinkAloudDic,
            pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) ||
           ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar23,0xb,
                                 Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                                ), lVar16 == 0 || (*(longlong *)(lVar16 + 0x38) == 0))))
        goto LAB_1807089bb;
        uVar15 = UnityEngine_Random__RandomRangeInt
                           (0,*(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x18),0);
        uVar27 = (ulonglong)(int)uVar15;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             ((pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0 ||
              (pSVar23 = (pFVar7->fields).ThinkAloudDic,
              pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0))))
            || (lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar23,0xb), lVar16 == 0)) ||
           (lVar16 = *(longlong *)(lVar16 + 0x38), lVar16 == 0)) goto LAB_1807089bb;
        if (*(uint *)(lVar16 + 0x18) <= uVar15) goto LAB_1807089b3;
        pIVar21 = *(Il2CppObject **)(*(longlong *)(lVar16 + 0x10) + 0x20 + uVar27 * 8);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1807089bb;
        pFVar8 = (pFVar4->fields).m_UIManager;
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
        local_68 = *puVar18;
        local_60 = *(undefined4 *)(puVar18 + 1);
        pIVar19 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_68);
        if (pSVar17 == (System_Object_array *)0x0) goto LAB_1807089bb;
        if ((pIVar19 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        pSVar17->m_Items[0] = pIVar19;
        if ((pIVar21 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).element_class), lVar16 == 0)
           ) {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        if ((uint)pSVar17->max_length < 2) {
          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        pSVar17->m_Items[1] = pIVar21;
        if (pFVar8 == (FrameWork_UIManager_o *)0x0) goto LAB_1807089bb;
        FrameWork_UIManager__ShowTopUI(pFVar8,0x1a,false,pSVar17,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
           (pSVar23 = (pFVar7->fields).ThinkAloudDic,
           pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0))
        goto LAB_1807089bb;
        uVar24 = 0xb;
        goto LAB_18070797b;
      }
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
       ((pSVar23 = (pFVar7->fields).ThinkAloudDic,
        pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0 ||
        ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar23,0xc,
                              Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                             ), lVar16 == 0 || (*(longlong *)(lVar16 + 0x38) == 0))))))
    goto LAB_1807089bb;
    if (*(int *)(*(longlong *)(lVar16 + 0x38) + 0x18) < 1) {
      return;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
        (pSVar23 = (pFVar7->fields).ThinkAloudDic,
        pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)) ||
       ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar23,0xc,
                             Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                            ), lVar16 == 0 || (*(longlong *)(lVar16 + 0x38) == 0))))
    goto LAB_1807089bb;
    uVar15 = UnityEngine_Random__RandomRangeInt
                       (0,*(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x18),0);
    uVar27 = (ulonglong)(int)uVar15;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        ((pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0 ||
         (pSVar23 = (pFVar7->fields).ThinkAloudDic,
         pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0)))) ||
       ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar23,0xc), lVar16 == 0 ||
        (lVar16 = *(longlong *)(lVar16 + 0x38), lVar16 == 0)))) goto LAB_1807089bb;
    if (*(uint *)(lVar16 + 0x18) <= uVar15) goto LAB_1807089b3;
    pIVar21 = *(Il2CppObject **)(*(longlong *)(lVar16 + 0x10) + 0x20 + uVar27 * 8);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1807089bb;
    pFVar8 = (pFVar4->fields).m_UIManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar18 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
    local_68 = *puVar18;
    local_60 = *(undefined4 *)(puVar18 + 1);
    pIVar19 = (Il2CppObject *)FUN_18011de60(UnityEngine_Vector3_TypeInfo,&local_68);
    if (pSVar17 == (System_Object_array *)0x0) goto LAB_1807089bb;
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar19,(((pSVar17->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar17->m_Items[0] = pIVar19;
    if ((pIVar21 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar17->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar17->m_Items[1] = pIVar21;
    if (pFVar8 == (FrameWork_UIManager_o *)0x0) goto LAB_1807089bb;
    FrameWork_UIManager__ShowTopUI(pFVar8,0x1a,false,pSVar17,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
       (pSVar23 = (pFVar7->fields).ThinkAloudDic,
       pSVar23 == (System_Collections_Generic_Dictionary_int__ThinkAloudConfig__o *)0x0))
    goto LAB_1807089bb;
    uVar24 = 0xc;
  }
LAB_18070797b:
  lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar23,uVar24,
                      Method_System_Collections_Generic_Dictionary<int,_ThinkAloudConfig>_get_Item__
                     );
  if ((lVar16 != 0) && (*(longlong *)(lVar16 + 0x38) != 0)) {
    System_Collections_Generic_List<SerieData>__RemoveAt
              (*(longlong *)(lVar16 + 0x38),uVar27 & 0xffffffff,
               Method_System_Collections_Generic_List<string>_RemoveAt__);
    return;
  }
LAB_1807089bb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBottomDetail$$UpdateDayData @ 180708b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__UpdateDayData
               (MainBottomDetail_o *__this,PlayerConf_o *conf,MethodInfo *method)

{
  System_DateTime_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  System_DateTime_o _date;
  longlong *plVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  undefined8 uVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  longlong lVar13;
  undefined4 local_res8 [2];
  
  if (DAT_1826c42a5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3134c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42a5 = '\x01';
  }
  pUVar2 = (__this->fields).dayDataTxt;
  plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (conf != (PlayerConf_o *)0x0) {
    pSVar1 = &(conf->fields).NowTime;
    local_res8[0] = FUN_18149a4a0(pSVar1,2);
    uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
    pIVar10 = (Il2CppObject *)System_String__Concat(uVar9,STR___26f5ae8);
    if (pSVar8 != (System_Object_array *)0x0) {
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar8->m_Items[0] = pIVar10;
      if ((pLVar7 != (LanguageTools_o *)0x0) &&
         (pSVar12 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
         plVar6 != (longlong *)0x0)) {
        if ((pSVar12 != (System_String_o *)0x0) &&
           (lVar11 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar6 + 0x40)), lVar11 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)plVar6[3] == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar6[4] = (longlong)pSVar12;
        if ((STR___2705e58 != 0) &&
           (lVar11 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar6 + 0x40)), lVar11 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (*(uint *)(plVar6 + 3) < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar6[5] = STR___2705e58;
        local_res8[0] = FUN_18149a4a0(pSVar1,3);
        lVar11 = FUN_18011de60(int_TypeInfo,local_res8);
        if ((lVar11 != 0) &&
           (lVar13 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar6 + 0x40)), lVar13 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (*(uint *)(plVar6 + 3) < 3) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar6[6] = lVar11;
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar8 != (System_Object_array *)0x0) {
          if ((STR___26f46f8 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(STR___26f46f8,(((pSVar8->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar8->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar8->m_Items[0] = STR___26f46f8;
          if (pLVar7 != (LanguageTools_o *)0x0) {
            pSVar12 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
            if ((pSVar12 != (System_String_o *)0x0) &&
               (lVar11 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar6 + 0x40)), lVar11 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(uint *)(plVar6 + 3) < 4) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            plVar6[7] = (longlong)pSVar12;
            uVar9 = System_String__Concat(plVar6,0);
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar9);
              (__this->fields).week = string_TypeInfo->static_fields->Empty;
              pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
                _date.fields.dateData =
                     (System_DateTime_Fields)(pPVar5->fields).NowTime.fields.dateData;
                if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pSVar12 = Tools__GetWeekStrByDateTime(_date,(MethodInfo *)0x0);
                if (pSVar8 != (System_Object_array *)0x0) {
                  if ((pSVar12 != (System_String_o *)0x0) &&
                     (lVar11 = FUN_18011e180(pSVar12,(((pSVar8->obj).klass)->_1).element_class),
                     lVar11 == 0)) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if ((int)pSVar8->max_length == 0) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pSVar8->m_Items[0] = (Il2CppObject *)pSVar12;
                  if (pLVar7 != (LanguageTools_o *)0x0) {
                    pSVar12 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
                    (__this->fields).week = pSVar12;
                    pUVar2 = (__this->fields).weekDataTxt;
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180708f68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                (pUVar2,pSVar12,(pUVar2->klass->vtable)._75_set_text.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBottomDetail$$UpdateTime @ 180709060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__UpdateTime
               (MainBottomDetail_o *__this,int32_t seconds,bool isShowFMTip,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  NightEventSystem_o *pNVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *pFVar7;
  FrameWork_CoroutineManager_o *__this_00;
  int hour;
  intptr_t *piVar8;
  char cVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar13;
  longlong lVar14;
  System_String_o *pSVar15;
  TransitionPanel_o *pTVar16;
  Il2CppObject *pIVar17;
  System_Action_o *pCallback;
  UnityEngine_UI_Text_o *pUVar18;
  int local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c4264 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3135c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4264 = '\x01';
  }
  hour = seconds / 0xe10;
  iVar1 = (seconds % 0xe10) / 0x3c;
  MainBottomDetail__CheckPlayerSay(__this,hour,iVar1,(MethodInfo *)0x0);
  MainBottomDetail__UpdateTimeData(__this,seconds,hour,iVar1,(MethodInfo *)0x0);
  pUVar18 = (__this->fields).timeTxt;
  local_res10[0] = hour;
  uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar12 = STR__0_D2__2732790;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar10);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar10 = System_String__FormatHelper(0,uVar12,&local_48,0);
  local_res10[0] = iVar1;
  uVar11 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar12 = STR__0_D2__2732790;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar11);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar12 = System_String__FormatHelper(0,uVar12,&local_48,0);
  uVar12 = System_String__Concat(uVar10,STR___26dba48,uVar12,0);
  if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180709a11;
  (*(pUVar18->klass->vtable)._75_set_text.methodPtr)(pUVar18,uVar12);
  if (hour < 7) {
LAB_1807093c2:
    pUVar18 = (__this->fields).DayOrNight;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_180709a11;
    if ((STR____270bb38 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR____270bb38,(((pSVar13->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pIVar17 = STR____270bb38;
    if ((int)pSVar13->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  else if (hour < 10) {
    pUVar18 = (__this->fields).DayOrNight;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_180709a11;
    if ((STR____270cb38 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR____270cb38,(((pSVar13->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pIVar17 = STR____270cb38;
    if ((int)pSVar13->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  else if (hour < 0xc) {
    pUVar18 = (__this->fields).DayOrNight;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_180709a11;
    if ((STR____270c2b8 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR____270c2b8,(((pSVar13->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pIVar17 = STR____270c2b8;
    if ((int)pSVar13->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  else {
    if (0x14 < hour) goto LAB_1807093c2;
    pUVar18 = (__this->fields).DayOrNight;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_180709a11;
    if ((STR____270bd38 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR____270bd38,(((pSVar13->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pIVar17 = STR____270bd38;
    if ((int)pSVar13->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  pSVar13->m_Items[0] = pIVar17;
  if (__this_01 == (LanguageTools_o *)0x0) goto LAB_180709a11;
  pSVar15 = LanguageTools__GetLanguage(__this_01,pSVar13,(MethodInfo *)0x0);
  uVar12 = System_String__Concat(STR______270c3f8,pSVar15,STR___27058c8,0);
  if (pUVar18 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180709a11;
  (*(pUVar18->klass->vtable)._75_set_text.methodPtr)
            (pUVar18,uVar12,(pUVar18->klass->vtable)._75_set_text.method);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) goto LAB_180709a11;
  iVar1 = (pPVar4->fields).hour;
  if (hour == iVar1) {
    return;
  }
  (pPVar4->fields).hour = hour;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180709a11;
  pNVar5 = (pFVar3->fields).nightSystem;
  if (pNVar5 != (NightEventSystem_o *)0x0) {
    pFVar6 = (pFVar2->fields).m_UIManager;
    if (((pNVar5->fields)._curNightLabel == (NightLabel_o *)0x0) && (0x10 < hour)) {
      if (((pFVar6 == (FrameWork_UIManager_o *)0x0) ||
          (pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar6,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
          pTVar16 == (TransitionPanel_o *)0x0)) ||
         (lVar14 = pTVar16[1].fields.coroutineId, lVar14 == 0)) goto LAB_180709a11;
      cVar9 = UnityEngine_GameObject__get_activeSelf(lVar14,0);
      if (cVar9 == '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar6 = (pFVar2->fields).m_UIManager, pFVar6 == (FrameWork_UIManager_o *)0x0)) ||
           ((pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar6,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
            pTVar16 == (TransitionPanel_o *)0x0 ||
            (lVar14 = pTVar16[1].fields.coroutineId, lVar14 == 0)))) goto LAB_180709a11;
        uVar12 = 1;
LAB_180709667:
        UnityEngine_GameObject__SetActive(lVar14,uVar12,0);
      }
    }
    else {
      if ((pFVar6 == (FrameWork_UIManager_o *)0x0) ||
         ((pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar6,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
          pTVar16 == (TransitionPanel_o *)0x0 ||
          (lVar14 = pTVar16[1].fields.coroutineId, lVar14 == 0)))) goto LAB_180709a11;
      cVar9 = UnityEngine_GameObject__get_activeSelf(lVar14,0);
      if (cVar9 != '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar6 = (pFVar2->fields).m_UIManager, pFVar6 == (FrameWork_UIManager_o *)0x0)) ||
            (pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar6,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
            pTVar16 == (TransitionPanel_o *)0x0)) ||
           (lVar14 = pTVar16[1].fields.coroutineId, lVar14 == 0)) goto LAB_180709a11;
        uVar12 = 0;
        goto LAB_180709667;
      }
    }
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar7 = (pFVar2->fields).m_MessageManager;
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10[0] = hour;
    pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if (pSVar13 != (System_Object_array *)0x0) {
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(pIVar17,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0))
      {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar13->m_Items[0] = pIVar17;
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,isShowFMTip);
      pIVar17 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if ((pIVar17 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(pIVar17,(((pSVar13->obj).klass)->_1).element_class), lVar14 == 0))
      {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((uint)pSVar13->max_length < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar13->m_Items[1] = pIVar17;
      if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0x138c,pSVar13,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          pFVar7 = (pFVar2->fields).m_MessageManager;
          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res10[0] = hour;
          pIVar17 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if (pSVar13 != (System_Object_array *)0x0) {
            if ((pIVar17 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(pIVar17,(((pSVar13->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pSVar13->m_Items[0] = pIVar17;
            if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (pFVar7,0x138d,pSVar13,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                pFVar7 = (pFVar2->fields).m_MessageManager;
                pSVar13 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar7,0x139e,pSVar13,(MethodInfo *)0x0);
                  if (0x17 < hour) {
                    return;
                  }
                  if (((hour - 0x11U & 0xfffffffb) == 0) || (1 < hour - iVar1)) {
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                      __this_00 = (pFVar2->fields).m_CoroutineManager;
                      if ((((MainBottomDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((MainBottomDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pCallback = MainBottomDetail_<>c_TypeInfo->static_fields->__9__25_0;
                      if (pCallback == (System_Action_o *)0x0) {
                        if ((((MainBottomDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((MainBottomDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pIVar17 = (Il2CppObject *)MainBottomDetail_<>c_TypeInfo->static_fields->__9;
                        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                        piVar8 = Method_MainBottomDetail_<>c_<UpdateTime>b__25_0__;
                        (pCallback->fields).super.super.method_ptr =
                             *Method_MainBottomDetail_<>c_<UpdateTime>b__25_0__;
                        (pCallback->fields).super.super.method = (intptr_t)piVar8;
                        (pCallback->fields).super.super.m_target = pIVar17;
                        MainBottomDetail_<>c_TypeInfo->static_fields->__9__25_0 = pCallback;
                      }
                      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                  else {
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                      pFVar7 = (pFVar2->fields).m_MessageManager;
                      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
                      pIVar17 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
                      if (pSVar13 != (System_Object_array *)0x0) {
                        if ((pIVar17 != (Il2CppObject *)0x0) &&
                           (lVar14 = FUN_18011e180(pIVar17,(((pSVar13->obj).klass)->_1).
                                                           element_class), lVar14 == 0)) {
                          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        if ((int)pSVar13->max_length == 0) {
                          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar12,0);
                        }
                        pSVar13->m_Items[0] = pIVar17;
                        if (pFVar7 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (pFVar7,0xfa2,pSVar13,(MethodInfo *)0x0);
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
LAB_180709a11:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBottomDetail$$UpdateTimeData @ 180709ae0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail__UpdateTimeData
               (MainBottomDetail_o *__this,int32_t seconds,int32_t hour,int32_t minutes,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  float fVar10;
  int32_t local_res18 [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c4256 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31354 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4256 = '\x01';
  }
  local_res18[0] = hour;
  uVar4 = FUN_18011de60(int_TypeInfo,local_res18);
  uVar7 = STR__0_D2__2732790;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694ea0(&local_78,uVar4);
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  lVar5 = System_String__FormatHelper(0,uVar7,&local_58,0);
  plVar6 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  if (lVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(lVar5 + 0x10);
  }
  if (plVar6 != (longlong *)0x0) {
    System_Text_StringBuilder___ctor(plVar6,lVar5,0,uVar9,0x10,0);
    System_Text_StringBuilder__Append(plVar6,STR___26dba48,0);
    local_res18[0] = minutes;
    uVar4 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar7 = STR__0_D2__2732790;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar4);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_58,0);
    System_Text_StringBuilder__Append(plVar6,uVar7,0);
    pUVar1 = (__this->fields).curTimeTxt;
    uVar7 = (**(code **)(*plVar6 + 0x160))(plVar6,*(undefined8 *)(*plVar6 + 0x168));
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar7,(pUVar1->klass->vtable)._75_set_text.method);
      fVar10 = (float)(seconds + -0x6270) / _DAT_1823668a0;
      pUVar2 = (__this->fields).fillImage;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar2,fVar10,0);
        pUVar3 = (__this->fields).TimeFlag;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar5 = (*DAT_1826cdc30)(pUVar3);
          if (lVar5 != 0) {
            local_78 = CONCAT44(DAT_182366a28,fVar10 * _DAT_1823667f0 - DAT_18236674c);
            uStack_70 = uStack_70 & 0xffffffff00000000;
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ca9c0 = pcVar8;
            }
            (*DAT_1826ca9c0)(lVar5,&local_78);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MainBottomDetail$$.ctor @ 180709dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail___ctor(MainBottomDetail_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__Text__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c424d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c424d = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__Text__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_Text>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__Text__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_Text>__ctor__ + 0x18)
             + 0xc0);
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).curWorkDic = pSVar2;
  (__this->fields).week = string_TypeInfo->static_fields->Empty;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== MainBottomDetail.<>c$$.cctor @ 180709ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail_<>c___cctor(MethodInfo *method)

{
  MainBottomDetail___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5379c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42aa = '\x01';
  }
  pMVar1 = (MainBottomDetail___c_o *)FUN_18011e230(MainBottomDetail_<>c_TypeInfo);
  MainBottomDetail_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MainBottomDetail.<>c$$<UpdateTime>b__25_0 @ 180709f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainBottomDetail_<>c__<UpdateTime>b__25_0(MainBottomDetail___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4234 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4234 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfa2,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


