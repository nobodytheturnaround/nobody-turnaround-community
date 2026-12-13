// ==== NewAppPanel.<Show>d__8$$MoveNext -> FUN_1805120d0 @ 1805120d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805120d0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  OnLineShopSystem_o *pOVar6;
  OnLineShopModel_o *pOVar7;
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *pSVar8;
  undefined8 uVar9;
  PlayerConf_o *pPVar10;
  PlayerDataSystem_o *pPVar11;
  PlayerDataModel_o *pPVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  System_Int32_array *pSVar14;
  FrameWork_DataManager_o *pFVar15;
  StallSystem_o *__this;
  char cVar16;
  bool bVar17;
  undefined4 uVar18;
  int32_t iVar19;
  TimeAsyncUtil_o *pTVar20;
  LanguageTools_o *pLVar21;
  System_Object_array *pSVar22;
  OnlingShopEventConfig_o *pOVar23;
  longlong lVar24;
  System_String_o *pSVar25;
  System_String_o *pSVar26;
  UnityEngine_GameObject_o *pUVar27;
  code *pcVar28;
  longlong lVar29;
  longlong *plVar30;
  System_String_o *pSVar31;
  Il2CppObject *pIVar32;
  undefined8 uVar33;
  LocalBaoNewsConfig_o *pLVar34;
  UnityEngine_Transform_o *_transform;
  UnityEngine_UI_Text_o *pUVar35;
  ET_ETTask_bool__o *pEVar36;
  int iVar37;
  int *piVar38;
  int iVar39;
  int iVar40;
  ET_ETTask_bool__o *local_res10;
  longlong local_res18;
  longlong local_res20;
  int local_e8 [8];
  System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  int *local_78;
  int *local_70;
  
  local_res10 = param_2;
  local_70 = param_1;
  if (DAT_1826c3690 == '\0') {
    local_c8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50584 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3690 = '\x01';
  }
  local_78 = local_e8;
  iVar40 = *param_1;
  lVar29 = *(longlong *)(param_1 + 10);
  local_res18 = lVar29;
  local_res20 = lVar29;
  if (iVar40 == 0) {
LAB_18051223a:
    local_78 = local_e8;
    if (iVar40 != 0) goto LAB_1805123db;
    pEVar36 = *(ET_ETTask_bool__o **)(param_1 + 0x1e);
    if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      *param_1 = -1;
      pEVar36 = (ET_ETTask_bool__o *)0x0;
      local_78 = local_e8;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar36->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar36->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
        local_78 = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar36);
      }
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      *param_1 = -1;
      local_78 = local_e8;
    }
    do {
      if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_1800028d0(pEVar36);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      if (*(OnLineEventInfo_o **)(param_1 + 0x1c) == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pOVar23 = OnLineEventInfo__get_config
                          (*(OnLineEventInfo_o **)(param_1 + 0x1c),(MethodInfo *)0x0);
      if (pOVar23 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar25 = (pOVar23->fields).itmeTitle;
      if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar25 != (System_String_o *)0x0) &&
         (lVar24 = FUN_18011e180(pSVar25,(((pSVar22->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      if ((int)pSVar22->max_length == 0) {
        uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      pSVar22->m_Items[0] = (Il2CppObject *)pSVar25;
      if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
      pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
      if (*(OnLineEventInfo_o **)(param_1 + 0x1c) == (OnLineEventInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pOVar23 = OnLineEventInfo__get_config
                          (*(OnLineEventInfo_o **)(param_1 + 0x1c),(MethodInfo *)0x0);
      if (pOVar23 == (OnlingShopEventConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar26 = (pOVar23->fields).itemName;
      if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar26 != (System_String_o *)0x0) &&
         (lVar24 = FUN_18011e180(pSVar26,(((pSVar22->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      if ((int)pSVar22->max_length == 0) {
        uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      pSVar22->m_Items[0] = (Il2CppObject *)pSVar26;
      if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar26 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
      if (local_res20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar33 = *(undefined8 *)(lVar29 + 0x18);
      uVar9 = *(undefined8 *)(lVar29 + 0x20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar27 = (UnityEngine_GameObject_o *)
                UnityEngine_Object__Instantiate<object>
                          (uVar33,uVar9,Method_UnityEngine_Object_Instantiate<GameObject>__);
      uVar33 = STR_Title_ZX_270fa58;
      if (pUVar27 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar28 == (code *)0x0) {
          uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar33,0);
        }
        DAT_1826cbf40 = pcVar28;
      }
      lVar29 = (*DAT_1826cbf40)(pUVar27);
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar29 = UnityEngine_Transform__Find(lVar29,uVar33,0);
      if (DAT_1826c4cb8 == '\0') {
        local_98 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
        uStack_90 = 0;
        local_88 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_98);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar30 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar29,Method_UnityEngine_Component_GetComponent<Image>__);
      local_98 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)
                 CONCAT44(_UNK_1823674b4,_DAT_1823674b0);
      uStack_90 = CONCAT44(_UNK_1823674bc,_UNK_1823674b8);
      if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar37 = 0;
      iVar40 = 0;
      iVar39 = 4;
      do {
        *(undefined4 *)((longlong)local_e8 + (longlong)iVar40 + 0x20) =
             *(undefined4 *)((longlong)&local_98 + (longlong)iVar40);
        iVar37 = iVar37 + 1;
        iVar40 = iVar39;
        iVar39 = iVar39 + 4;
      } while (iVar37 < 4);
      local_98 = local_c8;
      uStack_90 = uStack_c0;
      (**(code **)(*plVar30 + 0x2a0))(plVar30,&local_98);
      uVar33 = STR_Title_ZX_Text_270f6a8;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar28 == (code *)0x0) {
          uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar33,0);
        }
        DAT_1826cbf40 = pcVar28;
      }
      lVar29 = (*DAT_1826cbf40)(pUVar27);
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar29 = UnityEngine_Transform__Find(lVar29,uVar33);
      if (DAT_1826c4cea == '\0') {
        local_98 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
        uStack_90 = 0;
        local_88 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar30 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
      pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR____2711320 != (Il2CppObject *)0x0) &&
         (lVar29 = FUN_18011e180(STR____2711320,(((pSVar22->obj).klass)->_1).element_class),
         lVar29 == 0)) {
        uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      if ((int)pSVar22->max_length == 0) {
        uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      pSVar22->m_Items[0] = STR____2711320;
      if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar31 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
      if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar31,*(undefined8 *)(*plVar30 + 0x5e8));
      uVar33 = STR_Title_NewTitle_2710458;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar28 == (code *)0x0) {
          uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar33,0);
        }
        DAT_1826cbf40 = pcVar28;
      }
      lVar29 = (*DAT_1826cbf40)(pUVar27);
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar29 = UnityEngine_Transform__Find(lVar29,uVar33,0);
      if (DAT_1826c4cea == '\0') {
        local_98 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
        uStack_90 = 0;
        local_88 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_98);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar30 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar25,*(undefined8 *)(*plVar30 + 0x5e8));
      uVar33 = STR_Text_2712788;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar28 == (code *)0x0) {
          uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar33,0);
        }
        DAT_1826cbf40 = pcVar28;
      }
      lVar29 = (*DAT_1826cbf40)(pUVar27);
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar29 = UnityEngine_Transform__Find(lVar29,uVar33,0);
      if (DAT_1826c4cea == '\0') {
        local_98 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
        uStack_90 = 0;
        local_88 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_98);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar30 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar26);
      pSVar25 = STR_Date_2711248;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar28 == (code *)0x0) {
          uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar33,0);
        }
        DAT_1826cbf40 = pcVar28;
      }
      lVar29 = (*DAT_1826cbf40)(pUVar27);
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar29 = UnityEngine_Transform__Find(lVar29,pSVar25);
      if (DAT_1826c4cea == '\0') {
        local_98 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
        uStack_90 = 0;
        local_88 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar30 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
      pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
         (lVar29 = FUN_18011e180(STR__0___1___2706d98,(((pSVar22->obj).klass)->_1).element_class),
         lVar29 == 0)) {
        uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      if ((int)pSVar22->max_length == 0) {
        uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      pSVar22->m_Items[0] = STR__0___1___2706d98;
      if (*(longlong *)(param_1 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar18 = FUN_18149a4a0(*(longlong *)(param_1 + 0x1c) + 0x10,2);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,uVar18);
      pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar32 != (Il2CppObject *)0x0) &&
         (lVar29 = FUN_18011e180(pIVar32,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0))
      {
        uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      if ((uint)pSVar22->max_length < 2) {
        uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      pSVar22->m_Items[1] = pIVar32;
      if (*(longlong *)(param_1 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar18 = FUN_18149a4a0(*(longlong *)(param_1 + 0x1c) + 0x10,3);
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,uVar18);
      pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar32 != (Il2CppObject *)0x0) &&
         (lVar29 = FUN_18011e180(pIVar32,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0))
      {
        uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      if ((uint)pSVar22->max_length < 3) {
        uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar33,0);
      }
      pSVar22->m_Items[2] = pIVar32;
      if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
      if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar30 + 0x5e0))(plVar30);
      Extension__SetVisable(pUVar27,true,(MethodInfo *)0x0);
      plVar30 = (longlong *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar27,Method_UnityEngine_GameObject_GetComponent<VerticalLayoutGroup>__
                          );
      if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar30 + 0x390))(plVar30,*(undefined8 *)(*plVar30 + 0x398));
      plVar30 = (longlong *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar27,Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__);
      if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      (**(code **)(*plVar30 + 0x270))(plVar30,*(undefined8 *)(*plVar30 + 0x278));
      if (*(longlong *)(local_res18 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(*(longlong *)(local_res18 + 0x38),pUVar27);
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
LAB_1805123db:
      lVar24 = local_res18;
      cVar16 = FUN_180c828a0(param_1 + 0x10,
                             Method_System_Collections_Generic_Dictionary_Enumerator<int,_OnLineEventInfo>_MoveNext__
                            );
      piVar38 = local_78;
      if (cVar16 == '\0') {
        *local_78 = 0x2ac;
        goto LAB_180512d13;
      }
      param_1[0x1a] = param_1[0x14];
      param_1[0x1b] = param_1[0x15];
      param_1[0x1c] = param_1[0x16];
      param_1[0x1d] = param_1[0x17];
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar36 = TimeAsyncUtil__WaitAsyncFrame
                          (pTVar20,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
      if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar29 = lVar24;
      local_res10 = pEVar36;
    } while ((pEVar36->fields).state != 0);
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0x1e) = pEVar36;
    FUN_181246bc0(param_1 + 2,&local_res10);
    piVar38 = local_78;
    *local_78 = 0x806;
LAB_180512d13:
    if (*piVar38 == 0x806) {
      return;
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
LAB_180512d67:
    lVar29 = local_res20;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar36 = TimeAsyncUtil__WaitAsyncFrame(pTVar20,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
    ;
    if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar36;
    if ((pEVar36->fields).state == 0) {
      *param_1 = 1;
      *(ET_ETTask_bool__o **)(param_1 + 0x1e) = pEVar36;
      FUN_181246bc0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NewAppPanel_<Show>d__8>__
                   );
      return;
    }
LAB_180512dc4:
    if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_1800028d0(pEVar36);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pFVar5->fields).PlayerConf;
    if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar19 = PlayerConf__get_Days(pPVar10,(MethodInfo *)0x0);
    iVar40 = iVar19 % 3;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar10 = (pFVar5->fields).PlayerConf;
    if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(uint64_t *)(param_1 + 0xc) = (pPVar10->fields).NowTime.fields.dateData;
    if (iVar40 != 1) {
      if (iVar40 == 2) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar5 = (pFVar4->fields).m_PlayerManager;
        if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar10 = (pFVar5->fields).PlayerConf;
        if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar18 = (undefined4)DAT_182366980;
      }
      else {
        if (iVar40 != 0) goto LAB_180512ed1;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar5 = (pFVar4->fields).m_PlayerManager;
        if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar10 = (pFVar5->fields).PlayerConf;
        if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        uVar18 = (undefined4)DAT_182366990;
      }
      uVar33 = FUN_181499300(&(pPVar10->fields).NowTime,uVar18,86400000);
      *(undefined8 *)(param_1 + 0xc) = uVar33;
    }
LAB_180512ed1:
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_PlayerManager;
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar11 = (pFVar5->fields).GetPlayerDataSystem;
    if (pPVar11 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar12 = (pPVar11->fields).model;
    if (pPVar12 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = (pPVar12->fields).alreadySortNewsIdList;
    uVar2 = (pPVar12->fields).SortNewsIndex;
    if (pSVar13 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = (pSVar13->fields)._size;
    if (uVar3 <= uVar2) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar14 = (pSVar13->fields)._items;
    iVar19 = pSVar14->m_Items[(int)uVar2];
    if (uVar3 <= uVar2 - 1) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    param_1[0xe] = pSVar14->m_Items[(longlong)(int)uVar2 + -1];
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar15 = (pFVar4->fields).m_DataManager;
    if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pLVar34 = FrameWork_DataManager__GetLocalNewConfig(pFVar15,iVar19,(MethodInfo *)0x0);
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar33 = *(undefined8 *)(lVar24 + 0x18);
    uVar9 = *(undefined8 *)(lVar24 + 0x20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pUVar27 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(uVar33,uVar9);
    uVar33 = STR_Title_ZX_Text_270f6a8;
    if (pUVar27 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar33,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar29 = (*DAT_1826cbf40)(pUVar27);
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar29 = UnityEngine_Transform__Find(lVar29,uVar33);
    if (DAT_1826c4cea == '\0') {
      local_c8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar30 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____2710b68 != (Il2CppObject *)0x0) &&
       (lVar29 = FUN_18011e180(STR____2710b68,(((pSVar22->obj).klass)->_1).element_class),
       lVar29 == 0)) {
      uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    if ((int)pSVar22->max_length == 0) {
      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    pSVar22->m_Items[0] = STR____2710b68;
    if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
    if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar25);
    uVar33 = STR_Title_NewTitle_2710458;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar33,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar29 = (*DAT_1826cbf40)(pUVar27);
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar29 = UnityEngine_Transform__Find(lVar29,uVar33);
    if (DAT_1826c4cea == '\0') {
      local_c8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar30 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pLVar34 == (LocalBaoNewsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar25 = (pLVar34->fields).newsTitle;
    if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar25 != (System_String_o *)0x0) &&
       (lVar29 = FUN_18011e180(pSVar25,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0)) {
      uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    if ((int)pSVar22->max_length == 0) {
      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    pSVar22->m_Items[0] = (Il2CppObject *)pSVar25;
    if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
    if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar25);
    uVar33 = STR_Text_2712788;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar33,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar29 = (*DAT_1826cbf40)(pUVar27);
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar29 = UnityEngine_Transform__Find(lVar29,uVar33);
    if (DAT_1826c4cea == '\0') {
      local_c8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar30 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar25 = (pLVar34->fields).newsContent;
    if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar25 != (System_String_o *)0x0) &&
       (lVar29 = FUN_18011e180(pSVar25,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0)) {
      uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    if ((int)pSVar22->max_length == 0) {
      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    pSVar22->m_Items[0] = (Il2CppObject *)pSVar25;
    if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
    if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar25);
    pSVar25 = STR_Date_2711248;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar33,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar29 = (*DAT_1826cbf40)(pUVar27);
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar29 = UnityEngine_Transform__Find(lVar29,pSVar25);
    if (DAT_1826c4cea == '\0') {
      local_c8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar30 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
       (lVar29 = FUN_18011e180(STR__0___1___2706d98,(((pSVar22->obj).klass)->_1).element_class),
       lVar29 == 0)) {
      uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    if ((int)pSVar22->max_length == 0) {
      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    pSVar22->m_Items[0] = STR__0___1___2706d98;
    uVar18 = FUN_18149a4a0(param_1 + 0xc,2);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,uVar18);
    pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar32 != (Il2CppObject *)0x0) &&
       (lVar29 = FUN_18011e180(pIVar32,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0)) {
      uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    if ((uint)pSVar22->max_length < 2) {
      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    pSVar22->m_Items[1] = pIVar32;
    uVar18 = FUN_18149a4a0(param_1 + 0xc,3);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,uVar18);
    pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar32 != (Il2CppObject *)0x0) &&
       (lVar29 = FUN_18011e180(pIVar32,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0)) {
      uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    if ((uint)pSVar22->max_length < 3) {
      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    pSVar22->m_Items[2] = pIVar32;
    if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
    if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar30 + 0x5e0))(plVar30);
    Extension__SetVisable(pUVar27,true,(MethodInfo *)0x0);
    plVar30 = (longlong *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar27,Method_UnityEngine_GameObject_GetComponent<VerticalLayoutGroup>__);
    if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar30 + 0x390))(plVar30,*(undefined8 *)(*plVar30 + 0x398));
    plVar30 = (longlong *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar27,Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__);
    if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar30 + 0x270))(plVar30,*(undefined8 *)(*plVar30 + 0x278));
    if (*(longlong *)(local_res18 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add(*(longlong *)(local_res18 + 0x38),pUVar27);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar36 = TimeAsyncUtil__WaitAsyncFrame(pTVar20,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
    ;
    if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar36;
    if ((pEVar36->fields).state == 0) {
      *param_1 = 2;
      *(ET_ETTask_bool__o **)(param_1 + 0x1e) = pEVar36;
      FUN_181246bc0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NewAppPanel_<Show>d__8>__
                   );
      return;
    }
  }
  else {
    lVar24 = lVar29;
    if (iVar40 == 1) {
      pEVar36 = *(ET_ETTask_bool__o **)(param_1 + 0x1e);
      if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
        *param_1 = -1;
        pEVar36 = (ET_ETTask_bool__o *)0x0;
        local_78 = local_e8;
      }
      else {
        bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar36->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar36->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar36);
        }
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
        *param_1 = -1;
        local_78 = local_e8;
      }
      goto LAB_180512dc4;
    }
    if (iVar40 != 2) {
      if (iVar40 == 3) {
        pEVar36 = *(ET_ETTask_bool__o **)(param_1 + 0x1e);
        if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
          param_1[0x1e] = 0;
          param_1[0x1f] = 0;
          *param_1 = -1;
          pEVar36 = (ET_ETTask_bool__o *)0x0;
          local_78 = local_e8;
        }
        else {
          bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
          if (((pEVar36->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pEVar36->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
            local_78 = local_e8;
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pEVar36);
          }
          param_1[0x1e] = 0;
          param_1[0x1f] = 0;
          *param_1 = -1;
          local_78 = local_e8;
        }
        goto LAB_180514086;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
        local_78 = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_PlayerManager;
      if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
        local_78 = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pOVar6 = (pFVar5->fields).GetOnLineShopSystem;
      if (pOVar6 == (OnLineShopSystem_o *)0x0) {
        local_78 = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pOVar7 = (pOVar6->fields)._model;
      if (pOVar7 == (OnLineShopModel_o *)0x0) {
        local_78 = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = (pOVar7->fields).OnLineEventDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0) {
        local_78 = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_78 = local_e8;
      if (0 < (pSVar8->fields).count - (pSVar8->fields).freeCount) {
        local_b8 = 0;
        uStack_b0 = 0;
        local_a8 = 2;
        uStack_c0 = (ulonglong)(uint)(pSVar8->fields).version;
        *(System_Collections_Generic_Dictionary_int__OnLineEventInfo__o **)(param_1 + 0x10) = pSVar8
        ;
        *(ulonglong *)(param_1 + 0x12) = uStack_c0;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        param_1[0x18] = 2;
        param_1[0x19] = 0;
        local_c8 = pSVar8;
        goto LAB_18051223a;
      }
      goto LAB_180512d67;
    }
    pEVar36 = *(ET_ETTask_bool__o **)(param_1 + 0x1e);
    if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      *param_1 = -1;
      pEVar36 = (ET_ETTask_bool__o *)0x0;
      local_78 = local_e8;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar36->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar36->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
        local_78 = local_e8;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar36);
      }
      param_1[0x1e] = 0;
      param_1[0x1f] = 0;
      *param_1 = -1;
      local_78 = local_e8;
    }
  }
  lVar29 = local_res18;
  if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar36);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar15 = (pFVar4->fields).m_DataManager;
  if (pFVar15 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pLVar34 = FrameWork_DataManager__GetLocalNewConfig(pFVar15,param_1[0xe],(MethodInfo *)0x0);
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar33 = *(undefined8 *)(lVar29 + 0x18);
  uVar9 = *(undefined8 *)(lVar29 + 0x20);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar27 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(uVar33,uVar9);
  uVar33 = STR_Title_ZX_Text_270f6a8;
  if (pUVar27 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar28 == (code *)0x0) {
      uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar33,0);
    }
    DAT_1826cbf40 = pcVar28;
  }
  lVar29 = (*DAT_1826cbf40)(pUVar27);
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar29 = UnityEngine_Transform__Find(lVar29,uVar33);
  if (DAT_1826c4cea == '\0') {
    local_c8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cea = '\x01';
  }
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar30 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR____2710b68 != (Il2CppObject *)0x0) &&
     (lVar29 = FUN_18011e180(STR____2710b68,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0
     )) {
    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  if ((int)pSVar22->max_length == 0) {
    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  pSVar22->m_Items[0] = STR____2710b68;
  if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar25);
  uVar33 = STR_Title_NewTitle_2710458;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar28 == (code *)0x0) {
      uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar33,0);
    }
    DAT_1826cbf40 = pcVar28;
  }
  lVar29 = (*DAT_1826cbf40)(pUVar27);
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar29 = UnityEngine_Transform__Find(lVar29,uVar33);
  if (DAT_1826c4cea == '\0') {
    local_c8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cea = '\x01';
  }
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar30 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
  pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pLVar34 == (LocalBaoNewsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar25 = (pLVar34->fields).newsTitle;
  if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar25 != (System_String_o *)0x0) &&
     (lVar29 = FUN_18011e180(pSVar25,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0)) {
    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  if ((int)pSVar22->max_length == 0) {
    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  pSVar22->m_Items[0] = (Il2CppObject *)pSVar25;
  if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar25);
  uVar33 = STR_Text_2712788;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar28 == (code *)0x0) {
      uVar33 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar33,0);
    }
    DAT_1826cbf40 = pcVar28;
  }
  lVar29 = (*DAT_1826cbf40)(pUVar27);
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar29 = UnityEngine_Transform__Find(lVar29,uVar33);
  if (DAT_1826c4cea == '\0') {
    local_c8 = (System_Collections_Generic_Dictionary_int__OnLineEventInfo__o *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cea = '\x01';
  }
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar30 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar29,Method_UnityEngine_Component_GetComponent<Text>__);
  pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar25 = (pLVar34->fields).newsContent;
  if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar25 != (System_String_o *)0x0) &&
     (lVar29 = FUN_18011e180(pSVar25,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0)) {
    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  if ((int)pSVar22->max_length == 0) {
    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  pSVar22->m_Items[0] = (Il2CppObject *)pSVar25;
  if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar30 + 0x5e0))(plVar30,pSVar25);
  _transform = UIFindHelper__FindDeepChild(pUVar27,STR_Date_2711248,(MethodInfo *)0x0);
  pUVar35 = Extension__Text(_transform,(MethodInfo *)0x0);
  pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
     (lVar29 = FUN_18011e180(STR__0___1___2706d98,(((pSVar22->obj).klass)->_1).element_class),
     lVar29 == 0)) {
    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  if ((int)pSVar22->max_length == 0) {
    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  pSVar22->m_Items[0] = STR__0___1___2706d98;
  uVar18 = FUN_18149a4a0(param_1 + 0xc,2);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,uVar18);
  pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar32 != (Il2CppObject *)0x0) &&
     (lVar29 = FUN_18011e180(pIVar32,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0)) {
    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  if ((uint)pSVar22->max_length < 2) {
    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  pSVar22->m_Items[1] = pIVar32;
  uVar18 = FUN_18149a4a0(param_1 + 0xc,3);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,uVar18);
  pIVar32 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar32 != (Il2CppObject *)0x0) &&
     (lVar29 = FUN_18011e180(pIVar32,(((pSVar22->obj).klass)->_1).element_class), lVar29 == 0)) {
    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  if ((uint)pSVar22->max_length < 3) {
    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  pSVar22->m_Items[2] = pIVar32;
  if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  if (pUVar35 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar35->klass->vtable)._75_set_text.methodPtr)(pUVar35);
  Extension__SetVisable(pUVar27,true,(MethodInfo *)0x0);
  plVar30 = (longlong *)
            UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar27,Method_UnityEngine_GameObject_GetComponent<VerticalLayoutGroup>__);
  if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  (**(code **)(*plVar30 + 0x390))(plVar30,*(undefined8 *)(*plVar30 + 0x398));
  plVar30 = (longlong *)
            UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar27,Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__);
  if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  (**(code **)(*plVar30 + 0x270))(plVar30,*(undefined8 *)(*plVar30 + 0x278));
  if (*(longlong *)(local_res18 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add();
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar4->fields).m_PlayerManager;
  if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar5->fields).GetStallSystem;
  if (__this == (StallSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar17 = StallSystem__IsRainDay(__this,(MethodInfo *)0x0);
  if (bVar17) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____270fb58 != (Il2CppObject *)0x0) &&
       (lVar29 = FUN_18011e180(STR____270fb58,(((pSVar22->obj).klass)->_1).element_class),
       lVar29 == 0)) {
      uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    if ((int)pSVar22->max_length == 0) {
      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    pSVar22->m_Items[0] = STR____270fb58;
    if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____2711610 != (Il2CppObject *)0x0) &&
       (lVar29 = FUN_18011e180(STR____2711610,(((pSVar22->obj).klass)->_1).element_class),
       lVar29 == 0)) {
      uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    if ((int)pSVar22->max_length == 0) {
      uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar33,0);
    }
    pSVar22->m_Items[0] = STR____2711610;
    if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar25 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  }
  lVar29 = local_res18;
  plVar30 = *(longlong **)(local_res18 + 0x40);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar21 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar22 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar22 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR______2711078 != (Il2CppObject *)0x0) &&
     (lVar24 = FUN_18011e180(STR______2711078,(((pSVar22->obj).klass)->_1).element_class),
     lVar24 == 0)) {
    uVar33 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  if ((int)pSVar22->max_length == 0) {
    uVar33 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar33,0);
  }
  pSVar22->m_Items[0] = STR______2711078;
  if (pLVar21 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar26 = LanguageTools__GetLanguage(pLVar21,pSVar22,(MethodInfo *)0x0);
  uVar33 = System_String__Concat(pSVar26,STR___2710b88,pSVar25,0);
  if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar30 + 0x5e0))(plVar30,uVar33);
  pUVar27 = (UnityEngine_GameObject_o *)
            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar29,0);
  Extension__SetVisable(pUVar27,true,(MethodInfo *)0x0);
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar20 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar20 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar36 = TimeAsyncUtil__WaitAsyncFrame(pTVar20,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar36;
  if ((pEVar36->fields).state == 0) {
    *param_1 = 3;
    *(ET_ETTask_bool__o **)(param_1 + 0x1e) = pEVar36;
    FUN_181246bc0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_NewAppPanel_<Show>d__8>__
                 );
    return;
  }
LAB_180514086:
  if (pEVar36 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar36);
  if (lVar29 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar29 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar33 = UnityEngine_Component__GetComponent<Renderer>
                     (*(longlong *)(lVar29 + 0x20),
                      Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(uVar33,0);
  plVar30 = *(longlong **)(lVar29 + 0x30);
  if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar30 + 0x440))(plVar30,DAT_182365f50,1,*(undefined8 *)(*plVar30 + 0x448));
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


