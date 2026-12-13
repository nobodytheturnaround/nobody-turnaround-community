// ==== ChuYuPanel$$OnWillShowPanel @ 181d4a290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChuYuPanel__OnWillShowPanel(ChuYuPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5804 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5804 = '\x01';
  }
  pUVar1 = (__this->fields).fenshouTips;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181d4a31b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,string_TypeInfo->static_fields->Empty,
             (pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== ChuYuPanel$$OnInit @ 181d4a330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChuYuPanel__OnInit(ChuYuPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5891 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5891 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).btn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).btn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((ChuYuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((ChuYuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = ChuYuPanel_<>c_TypeInfo->static_fields->__9__4_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((ChuYuPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((ChuYuPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)ChuYuPanel_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_ChuYuPanel_<>c_<OnInit>b__4_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_ChuYuPanel_<>c_<OnInit>b__4_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        ChuYuPanel_<>c_TypeInfo->static_fields->__9__4_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChuYuPanel$$ShowPanel @ 181d4a490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChuYuPanel__ShowPanel(ChuYuPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int npcid;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_DataManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  System_String_o *pSVar6;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_Transform_o *pUVar7;
  npcBriefConfig_o *pnVar8;
  LanguageTools_o *__this_02;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  code *pcVar13;
  longlong local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826d5888 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5888 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    (pPVar4->fields).isToCompleteWork = false;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0 &&
        (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)))) {
      if (((pPVar4->fields).isDisnectFriend != false) &&
         (npcid = (pPVar4->fields).disnectFriendNpcid, npcid != -1)) {
        __this_00 = (pFVar1->fields).m_DataManager;
        if (__this_00 == (FrameWork_DataManager_o *)0x0) goto LAB_181d4a7e2;
        pnVar8 = FrameWork_DataManager__GetNpcInfo(__this_00,npcid,(MethodInfo *)0x0);
        pUVar5 = (__this->fields).fenshouTips;
        if (pnVar8 == (npcBriefConfig_o *)0x0) goto LAB_181d4a7e2;
        pSVar6 = (pnVar8->fields).npcName;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar9 == (System_Object_array *)0x0) goto LAB_181d4a7e2;
        if ((STR________26fca80 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR________26fca80,(((pSVar9->obj).klass)->_1).element_class),
           lVar10 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar9->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar9->m_Items[0] = STR________26fca80;
        if (__this_02 == (LanguageTools_o *)0x0) goto LAB_181d4a7e2;
        pSVar11 = LanguageTools__GetLanguage(__this_02,pSVar9,(MethodInfo *)0x0);
        uVar12 = System_String__Concat(pSVar6,pSVar11,0);
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d4a7e2;
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                  (pUVar5,uVar12,(pUVar5->klass->vtable)._75_set_text.method);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d4a7e2;
        __this_01 = (pFVar1->fields).m_UIManager;
        pSVar9 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_181d4a7e2;
        FrameWork_UIManager__ShowPanel(__this_01,0xbb,true,pSVar9,(MethodInfo *)0x0);
      }
      pUVar5 = (__this->fields).fenshouTips;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        lVar10 = (*(pUVar5->klass->vtable)._74_get_text.methodPtr)
                           (pUVar5,(pUVar5->klass->vtable)._74_get_text.method);
        if ((lVar10 != 0) && (*(int *)(lVar10 + 0x10) != 0)) {
          return;
        }
        pUVar7 = (__this->fields).parentTrans;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar13 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdc30 = pcVar13;
          }
          lVar10 = (*DAT_1826cdc30)(pUVar7);
          if (lVar10 != 0) {
            local_38 = (ulonglong)DAT_18236661c << 0x20;
            local_30 = local_30 & 0xffffffff00000000;
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar13 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ca9c0 = pcVar13;
            }
            (*DAT_1826ca9c0)(lVar10,&local_38);
            return;
          }
        }
      }
    }
  }
LAB_181d4a7e2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChuYuPanel$$HidePanel @ 181d4a820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChuYuPanel__HidePanel(ChuYuPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d586a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10fd0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d586a = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xbd,(MethodInfo *)0x0);
  return;
}


// ==== ChuYuPanel.<>c$$.cctor @ 181d4a8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChuYuPanel_<>c___cctor(MethodInfo *method)

{
  ChuYuPanel___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5873 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5305c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5873 = '\x01';
  }
  pCVar1 = (ChuYuPanel___c_o *)FUN_18011e230(ChuYuPanel_<>c_TypeInfo);
  ChuYuPanel_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== ChuYuPanel.<>c$$<OnInit>b__4_0 @ 181d4a950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChuYuPanel_<>c__<OnInit>b__4_0(ChuYuPanel___c_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_TaskManager_o *pFVar5;
  NightEventSystem_o *__this_01;
  PlayerDataSystem_o *__this_02;
  char cVar6;
  int32_t iVar7;
  PhoneConf_o *pPVar8;
  System_Object_array *objs;
  longlong lVar9;
  undefined8 uVar10;
  FrameWork_UIManager_o *__this_03;
  
  if (DAT_1826d5814 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5814 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
         (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) &&
        ((pPVar4->fields).unlabellist != (System_Collections_Generic_List_int__o *)0x0)))) {
      cVar6 = FUN_180002540();
      if (cVar6 != '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar5 = (pFVar2->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
           ((pFVar5->fields).signaltasklist == (System_Collections_Generic_List_string__o *)0x0))
        goto LAB_181d4ac8c;
        cVar6 = System_Collections_Generic_List<Node>__Contains();
        if (cVar6 != '\0') {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))
          goto LAB_181d4ac8c;
          uVar1 = ((pPVar4->fields).NowTime.fields.dateData & 0x3fffffffffffffff) / 864000000000 + 1
          ;
          if ((int)uVar1 + (int)(uVar1 / 7) * -7 == 6) {
            __this_01 = (pFVar3->fields).nightSystem;
            if (__this_01 != (NightEventSystem_o *)0x0) {
              NightEventSystem__ProcessNightFunction
                        (__this_01,0x232a,2,false,(UnityEngine_Events_UnityAction_o *)0x0,
                         (UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
              return;
            }
            goto LAB_181d4ac8c;
          }
        }
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
        __this_02 = (pFVar3->fields).GetPlayerDataSystem;
        pPVar4 = (pFVar3->fields).PlayerConf;
        if ((pPVar4 != (PlayerConf_o *)0x0) &&
           (iVar7 = PlayerConf__get_Days(pPVar4,(MethodInfo *)0x0),
           __this_02 != (PlayerDataSystem_o *)0x0)) {
          pPVar8 = PlayerDataSystem__CheckCallPhoneConf(__this_02,iVar7,0,false,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pPVar8 == (PhoneConf_o *)0x0) {
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              __this_03 = (pFVar2->fields).m_UIManager;
              objs = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
              if (__this_03 != (FrameWork_UIManager_o *)0x0) {
                iVar7 = 7;
LAB_181d4ac03:
                FrameWork_UIManager__ShowPanel(__this_03,iVar7,false,objs,(MethodInfo *)0x0);
                return;
              }
            }
          }
          else if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_03 = (pFVar2->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (objs != (System_Object_array *)0x0) {
              lVar9 = FUN_18011e180(pPVar8,(((objs->obj).klass)->_1).element_class);
              if (lVar9 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)objs->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pPVar8;
              if (__this_03 != (FrameWork_UIManager_o *)0x0) {
                iVar7 = 0x5e;
                goto LAB_181d4ac03;
              }
            }
          }
        }
      }
    }
  }
LAB_181d4ac8c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


