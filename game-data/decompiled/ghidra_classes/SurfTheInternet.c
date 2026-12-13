// ==== SurfTheInternet.<NewApp>d__71$$MoveNext @ 180019a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet_<NewApp>d__71__MoveNext
               (SurfTheInternet__NewApp_d__71_o *__this,MethodInfo *method)

{
  FUN_1807f4080(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SurfTheInternet.<ShowNewTipPanel>d__57$$MoveNext @ 180019aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet_<ShowNewTipPanel>d__57__MoveNext
               (SurfTheInternet__ShowNewTipPanel_d__57_o *__this,MethodInfo *method)

{
  FUN_1807f4300(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SurfTheInternet$$get_Money @ 18047a150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SurfTheInternet__get_Money(SurfTheInternet_o *__this,MethodInfo *method)

{
  return ((float)(__this->fields).unitMoney / DAT_1823666b0) * (float)(__this->fields).nowTime;
}


// ==== SurfTheInternet$$HidePanel @ 18047a180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__HidePanel(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3377 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3377 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x79,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$OnWillShowPanel @ 18047a230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__OnWillShowPanel(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c33d8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c68 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this_00,false,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$ShowNewTipPanel @ 18047a2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__ShowNewTipPanel(SurfTheInternet_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  SurfTheInternet_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c344a == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c84 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c344a = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18047a38b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18047a38b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca0f30(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SurfTheInternet_<ShowNewTipPanel>d__57>__
               );
  return;
}


// ==== SurfTheInternet$$ShowPanel @ 18047a3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__ShowPanel
               (SurfTheInternet_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *pEVar4;
  EveryFunWorkInfo_array *pEVar5;
  EveryFunWorkInfo_o *pEVar6;
  FrameWork_MessageManager_o *__this_00;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  PlayerConf_o *pPVar9;
  UnityEngine_UI_Image_o *pUVar10;
  UnityEngine_Sprite_array *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_UI_Button_o *pUVar13;
  Il2CppClass *pIVar14;
  Il2CppClass *pIVar15;
  void *pvVar16;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar17;
  char cVar18;
  System_ValueTuple_bool__bool__o SVar19;
  uint uVar20;
  int32_t iVar21;
  System_Object_array *pSVar22;
  Il2CppObject *pIVar23;
  longlong lVar24;
  undefined8 uVar25;
  longlong *plVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  code *pcVar29;
  System_DateTime_Fields SVar30;
  System_String_o *pSVar31;
  System_Action_o *pCallback;
  UnityEngine_Transform_array *pUVar32;
  System_String_o *pSVar33;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar34;
  undefined8 *puVar35;
  int32_t iVar36;
  Il2CppObject *pIVar37;
  System_DateTime_Fields local_res10;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  SurfTheInternet_o *local_40;
  undefined8 local_38;
  
  if (DAT_1826c3425 == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3425 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 != (EmotionSystem_o *)0x0)) {
    SVar19 = EmotionSystem__JudgeIsDayFunWork(pEVar4,8,(MethodInfo *)0x0);
    if ((SVar19.fields.Item1 != false) && (SVar19.fields.Item2 == false)) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      iVar36 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
      goto LAB_18047b37d;
      uVar20 = 0;
      do {
        pEVar5 = (pEVar4->fields).EveryFunWork;
        if (pEVar5 == (EveryFunWorkInfo_array *)0x0) goto LAB_18047b37d;
        if ((uint)pEVar5->max_length <= uVar20) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pEVar6 = pEVar5->m_Items[(int)uVar20];
        if (pEVar6 == (EveryFunWorkInfo_o *)0x0) goto LAB_18047b37d;
        if ((pEVar6->fields).workid == 8) {
          (pEVar6->fields).isfinish = true;
        }
        uVar20 = uVar20 + 1;
      } while ((int)uVar20 < 2);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18047b37d;
      __this_00 = (pFVar2->fields).m_MessageManager;
      pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res10.dateData._0_4_ = 2;
      pIVar23 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
      if (pSVar22 == (System_Object_array *)0x0) goto LAB_18047b37d;
      if ((pIVar23 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(pIVar23,(((pSVar22->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar22->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar22->m_Items[0] = pIVar23;
      uVar25 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar23 = (Il2CppObject *)System_Number__FormatInt32(iVar36,0,uVar25);
      if ((pIVar23 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(pIVar23,(((pSVar22->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((uint)pSVar22->max_length < 2) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar22->m_Items[1] = pIVar23;
      if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_18047b37d;
      FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar22,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar7 = (pFVar3->fields).GetPlayerDataSystem, pPVar7 != (PlayerDataSystem_o *)0x0)) &&
       (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
      if ((pPVar8->fields).isFinancialNews != false) {
        if (DAT_1826c344a == '\0') {
          local_a8 = (longlong *)0x0;
          uStack_a0 = 0;
          uStack_98 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c80 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c84 + DAT_1826bf490),
                        &local_a8);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c344a = '\x01';
        }
        local_64 = 0;
        local_38 = 0;
        local_40 = __this;
        lVar24 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar24 + 0x40) != 0) &&
            (plVar26 = *(longlong **)(*(longlong *)(lVar24 + 0x40) + 0x18),
            plVar26 != (longlong *)0x0)) ||
           (plVar26 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
           plVar26 != (longlong *)0x0)) {
          (**(code **)(*plVar26 + 400))(plVar26,*(undefined8 *)(*plVar26 + 0x198));
        }
        uStack_a0 = 0;
        uStack_98 = 0;
        uStack_90 = 0;
        local_a8._0_4_ = SUB84(plVar26,0);
        local_a8._4_4_ = (undefined4)((ulonglong)plVar26 >> 0x20);
        local_60 = (undefined4)local_a8;
        uStack_5c = local_a8._4_4_;
        uStack_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        local_68 = 0xffffffff;
        local_a8 = plVar26;
        FUN_181ca0f30(&local_88,&local_68,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SurfTheInternet_<ShowNewTipPanel>d__57>__
                     );
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || ((pPVar7 = (pFVar3->fields).GetPlayerDataSystem, pPVar7 == (PlayerDataSystem_o *)0x0
               || (pPVar8 = (pPVar7->fields).model, pPVar8 == (PlayerDataModel_o *)0x0))))
        goto LAB_18047b37d;
        (pPVar8->fields).isFinancialNews = false;
      }
      local_res10.dateData = local_res10.dateData & 0xffffffff00000000;
      (__this->fields).isWangBa = false;
      iVar36 = 0;
      if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
        if ((int)objs->max_length == 0) {
          uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar25,0);
        }
        pIVar23 = objs->m_Items[0];
        if (pIVar23 == (Il2CppObject *)0x0) goto LAB_18047b37d;
        uVar25 = (*pIVar23->klass->vtable[3].methodPtr)(pIVar23,pIVar23->klass->vtable[3].method);
        uVar27 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        cVar18 = System_Number__TryParseInt32(uVar25,7,uVar27,&local_res10,0);
        iVar36 = (int32_t)local_res10.dateData;
        if ((cVar18 != '\0') &&
           ((__this->fields).isWangBa = true, (int32_t)local_res10.dateData < 0)) {
          iVar36 = 0;
        }
      }
      SurfTheInternet__InitOtherBtn(__this,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0)) {
        local_res10.dateData = (pPVar9->fields).NowTime.fields.dateData;
        iVar21 = FUN_18149a4a0(&local_res10,2);
        (__this->fields).month = iVar21;
        iVar21 = FUN_18149a4a0(&local_res10,3);
        (__this->fields).day = iVar21;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0)) {
          iVar21 = (pPVar9->fields).hour;
          (__this->fields).hh = iVar21;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && (pPVar9 = (pFVar3->fields).PlayerConf, pPVar9 != (PlayerConf_o *)0x0)) {
            iVar1 = (pPVar9->fields).Seconds;
            (__this->fields).ss = iVar1;
            (__this->fields).mm = (iVar1 % 0xe10) / 0x3c;
            local_res10.dateData._0_4_ = iVar21;
            uVar27 = FUN_18011de60(int_TypeInfo,&local_res10);
            local_res10.dateData._0_4_ = (__this->fields).mm;
            uVar28 = FUN_18011de60(int_TypeInfo,&local_res10);
            local_res10.dateData._0_4_ = iVar36;
            FUN_18011de60(int_TypeInfo,&local_res10);
            uVar25 = STR_ShowPanel____0___1________2__2722570;
            local_a8 = (longlong *)0x0;
            uStack_a0 = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            FUN_181695030(&local_a8,uVar27,uVar28);
            local_88 = (undefined4)local_a8;
            uStack_84 = local_a8._4_4_;
            uStack_80 = (undefined4)uStack_a0;
            uStack_7c = uStack_a0._4_4_;
            local_78 = (undefined4)uStack_98;
            uStack_74 = uStack_98._4_4_;
            uStack_70 = (undefined4)uStack_90;
            uStack_6c = uStack_90._4_4_;
            uVar25 = System_String__FormatHelper(0,uVar25);
            if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Debug__Log(uVar25,0);
            pUVar10 = (__this->fields).bg;
            pUVar11 = (__this->fields).bgArr;
            if ((__this->fields).isWangBa == false) {
              if (pUVar11 != (UnityEngine_Sprite_array *)0x0) {
                if ((uint)pUVar11->max_length < 2) {
                  uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar25,0);
                }
                if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_sprite();
                  SurfTheInternet__RefreshTime(__this,(MethodInfo *)0x0);
                  uVar20 = 0;
                  pUVar32 = (__this->fields).wangbaTrans;
                  if (pUVar32 != (UnityEngine_Transform_array *)0x0) {
                    do {
                      if ((int)pUVar32->max_length <= (int)uVar20) {
                        uVar20 = 0;
                        pUVar32 = (__this->fields).jialiTrans;
                        if (pUVar32 != (UnityEngine_Transform_array *)0x0) goto LAB_18047ab70;
                        break;
                      }
                      if (pUVar32 == (UnityEngine_Transform_array *)0x0) break;
                      if ((uint)pUVar32->max_length <= uVar20) {
                        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar25,0);
                      }
                      pUVar12 = pUVar32->m_Items[(int)uVar20];
                      if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar29 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar29 == (code *)0x0) {
                          uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar25,0);
                        }
                        DAT_1826cda70 = pcVar29;
                      }
                      lVar24 = (*DAT_1826cda70)(pUVar12);
                      if (lVar24 == 0) break;
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar29 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar29 == (code *)0x0) {
                          uVar25 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar25,0);
                        }
                        DAT_1826ccce0 = pcVar29;
                      }
                      (*DAT_1826ccce0)(lVar24,0);
                      uVar20 = uVar20 + 1;
                      pUVar32 = (__this->fields).wangbaTrans;
                    } while (pUVar32 != (UnityEngine_Transform_array *)0x0);
                  }
                }
              }
            }
            else if (pUVar11 != (UnityEngine_Sprite_array *)0x0) {
              if ((int)pUVar11->max_length == 0) {
                uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
              if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_sprite(pUVar10,pUVar11->m_Items[0],0);
                (__this->fields).nowTime = iVar36;
                (__this->fields).isBtn = false;
                SurfTheInternet__RefreshTime(__this,(MethodInfo *)0x0);
                if (DAT_1826c33b4 == '\0') {
                  local_a8 = (longlong *)0x0;
                  uStack_a0 = 0;
                  uStack_98 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c50 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c54 +
                                    DAT_1826bf490),&local_a8);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c33b4 = '\x01';
                }
                pUVar12 = (__this->fields).zdPanel;
                if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar29 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar29 == (code *)0x0) {
                      uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar25,0);
                    }
                    DAT_1826cda70 = pcVar29;
                  }
                  lVar24 = (*DAT_1826cda70)(pUVar12);
                  if (lVar24 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar29 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar29 == (code *)0x0) {
                        uVar25 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar25,0);
                      }
                      DAT_1826ccce0 = pcVar29;
                    }
                    (*DAT_1826ccce0)(lVar24,1);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                      __this_01 = (pFVar2->fields).m_CoroutineManager;
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar17 = Method_SurfTheInternet_<JudgeTimeOver>b__64_0__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_SurfTheInternet_<JudgeTimeOver>b__64_0__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar17;
                      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (__this_01,DAT_182365dcc,pCallback,(MethodInfo *)0x0);
                        uVar20 = 0;
                        pUVar32 = (__this->fields).jialiTrans;
                        if (pUVar32 != (UnityEngine_Transform_array *)0x0) {
                          do {
                            if ((int)pUVar32->max_length <= (int)uVar20) {
                              uVar20 = 0;
                              pUVar32 = (__this->fields).wangbaTrans;
                              if (pUVar32 != (UnityEngine_Transform_array *)0x0) goto LAB_18047b080;
                              break;
                            }
                            if (pUVar32 == (UnityEngine_Transform_array *)0x0) break;
                            if ((uint)pUVar32->max_length <= uVar20) {
                              uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar25,0);
                            }
                            pUVar12 = pUVar32->m_Items[(int)uVar20];
                            if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar29 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar29 == (code *)0x0) {
                                uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar25,0);
                              }
                              DAT_1826cda70 = pcVar29;
                            }
                            lVar24 = (*DAT_1826cda70)(pUVar12);
                            if (lVar24 == 0) break;
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar29 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar29 == (code *)0x0) {
                                uVar25 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar25,0);
                              }
                              DAT_1826ccce0 = pcVar29;
                            }
                            (*DAT_1826ccce0)(lVar24,0);
                            uVar20 = uVar20 + 1;
                            pUVar32 = (__this->fields).jialiTrans;
                          } while (pUVar32 != (UnityEngine_Transform_array *)0x0);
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
  goto LAB_18047b37d;
  while( true ) {
    if (pUVar32 == (UnityEngine_Transform_array *)0x0) break;
    if ((uint)pUVar32->max_length <= uVar20) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pUVar12 = pUVar32->m_Items[(int)uVar20];
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar29 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar29 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826cda70 = pcVar29;
    }
    lVar24 = (*DAT_1826cda70)(pUVar12);
    if (lVar24 == 0) break;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar29 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826ccce0 = pcVar29;
    }
    (*DAT_1826ccce0)(lVar24,1);
    uVar20 = uVar20 + 1;
    pUVar32 = (__this->fields).jialiTrans;
    if (pUVar32 == (UnityEngine_Transform_array *)0x0) break;
LAB_18047ab70:
    if ((int)pUVar32->max_length <= (int)uVar20) {
      pUVar13 = (__this->fields).ExitBtn;
      if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar29 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar29 == (code *)0x0) {
            uVar25 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar25,0);
          }
          DAT_1826cdc30 = pcVar29;
        }
        lVar24 = (*DAT_1826cdc30)(pUVar13);
        if (lVar24 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar29 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar29 == (code *)0x0) {
              uVar25 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar25,0);
            }
            DAT_1826cac48 = pcVar29;
          }
          lVar24 = (*DAT_1826cac48)(lVar24,0);
          if (lVar24 != 0) {
            plVar26 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            SVar30.dateData = (uint64_t)LanguageTools__get_Inst((MethodInfo *)0x0);
            local_res10.dateData = SVar30.dateData;
            pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar23 = STR____2722580;
            if (pSVar22 != (System_Object_array *)0x0) {
              if (STR____2722580 != (Il2CppObject *)0x0) {
                pIVar14 = (((pSVar22->obj).klass)->_1).element_class;
                pIVar15 = STR____2722580->klass;
                cVar18 = FUN_180110520(pIVar14,pIVar15);
                if (cVar18 == '\0') {
                  if (((pIVar15->_2).bitflags2 & 8) == 0) {
LAB_18047b4a3:
                    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar25,0);
                  }
                  if ((((((pIVar14->_2).flags & 0x20) == 0) &&
                       (cVar18 = *(char *)((longlong)&(pIVar14->_1).byval_arg.bits + 2),
                       cVar18 != '\x13')) && (cVar18 != '\x1e')) ||
                     (((pvVar16 = (pIVar14->_1).interopData, pvVar16 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar16 + 0x28) == 0)) ||
                      (lVar24 = FUN_180137c50(pIVar23), lVar24 == 0)))) {
                    pIVar37 = (Il2CppObject *)0x0;
                    if (pIVar14 == DAT_1826be1d8) {
                      pIVar37 = pIVar23;
                    }
                    if (pIVar37 == (Il2CppObject *)0x0) goto LAB_18047b4a3;
                  }
                }
                SVar30.dateData = local_res10.dateData;
              }
              if ((int)pSVar22->max_length == 0) {
                uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
              pSVar22->m_Items[0] = STR____2722580;
              if ((LanguageTools_o *)SVar30.dateData != (LanguageTools_o *)0x0) {
                pSVar31 = LanguageTools__GetLanguage
                                    ((LanguageTools_o *)SVar30.dateData,pSVar22,(MethodInfo *)0x0);
                pSVar33 = STR__270fd88;
                if (pSVar31 != (System_String_o *)0x0) {
                  pSVar33 = pSVar31;
                }
                if (plVar26 != (longlong *)0x0) {
                  (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar33,*(undefined8 *)(*plVar26 + 0x5e8))
                  ;
                  pUVar13 = (__this->fields).ExitBtn;
                  if ((pUVar13 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar34 = (pUVar13->fields).m_OnClick,
                     pUVar34 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar34,0);
                    pUVar13 = (__this->fields).ExitBtn;
                    if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar34 = (pUVar13->fields).m_OnClick;
                      lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar35 = Method_SurfTheInternet_<ShowPanel>b__59_1__;
                      goto LAB_18047b32b;
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    }
  }
  goto LAB_18047b37d;
  while( true ) {
    if (pUVar32 == (UnityEngine_Transform_array *)0x0) break;
    if ((uint)pUVar32->max_length <= uVar20) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pUVar12 = pUVar32->m_Items[(int)uVar20];
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar29 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar29 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826cda70 = pcVar29;
    }
    lVar24 = (*DAT_1826cda70)(pUVar12);
    if (lVar24 == 0) break;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar29 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826ccce0 = pcVar29;
    }
    (*DAT_1826ccce0)(lVar24,1);
    uVar20 = uVar20 + 1;
    pUVar32 = (__this->fields).wangbaTrans;
    if (pUVar32 == (UnityEngine_Transform_array *)0x0) break;
LAB_18047b080:
    if ((int)pUVar32->max_length <= (int)uVar20) {
      pUVar13 = (__this->fields).ExitBtn;
      if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar29 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar29 == (code *)0x0) {
            uVar25 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar25,0);
          }
          DAT_1826cdc30 = pcVar29;
        }
        lVar24 = (*DAT_1826cdc30)(pUVar13);
        if (lVar24 != 0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar29 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar29 == (code *)0x0) {
              uVar25 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar25,0);
            }
            DAT_1826cac48 = pcVar29;
          }
          lVar24 = (*DAT_1826cac48)(lVar24,0);
          if (lVar24 != 0) {
            plVar26 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            SVar30.dateData = (uint64_t)LanguageTools__get_Inst((MethodInfo *)0x0);
            local_res10.dateData = SVar30.dateData;
            pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar23 = STR____2722580;
            if (pSVar22 != (System_Object_array *)0x0) {
              if (STR____2722580 != (Il2CppObject *)0x0) {
                pIVar14 = (((pSVar22->obj).klass)->_1).element_class;
                pIVar15 = STR____2722580->klass;
                cVar18 = FUN_180110520(pIVar14,pIVar15);
                if (cVar18 == '\0') {
                  if (((pIVar15->_2).bitflags2 & 8) == 0) {
LAB_18047b5ab:
                    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar25,0);
                  }
                  if (((((((pIVar14->_2).flags & 0x20) == 0) &&
                        (cVar18 = *(char *)((longlong)&(pIVar14->_1).byval_arg.bits + 2),
                        cVar18 != '\x13')) && (cVar18 != '\x1e')) ||
                      ((pvVar16 = (pIVar14->_1).interopData, pvVar16 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar16 + 0x28) == 0)))) ||
                     (lVar24 = FUN_180137c50(pIVar23), lVar24 == 0)) {
                    pIVar37 = (Il2CppObject *)0x0;
                    if (pIVar14 == DAT_1826be1d8) {
                      pIVar37 = pIVar23;
                    }
                    if (pIVar37 == (Il2CppObject *)0x0) goto LAB_18047b5ab;
                  }
                }
                SVar30.dateData = local_res10.dateData;
              }
              if ((int)pSVar22->max_length == 0) {
                uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar25,0);
              }
              pSVar22->m_Items[0] = STR____2722580;
              if ((LanguageTools_o *)SVar30.dateData != (LanguageTools_o *)0x0) {
                pSVar31 = LanguageTools__GetLanguage
                                    ((LanguageTools_o *)SVar30.dateData,pSVar22,(MethodInfo *)0x0);
                pSVar33 = STR__270fd88;
                if (pSVar31 != (System_String_o *)0x0) {
                  pSVar33 = pSVar31;
                }
                if (plVar26 != (longlong *)0x0) {
                  (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar33,*(undefined8 *)(*plVar26 + 0x5e8))
                  ;
                  pUVar13 = (__this->fields).ExitBtn;
                  if ((pUVar13 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar34 = (pUVar13->fields).m_OnClick,
                     pUVar34 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar34,0);
                    pUVar13 = (__this->fields).ExitBtn;
                    if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar34 = (pUVar13->fields).m_OnClick;
                      lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar35 = Method_SurfTheInternet_<ShowPanel>b__59_0__;
LAB_18047b32b:
                      *(undefined8 *)(lVar24 + 0x10) = *puVar35;
                      *(undefined8 **)(lVar24 + 0x28) = puVar35;
                      *(SurfTheInternet_o **)(lVar24 + 0x20) = __this;
                      if (pUVar34 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar34,lVar24,0);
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
      break;
    }
  }
LAB_18047b37d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$Refresh @ 18047b5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__Refresh(SurfTheInternet_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).isBtn = false;
  SurfTheInternet__RefreshTime(__this,(MethodInfo *)0x0);
  if (DAT_1826c33b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b4 = '\x01';
  }
  pUVar1 = (__this->fields).zdPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_SurfTheInternet_<JudgeTimeOver>b__64_0__;
        (pCallback->fields).super.super.method_ptr =
             *Method_SurfTheInternet_<JudgeTimeOver>b__64_0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar3;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365dcc,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$RefreshTime @ 18047b740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__RefreshTime(SurfTheInternet_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c33bf == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c74 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33bf = '\x01';
  }
  pUVar1 = (__this->fields).TimeText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (pars != (System_Object_array *)0x0) {
    if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR__0___1___2706d98,(((pars->obj).klass)->_1).element_class),
       lVar3 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pars->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pars->m_Items[0] = STR__0___1___2706d98;
    local_res8[0] = (__this->fields).month;
    pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pars->m_Items[1] = pIVar4;
    local_res8[0] = (__this->fields).day;
    pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pars->max_length < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pars->m_Items[2] = pIVar4;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      local_res8[0] = (__this->fields).hh;
      uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
      local_res8[0] = (__this->fields).mm;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar8 = STR__0___1_D2___2_D2__2721f08;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181695030(&local_58,pSVar5,uVar6,uVar7);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar8 = System_String__FormatHelper(0,uVar8,&local_38,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
        pUVar1 = (__this->fields).daobanTimeText;
        pUVar2 = (__this->fields).TimeText;
        if ((pUVar2 != (UnityEngine_UI_Text_o *)0x0) &&
           (uVar8 = (*(pUVar2->klass->vtable)._74_get_text.methodPtr)
                              (pUVar2,(pUVar2->klass->vtable)._74_get_text.method),
           pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018047b9d9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$get_GetRemainingTime @ 18047ba50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SurfTheInternet__get_GetRemainingTime(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33fa = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (float)(__this->fields).unitMoney < (pPVar3->fields)._money;
}


// ==== SurfTheInternet$$JudgeTimeOver @ 18047bb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__JudgeTimeOver(SurfTheInternet_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b4 = '\x01';
  }
  pUVar1 = (__this->fields).zdPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_SurfTheInternet_<JudgeTimeOver>b__64_0__;
        (pCallback->fields).super.super.method_ptr =
             *Method_SurfTheInternet_<JudgeTimeOver>b__64_0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar3;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365dcc,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$BtnDisabled @ 18047bc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__BtnDisabled
               (SurfTheInternet_o *__this,UnityEngine_UI_Button_o *btn,bool _enable,
               MethodInfo *method)

{
  if (btn == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Selectable__set_interactable(btn,_enable,0);
  return;
}


// ==== SurfTheInternet$$ShowPanel @ 18047bca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__ShowPanel
               (SurfTheInternet_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).showTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",trans,(char)method);
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,1);
      if (trans != (UnityEngine_Transform_o *)0x0) {
        pUVar1 = (__this->fields).showTrans;
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb658 = pcVar2;
        }
        (*DAT_1826cb658)(trans,pUVar1,1);
        if (DAT_1826cb600 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsLastSibling()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb600 = pcVar2;
        }
        (*DAT_1826cb600)(trans);
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(trans);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x00018047be0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar3,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$ThisHidePanel @ 18047beb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__ThisHidePanel
               (SurfTheInternet_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826c3385 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3385 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(trans,0,0);
  if (cVar2 == '\0') {
    while (pUVar1 = (__this->fields).showTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(pUVar1);
      if (iVar3 <= iVar7) {
        return;
      }
      pUVar1 = (__this->fields).showTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(pUVar1);
      if (lVar5 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5);
      iVar7 = iVar7 + 1;
    }
  }
  else if (trans != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(trans);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$InitOtherBtn @ 18047c170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__InitOtherBtn(SurfTheInternet_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  UnityEngine_UI_Button_array *pUVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b7 = '\x01';
  }
  pUVar1 = (__this->fields).DaobanIcon;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).DaobanIcon;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar4 = Method_SurfTheInternet_<InitOtherBtn>b__69_0__;
      *(undefined8 *)(lVar5 + 0x10) = *Method_SurfTheInternet_<InitOtherBtn>b__69_0__;
      *(undefined8 **)(lVar5 + 0x28) = puVar4;
      *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
        pUVar3 = (__this->fields).gamesIcon;
        if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
          if ((int)pUVar3->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((pUVar3->m_Items[0] != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar2 = (pUVar3->m_Items[0]->fields).m_OnClick,
             pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
            pUVar3 = (__this->fields).gamesIcon;
            if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
              if ((int)pUVar3->max_length == 0) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              if (pUVar3->m_Items[0] != (UnityEngine_UI_Button_o *)0x0) {
                pUVar2 = (pUVar3->m_Items[0]->fields).m_OnClick;
                lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar4 = Method_SurfTheInternet_<InitOtherBtn>b__69_1__;
                *(undefined8 *)(lVar5 + 0x10) = *Method_SurfTheInternet_<InitOtherBtn>b__69_1__;
                *(undefined8 **)(lVar5 + 0x28) = puVar4;
                *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
                  pUVar3 = (__this->fields).gamesIcon;
                  if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
                    if ((uint)pUVar3->max_length < 2) {
                      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar6,0);
                    }
                    if ((pUVar3->m_Items[1] != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar2 = (pUVar3->m_Items[1]->fields).m_OnClick,
                       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                      pUVar3 = (__this->fields).gamesIcon;
                      if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
                        if ((uint)pUVar3->max_length < 2) {
                          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar6,0);
                        }
                        if (pUVar3->m_Items[1] != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar2 = (pUVar3->m_Items[1]->fields).m_OnClick;
                          lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar4 = Method_SurfTheInternet_<InitOtherBtn>b__69_2__;
                          *(undefined8 *)(lVar5 + 0x10) =
                               *Method_SurfTheInternet_<InitOtherBtn>b__69_2__;
                          *(undefined8 **)(lVar5 + 0x28) = puVar4;
                          *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
                          if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
                            pUVar3 = (__this->fields).gamesIcon;
                            if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
                              if ((uint)pUVar3->max_length < 3) {
                                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar6,0);
                              }
                              if ((pUVar3->m_Items[2] != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar2 = (pUVar3->m_Items[2]->fields).m_OnClick,
                                 pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                                pUVar3 = (__this->fields).gamesIcon;
                                if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
                                  if ((uint)pUVar3->max_length < 3) {
                                    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar6,0);
                                  }
                                  if (pUVar3->m_Items[2] != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar2 = (pUVar3->m_Items[2]->fields).m_OnClick;
                                    lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar4 = Method_SurfTheInternet_<InitOtherBtn>b__69_3__;
                                    *(undefined8 *)(lVar5 + 0x10) =
                                         *Method_SurfTheInternet_<InitOtherBtn>b__69_3__;
                                    *(undefined8 **)(lVar5 + 0x28) = puVar4;
                                    *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
                                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
                                      pUVar3 = (__this->fields).gamesIcon;
                                      if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
                                        if ((uint)pUVar3->max_length < 4) {
                                          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar6,0);
                                        }
                                        if ((pUVar3->m_Items[3] != (UnityEngine_UI_Button_o *)0x0)
                                           && (pUVar2 = (pUVar3->m_Items[3]->fields).m_OnClick,
                                              pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (pUVar2,0);
                                          pUVar3 = (__this->fields).gamesIcon;
                                          if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
                                            if ((uint)pUVar3->max_length < 4) {
                                              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar6,0);
                                            }
                                            if (pUVar3->m_Items[3] != (UnityEngine_UI_Button_o *)0x0
                                               ) {
                                              pUVar2 = (pUVar3->m_Items[3]->fields).m_OnClick;
                                              lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar4 = 
                                              Method_SurfTheInternet_<InitOtherBtn>b__69_4__;
                                              *(undefined8 *)(lVar5 + 0x10) =
                                                   *Method_SurfTheInternet_<InitOtherBtn>b__69_4__;
                                              *(undefined8 **)(lVar5 + 0x28) = puVar4;
                                              *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
                                              if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                              {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (pUVar2,lVar5,0);
                                                pUVar3 = (__this->fields).gamesIcon;
                                                if (pUVar3 != (UnityEngine_UI_Button_array *)0x0) {
                                                  if ((uint)pUVar3->max_length < 5) {
                                                    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar6,0);
                                                  }
                                                  if ((pUVar3->m_Items[4] !=
                                                       (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar2 = (pUVar3->m_Items[4]->fields).
                                                               m_OnClick,
                                                     pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar2,0);
                                                  pUVar3 = (__this->fields).gamesIcon;
                                                  if (pUVar3 != (UnityEngine_UI_Button_array *)0x0)
                                                  {
                                                    if ((uint)pUVar3->max_length < 5) {
                                                      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar6,0);
                                                    }
                                                    if (pUVar3->m_Items[4] !=
                                                        (UnityEngine_UI_Button_o *)0x0) {
                                                      pUVar2 = (pUVar3->m_Items[4]->fields).
                                                               m_OnClick;
                                                      lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar4 = 
                                                  Method_SurfTheInternet_<InitOtherBtn>b__69_5__;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_SurfTheInternet_<InitOtherBtn>b__69_5__;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar4;
                                                  *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar5,0);
                                                    pUVar1 = (__this->fields).pcExitBtn;
                                                    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar2 = (pUVar1->fields).m_OnClick,
                                                          pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar2,0);
                                                  pUVar1 = (__this->fields).pcExitBtn;
                                                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).m_OnClick;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar4 = 
                                                  Method_SurfTheInternet_<InitOtherBtn>b__69_6__;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_SurfTheInternet_<InitOtherBtn>b__69_6__;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar4;
                                                  *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar5,0);
                                                    pUVar1 = (__this->fields).videoExitBtn;
                                                    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar2 = (pUVar1->fields).m_OnClick,
                                                          pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar2,0);
                                                  pUVar1 = (__this->fields).videoExitBtn;
                                                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).m_OnClick;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar4 = 
                                                  Method_SurfTheInternet_<InitOtherBtn>b__69_7__;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_SurfTheInternet_<InitOtherBtn>b__69_7__;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar4;
                                                  *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar5,0);
                                                    pUVar1 = (__this->fields).gameExitBtn;
                                                    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar2 = (pUVar1->fields).m_OnClick,
                                                          pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar2,0);
                                                  pUVar1 = (__this->fields).gameExitBtn;
                                                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).m_OnClick;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar4 = 
                                                  Method_SurfTheInternet_<InitOtherBtn>b__69_8__;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_SurfTheInternet_<InitOtherBtn>b__69_8__;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar4;
                                                  *(SurfTheInternet_o **)(lVar5 + 0x20) = __this;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar5,0);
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$OnInit @ 18047c790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__OnInit(SurfTheInternet_o *__this,MethodInfo *method)

{
  NewAppPanel_o *__this_00;
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33a3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33a3 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).newsAppPanel;
  if (__this_00 != (NewAppPanel_o *)0x0) {
    NewAppPanel__Init(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).WangDianIcon;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_OnClick,
       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar1 = (__this->fields).WangDianIcon;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_SurfTheInternet_<OnInit>b__70_0__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_SurfTheInternet_<OnInit>b__70_0__;
        *(undefined8 **)(lVar4 + 0x28) = puVar3;
        *(SurfTheInternet_o **)(lVar4 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
          pUVar1 = (__this->fields).PCIcon;
          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar2 = (pUVar1->fields).m_OnClick,
             pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
            pUVar1 = (__this->fields).PCIcon;
            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar2 = (pUVar1->fields).m_OnClick;
              lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar3 = Method_SurfTheInternet_<OnInit>b__70_1__;
              *(undefined8 *)(lVar4 + 0x10) = *Method_SurfTheInternet_<OnInit>b__70_1__;
              *(undefined8 **)(lVar4 + 0x28) = puVar3;
              *(SurfTheInternet_o **)(lVar4 + 0x20) = __this;
              if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                pUVar1 = (__this->fields).VideoIcon;
                if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar2 = (pUVar1->fields).m_OnClick,
                   pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                  pUVar1 = (__this->fields).VideoIcon;
                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar2 = (pUVar1->fields).m_OnClick;
                    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar3 = Method_SurfTheInternet_<OnInit>b__70_2__;
                    *(undefined8 *)(lVar4 + 0x10) = *Method_SurfTheInternet_<OnInit>b__70_2__;
                    *(undefined8 **)(lVar4 + 0x28) = puVar3;
                    *(SurfTheInternet_o **)(lVar4 + 0x20) = __this;
                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                      pUVar1 = (__this->fields).GameIcon;
                      if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar2 = (pUVar1->fields).m_OnClick,
                         pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                        pUVar1 = (__this->fields).GameIcon;
                        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar2 = (pUVar1->fields).m_OnClick;
                          lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar3 = Method_SurfTheInternet_<OnInit>b__70_3__;
                          *(undefined8 *)(lVar4 + 0x10) = *Method_SurfTheInternet_<OnInit>b__70_3__;
                          *(undefined8 **)(lVar4 + 0x28) = puVar3;
                          *(SurfTheInternet_o **)(lVar4 + 0x20) = __this;
                          if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                            pUVar1 = (__this->fields).NewIcon;
                            if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar2 = (pUVar1->fields).m_OnClick,
                               pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                              pUVar1 = (__this->fields).NewIcon;
                              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar2 = (pUVar1->fields).m_OnClick;
                                lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar3 = Method_SurfTheInternet_<OnInit>b__70_4__;
                                *(undefined8 *)(lVar4 + 0x10) =
                                     *Method_SurfTheInternet_<OnInit>b__70_4__;
                                *(undefined8 **)(lVar4 + 0x28) = puVar3;
                                *(SurfTheInternet_o **)(lVar4 + 0x20) = __this;
                                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                                  pUVar1 = (__this->fields).backBtn;
                                  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                                     (pUVar2 = (pUVar1->fields).m_OnClick,
                                     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                                    pUVar1 = (__this->fields).backBtn;
                                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar2 = (pUVar1->fields).m_OnClick;
                                      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar3 = Method_SurfTheInternet_<OnInit>b__70_5__;
                                      *(undefined8 *)(lVar4 + 0x10) =
                                           *Method_SurfTheInternet_<OnInit>b__70_5__;
                                      *(undefined8 **)(lVar4 + 0x28) = puVar3;
                                      *(SurfTheInternet_o **)(lVar4 + 0x20) = __this;
                                      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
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


// ==== SurfTheInternet$$NewApp @ 18047cac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__NewApp(SurfTheInternet_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  SurfTheInternet_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3437 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c5c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3437 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18047cb7b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18047cb7b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca0e40(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SurfTheInternet_<NewApp>d__71>__
               );
  return;
}


// ==== SurfTheInternet$$<ShowPanel>b__59_0 @ 18047cbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<ShowPanel>b__59_0(SurfTheInternet_o *__this,MethodInfo *method)

{
  SurfTheInternet__IsClickEsc(__this,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$IsClickEsc @ 18047cbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__IsClickEsc(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  NewAppPanel_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  System_Object_array *objs;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  
  if (DAT_1826c3443 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3443 = '\x01';
  }
  pUVar7 = (__this->fields).showTrans;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar4 = (*DAT_1826ca918)(pUVar7);
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        pUVar7 = (UnityEngine_Transform_o *)0x0;
        goto LAB_18047cd8b;
      }
      pUVar7 = (__this->fields).showTrans;
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_18047d02b;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(pUVar7);
      if (lVar6 == 0) goto LAB_18047d02b;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(lVar6);
      if (lVar6 == 0) goto LAB_18047d02b;
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar5 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cc8b0 = pcVar5;
      }
      cVar3 = (*DAT_1826cc8b0)(lVar6);
    } while (cVar3 == '\0');
    pUVar7 = (__this->fields).showTrans;
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(pUVar7,iVar4);
LAB_18047cd8b:
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Equality(pUVar7,0);
      if (cVar3 == '\0') {
        SurfTheInternet__ThisHidePanel(__this,pUVar7,(MethodInfo *)0x0);
      }
      else if ((__this->fields).ESC == false) {
        (__this->fields).ESC = true;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((__this->fields).isWangBa == false) {
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar1->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
            SurfTheInternet__ThisHidePanel(__this,(__this->fields).ReSumPanel,(MethodInfo *)0x0);
            __this_01 = (__this->fields).newsAppPanel;
            if (__this_01 != (NewAppPanel_o *)0x0) {
              NewAppPanel__Hide(__this_01,(MethodInfo *)0x0);
              SurfTheInternet__ThisHidePanel
                        (__this,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
              SurfTheInternet__SmallOverAction(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
        else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_02 = (pFVar1->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR____________________2722048 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR____________________2722048,
                                      (((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pars->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pars->m_Items[0] = STR____________________2722048;
            if ((__this_03 != (LanguageTools_o *)0x0) &&
               (pSVar8 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
               objs != (System_Object_array *)0x0)) {
              if ((pSVar8 != (System_String_o *)0x0) &&
                 (lVar6 = FUN_18011e180(pSVar8,(((objs->obj).klass)->_1).element_class), lVar6 == 0)
                 ) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)objs->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pSVar8;
              pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar2 = Method_SurfTheInternet_<IsClickEsc>b__73_0__;
              pIVar9[1].klass = (Il2CppClass *)*Method_SurfTheInternet_<IsClickEsc>b__73_0__;
              pIVar9[2].monitor = puVar2;
              pIVar9[2].klass = (Il2CppClass *)__this;
              lVar6 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[1] = pIVar9;
              pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar2 = Method_SurfTheInternet_<IsClickEsc>b__73_1__;
              pIVar9[1].klass = (Il2CppClass *)*Method_SurfTheInternet_<IsClickEsc>b__73_1__;
              pIVar9[2].monitor = puVar2;
              pIVar9[2].klass = (Il2CppClass *)__this;
              lVar6 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)objs->max_length < 3) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[2] = pIVar9;
              if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_02,0xc,false,objs,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_18047d02b;
      }
      return;
    }
  }
LAB_18047d02b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$GetShowPanelNow @ 18047d100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
SurfTheInternet__GetShowPanelNow(SurfTheInternet_o *__this,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 uVar6;
  
  pUVar5 = (__this->fields).showTrans;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar5);
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return (UnityEngine_Transform_o *)0x0;
      }
      pUVar5 = (__this->fields).showTrans;
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_18047d251;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(pUVar5);
      if (lVar4 == 0) goto LAB_18047d251;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) goto LAB_18047d251;
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc8b0 = pcVar3;
      }
      cVar1 = (*DAT_1826cc8b0)(lVar4);
    } while (cVar1 == '\0');
    pUVar5 = (__this->fields).showTrans;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(pUVar5,iVar2,0);
      return pUVar5;
    }
  }
LAB_18047d251:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$GameOver @ 18047d2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__GameOver(SurfTheInternet_o *__this,MethodInfo *method)

{
  NewAppPanel_o *__this_00;
  
  __this_00 = (__this->fields).newsAppPanel;
  if (__this_00 == (NewAppPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  NewAppPanel__Hide(__this_00,(MethodInfo *)0x0);
  SurfTheInternet__ThisHidePanel(__this,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
  SurfTheInternet__SmallOverAction(__this,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$Update @ 18047d300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__Update(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar2;
  char cVar3;
  code *pcVar4;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  
  if (DAT_1826c33c5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c5 = '\x01';
  }
  if ((__this->fields).ESC == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d4a60 = pcVar4;
    }
    cVar3 = (*DAT_1826d4a60)(0x1b);
    if (cVar3 != '\0') {
      SurfTheInternet__IsClickEsc(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).ESC == false) {
      if (DAT_1826d4a70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d4a70 = pcVar4;
      }
      cVar3 = (*DAT_1826d4a70)(1);
      if ((cVar3 != '\0') && ((__this->fields).ESC == false)) {
        (__this->fields).ESC = true;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((__this->fields).isWangBa == false) {
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar1->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
            SurfTheInternet__ThisHidePanel(__this,(__this->fields).ReSumPanel,(MethodInfo *)0x0);
            SurfTheInternet__GameOver(__this,(MethodInfo *)0x0);
            return;
          }
        }
        else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar1->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR____________________2722048 != (Il2CppObject *)0x0) &&
               (lVar5 = FUN_18011e180(STR____________________2722048,
                                      (((pars->obj).klass)->_1).element_class), lVar5 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pars->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pars->m_Items[0] = STR____________________2722048;
            if ((__this_02 != (LanguageTools_o *)0x0) &&
               (pSVar6 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
               objs != (System_Object_array *)0x0)) {
              if ((pSVar6 != (System_String_o *)0x0) &&
                 (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)
                 ) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((int)objs->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pSVar6;
              pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar2 = Method_SurfTheInternet_<Update>b__77_0__;
              pIVar7[1].klass = (Il2CppClass *)*Method_SurfTheInternet_<Update>b__77_0__;
              pIVar7[2].monitor = puVar2;
              pIVar7[2].klass = (Il2CppClass *)__this;
              lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((uint)objs->max_length < 2) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              objs->m_Items[1] = pIVar7;
              pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar2 = Method_SurfTheInternet_<Update>b__77_1__;
              pIVar7[1].klass = (Il2CppClass *)*Method_SurfTheInternet_<Update>b__77_1__;
              pIVar7[2].monitor = puVar2;
              pIVar7[2].klass = (Il2CppClass *)__this;
              lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((uint)objs->max_length < 3) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              objs->m_Items[2] = pIVar7;
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0xc,false,objs,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
  return;
}


// ==== SurfTheInternet$$ReleaseSmallGame @ 18047d6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__ReleaseSmallGame(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pSVar2;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_res18 [16];
  
  if (DAT_1826c33dc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33dc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    pSVar2 = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,pSVar2,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_MessageManager;
        pSVar2 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res18[0] = 1;
        pIVar3 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
        if (pSVar2 != (System_Object_array *)0x0) {
          if (pIVar3 != (Il2CppObject *)0x0) {
            lVar4 = FUN_18011e180(pIVar3,(((pSVar2->obj).klass)->_1).element_class);
            if (lVar4 == 0) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
          }
          if ((int)pSVar2->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pSVar2->m_Items[0] = pIVar3;
          if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_01,0x138a,pSVar2,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$SmallOverAction @ 18047d860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__SmallOverAction(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  FrameWork_SceneManager_o *__this_03;
  System_Object_array *pSVar2;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_res18 [16];
  
  if (DAT_1826c3416 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3416 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_EnvirSwitch(__this_00,true,(MethodInfo *)0x0);
    if (DAT_1826c33dc == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c78 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c7c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c33dc = '\x01';
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      pSVar2 = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,7,false,pSVar2,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_02 = (pFVar1->fields).m_MessageManager;
          pSVar2 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = 1;
          pIVar3 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
          if (pSVar2 != (System_Object_array *)0x0) {
            if (pIVar3 != (Il2CppObject *)0x0) {
              lVar4 = FUN_18011e180(pIVar3,(((pSVar2->obj).klass)->_1).element_class);
              if (lVar4 == 0) {
                uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
            }
            if ((int)pSVar2->max_length == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pSVar2->m_Items[0] = pIVar3;
            if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_02,0x138a,pSVar2,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_03 = (pFVar1->fields).m_SceneManager,
                 __this_03 != (FrameWork_SceneManager_o *)0x0)) {
                FrameWork_SceneManager__CheckTaskTrigger(__this_03,(MethodInfo *)0x0);
                return;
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


// ==== SurfTheInternet$$<ShowNewTipPanel>b__57_0 @ 18047da90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<ShowNewTipPanel>b__57_0(SurfTheInternet_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  SurfTheInternet__NewApp(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).GuangGaoPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00018047db0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<ShowPanel>b__59_1 @ 18047db50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<ShowPanel>b__59_1(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  NewAppPanel_o *__this_01;
  
  if (DAT_1826c33a0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33a0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    SurfTheInternet__ThisHidePanel(__this,(__this->fields).ReSumPanel,(MethodInfo *)0x0);
    __this_01 = (__this->fields).newsAppPanel;
    if (__this_01 != (NewAppPanel_o *)0x0) {
      NewAppPanel__Hide(__this_01,(MethodInfo *)0x0);
      SurfTheInternet__ThisHidePanel(__this,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
      SurfTheInternet__SmallOverAction(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<JudgeTimeOver>b__64_0 @ 18047dc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<JudgeTimeOver>b__64_0(SurfTheInternet_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined8 *puVar7;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c340e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c340e = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(__this,0,0);
  if (cVar8 == '\0') {
    return;
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  lVar10 = (*DAT_1826cda70)(__this);
  if (lVar10 == 0) goto LAB_18047df07;
  if (DAT_1826cc8b0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cc8b0 = pcVar9;
  }
  cVar8 = (*DAT_1826cc8b0)(lVar10);
  if (cVar8 == '\0') {
    return;
  }
  if ((float)(__this->fields).nowTime <= 0.0) {
    pUVar1 = (__this->fields).continueBtn;
    if ((pUVar1 == (UnityEngine_UI_Button_o *)0x0) ||
       (pUVar2 = (pUVar1->fields).m_OnClick,
       pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_18047df07;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).continueBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18047df07;
    pUVar2 = (pUVar1->fields).m_OnClick;
    lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_SurfTheInternet_<JudgeTimeOver>b__64_1__;
    *(undefined8 *)(lVar10 + 0x10) = *Method_SurfTheInternet_<JudgeTimeOver>b__64_1__;
    *(undefined8 **)(lVar10 + 0x28) = puVar7;
    *(SurfTheInternet_o **)(lVar10 + 0x20) = __this;
    if (pUVar2 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_18047df07;
    UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar10);
    pUVar1 = (__this->fields).continueBtn;
    if (DAT_1826c33fa == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d40 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d44 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c33fa = '\x01';
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 == (PlayerConf_o *)0x0)) ||
       (pUVar1 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_18047df07;
    UnityEngine_UI_Selectable__set_interactable
              (pUVar1,CONCAT71((int7)((ulonglong)pPVar5 >> 8),
                               (float)(__this->fields).unitMoney < (pPVar5->fields)._money));
    SurfTheInternet__ShowPanel(__this,(__this->fields).ReSumPanel,(MethodInfo *)0x0);
  }
  pUVar6 = (__this->fields).zdPanel;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(pUVar6);
    if (lVar10 != 0) {
      UnityEngine_GameObject__SetActive(lVar10,0,0);
      return;
    }
  }
LAB_18047df07:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<JudgeTimeOver>b__64_1 @ 18047df40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<JudgeTimeOver>b__64_1(SurfTheInternet_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int32_t local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c33e8 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cfc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e8 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar3 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[0] = pIVar3;
      local_res18[0] = (__this->fields).unitMoney;
      uVar5 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar6 = STR___0__2732c30;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar5);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      pIVar3 = (Il2CppObject *)System_String__FormatHelper(0,uVar6,&local_28);
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[1] = pIVar3;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        SurfTheInternet__ThisHidePanel(__this,(__this->fields).ReSumPanel,(MethodInfo *)0x0);
        piVar1 = &(__this->fields).nowTime;
        *piVar1 = *piVar1 + 0x3c;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_0 @ 18047e150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_0(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c33c0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ca4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
    SurfTheInternet__ThisHidePanel(__this,(__this->fields).GamePanel,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).DaobanPanel;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x00018047e268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_1 @ 18047e2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_1(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  intptr_t *piVar3;
  System_Object_array *pSVar4;
  System_Action_o *act;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t local_res18 [4];
  
  if (DAT_1826c3382 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3382 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).isWangBa == false) {
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_UIManager;
        pSVar4 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0x94,false,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_9;
      if (act == (System_Action_o *)0x0) {
        if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)SurfTheInternet_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_9__;
        (act->fields).super.super.method_ptr = *Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_9__;
        (act->fields).super.super.method = (intptr_t)piVar3;
        (act->fields).super.super.m_target = pIVar5;
        SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_9 = act;
      }
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields).nowTime;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar4->m_Items[0] = pIVar5;
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0x94,act,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_2 @ 18047e500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_2(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  intptr_t *piVar3;
  System_Object_array *pSVar4;
  System_Action_o *act;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t local_res18 [4];
  
  if (DAT_1826c33e7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).isWangBa == false) {
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_UIManager;
        pSVar4 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0xad,false,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_10;
      if (act == (System_Action_o *)0x0) {
        if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)SurfTheInternet_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_10__;
        (act->fields).super.super.method_ptr = *Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_10__;
        (act->fields).super.super.method = (intptr_t)piVar3;
        (act->fields).super.super.m_target = pIVar5;
        SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_10 = act;
      }
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields).nowTime;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar4->m_Items[0] = pIVar5;
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0xad,act,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_3 @ 18047e760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_3(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  intptr_t *piVar3;
  System_Object_array *pSVar4;
  System_Action_o *act;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t local_res18 [4];
  
  if (DAT_1826c3387 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3387 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).isWangBa == false) {
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_UIManager;
        pSVar4 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0xba,false,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_11;
      if (act == (System_Action_o *)0x0) {
        if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)SurfTheInternet_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_11__;
        (act->fields).super.super.method_ptr = *Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_11__;
        (act->fields).super.super.method = (intptr_t)piVar3;
        (act->fields).super.super.m_target = pIVar5;
        SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_11 = act;
      }
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields).nowTime;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar4->m_Items[0] = pIVar5;
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0xba,act,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_4 @ 18047e9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_4(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  intptr_t *piVar3;
  System_Object_array *pSVar4;
  System_Action_o *act;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t local_res18 [4];
  
  if (DAT_1826c33a1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33a1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).isWangBa == false) {
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_UIManager;
        pSVar4 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0xd7,false,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_12;
      if (act == (System_Action_o *)0x0) {
        if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)SurfTheInternet_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_12__;
        (act->fields).super.super.method_ptr = *Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_12__;
        (act->fields).super.super.method = (intptr_t)piVar3;
        (act->fields).super.super.m_target = pIVar5;
        SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_12 = act;
      }
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields).nowTime;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar4->m_Items[0] = pIVar5;
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0xd7,act,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_5 @ 18047ec20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_5(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  intptr_t *piVar3;
  System_Object_array *pSVar4;
  System_Action_o *act;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t local_res18 [4];
  
  if (DAT_1826c33f2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ccc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).isWangBa == false) {
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_UIManager;
        pSVar4 = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0xe4,false,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      act = SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_13;
      if (act == (System_Action_o *)0x0) {
        if ((((SurfTheInternet_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SurfTheInternet_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)SurfTheInternet_<>c_TypeInfo->static_fields->__9;
        act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_13__;
        (act->fields).super.super.method_ptr = *Method_SurfTheInternet_<>c_<InitOtherBtn>b__69_13__;
        (act->fields).super.super.method = (intptr_t)piVar3;
        (act->fields).super.super.m_target = pIVar5;
        SurfTheInternet_<>c_TypeInfo->static_fields->__9__69_13 = act;
      }
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields).nowTime;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((pIVar5 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pSVar4->m_Items[0] = pIVar5;
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,0xe4,act,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_6 @ 18047ee80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_6(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3376 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3376 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  SurfTheInternet__ThisHidePanel(__this,(__this->fields).PCPanel,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_7 @ 18047ef30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_7(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3433 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cdc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3433 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  SurfTheInternet__ThisHidePanel(__this,(__this->fields).VideoPanel,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$<InitOtherBtn>b__69_8 @ 18047efe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<InitOtherBtn>b__69_8(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c343c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ce4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c343c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  SurfTheInternet__ThisHidePanel(__this,(__this->fields).GamePanel,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$<OnInit>b__70_0 @ 18047f090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<OnInit>b__70_0(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  bool bVar3;
  System_Object_array *objs;
  Il2CppObject *pIVar4;
  longlong lVar5;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar6;
  undefined8 uVar7;
  FrameWork_UIManager_o *__this_03;
  int32_t panelName;
  undefined4 local_res18 [4];
  
  if (DAT_1826c33ee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ee = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
    bVar3 = PlayerDataSystem__isHoldId(__this_00,0x13,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (bVar3) {
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound
                  (__this_01,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((__this->fields).isWangBa == false) {
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_03 = (pFVar1->fields).m_UIManager;
            objs = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
            if (__this_03 != (FrameWork_UIManager_o *)0x0) {
              panelName = 0x93;
LAB_18047f1d7:
              FrameWork_UIManager__ShowPanel(__this_03,panelName,false,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
        else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_03 = (pFVar1->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = 1;
          pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if (objs != (System_Object_array *)0x0) {
            if ((pIVar4 != (Il2CppObject *)0x0) &&
               (lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class), lVar5 == 0))
            {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((int)objs->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            objs->m_Items[0] = pIVar4;
            if (__this_03 != (FrameWork_UIManager_o *)0x0) {
              panelName = 0x93;
              goto LAB_18047f1d7;
            }
          }
        }
      }
    }
    else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_03 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR___________27227d0 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR___________27227d0,(((pars->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pars->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pars->m_Items[0] = STR___________27227d0;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar6 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar6 != (System_String_o *)0x0) &&
             (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)objs->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar6;
          if (__this_03 != (FrameWork_UIManager_o *)0x0) {
            panelName = 0xc1;
            goto LAB_18047f1d7;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<OnInit>b__70_1 @ 18047f3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<OnInit>b__70_1(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  float local_res18 [4];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1826c3380 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3380 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).reSumText;
    local_res18[0] =
         ((float)(__this->fields).unitMoney / DAT_1823666b0) * (float)(__this->fields).nowTime;
    uVar4 = FUN_18011de60(float_TypeInfo,local_res18);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR___27223b8 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR___27223b8,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0
         )) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pSVar6->m_Items[0] = STR___27223b8;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        uVar3 = STR__0_F0__1__2722d70;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_181694f60(&local_68,uVar4,pSVar8);
        local_48 = local_68;
        uStack_40 = uStack_60;
        local_38 = local_58;
        uStack_30 = uStack_50;
        uVar4 = System_String__FormatHelper(0,uVar3,&local_48,0);
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,uVar4,(pUVar2->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).reSumTimeText;
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar6 != (System_Object_array *)0x0) {
            if ((STR______0____27227f8 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(STR______0____27227f8,
                                      (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
              uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            pSVar6->m_Items[0] = STR______0____27227f8;
            System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar9 = (Il2CppObject *)System_Number__FormatSingle();
            if ((pIVar9 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(pIVar9,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)
               ) {
              uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            if ((uint)pSVar6->max_length < 2) {
              uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            pSVar6->m_Items[1] = pIVar9;
            if (pLVar5 != (LanguageTools_o *)0x0) {
              pSVar10 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
              pSVar8 = STR__270fd88;
              if (pSVar10 != (System_String_o *)0x0) {
                pSVar8 = pSVar10;
              }
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar8);
                SurfTheInternet__ShowPanel(__this,(__this->fields).PCPanel,(MethodInfo *)0x0);
                return;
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


// ==== SurfTheInternet$$<OnInit>b__70_2 @ 18047f770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<OnInit>b__70_2(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3391 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3391 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
  SurfTheInternet__ShowPanel(__this,(__this->fields).VideoPanel,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$<OnInit>b__70_3 @ 18047f820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<OnInit>b__70_3(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c33ea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ea = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_SurfTheInter_Click_2722508,(MethodInfo *)0x0);
  SurfTheInternet__ShowPanel(__this,(__this->fields).GamePanel,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$<OnInit>b__70_4 @ 18047f8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<OnInit>b__70_4(SurfTheInternet_o *__this,MethodInfo *method)

{
  SurfTheInternet__NewApp(__this,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$<OnInit>b__70_5 @ 18047f8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<OnInit>b__70_5(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  NewAppPanel_o *__this_01;
  
  if (DAT_1826c33bb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33bb = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    SurfTheInternet__ThisHidePanel(__this,(__this->fields).ReSumPanel,(MethodInfo *)0x0);
    __this_01 = (__this->fields).newsAppPanel;
    if (__this_01 != (NewAppPanel_o *)0x0) {
      NewAppPanel__Hide(__this_01,(MethodInfo *)0x0);
      SurfTheInternet__ThisHidePanel(__this,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
      SurfTheInternet__SmallOverAction(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<NewApp>b__71_0 @ 18047f9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<NewApp>b__71_0(SurfTheInternet_o *__this,MethodInfo *method)

{
  NewAppPanel_o *__this_00;
  
  __this_00 = (__this->fields).newsAppPanel;
  if (__this_00 == (NewAppPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  NewAppPanel__Show(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SurfTheInternet$$<IsClickEsc>b__73_0 @ 18047f9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<IsClickEsc>b__73_0(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  NewAppPanel_o *__this_01;
  
  if (DAT_1826c33df == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48cec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33df = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    SurfTheInternet__ThisHidePanel(__this,(__this->fields).ReSumPanel,(MethodInfo *)0x0);
    __this_01 = (__this->fields).newsAppPanel;
    if (__this_01 != (NewAppPanel_o *)0x0) {
      NewAppPanel__Hide(__this_01,(MethodInfo *)0x0);
      SurfTheInternet__ThisHidePanel(__this,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
      SurfTheInternet__SmallOverAction(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet$$<Update>b__77_1 @ 18047fad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<Update>b__77_1(SurfTheInternet_o *__this,MethodInfo *method)

{
  (__this->fields).ESC = false;
  return;
}


// ==== SurfTheInternet$$<Update>b__77_0 @ 18047fae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet__<Update>b__77_0(SurfTheInternet_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  NewAppPanel_o *__this_01;
  
  if (DAT_1826c33f3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48d34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33f3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    SurfTheInternet__ThisHidePanel(__this,(__this->fields).ReSumPanel,(MethodInfo *)0x0);
    __this_01 = (__this->fields).newsAppPanel;
    if (__this_01 != (NewAppPanel_o *)0x0) {
      NewAppPanel__Hide(__this_01,(MethodInfo *)0x0);
      SurfTheInternet__ThisHidePanel(__this,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
      SurfTheInternet__SmallOverAction(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SurfTheInternet.<>c$$.cctor @ 1807f4000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SurfTheInternet_<>c___cctor(MethodInfo *method)

{
  SurfTheInternet___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4809 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53264 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4809 = '\x01';
  }
  pSVar1 = (SurfTheInternet___c_o *)FUN_18011e230(SurfTheInternet_<>c_TypeInfo);
  SurfTheInternet_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


