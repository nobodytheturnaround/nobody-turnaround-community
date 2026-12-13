// ==== MapNodeisShow$$Awake @ 1808529b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapNodeisShow__Awake(MapNodeisShow_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a3d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a3d = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).im = pUVar1;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    (*(pUVar1->klass->vtable)._25_set_raycastTarget.methodPtr)
              (pUVar1,0,(pUVar1->klass->vtable)._25_set_raycastTarget.method);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788,0);
      if (lVar3 != 0) {
        pUVar4 = (UnityEngine_UI_Text_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
        (__this->fields).tasktitle = pUVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MapNodeisShow$$OnEnable @ 180852ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapNodeisShow__OnEnable(MapNodeisShow_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  FrameWork_DataManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar4;
  bool bVar5;
  char cVar6;
  briefQuestConfig_o *pbVar7;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  uint16_t *puVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_UI_Image_o *pUVar12;
  int iVar13;
  uint16_t *puVar14;
  longlong lVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a55 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3188c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a55 = '\x01';
  }
  pUVar12 = (__this->fields).im;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pUVar12,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pSVar8 = (__this->fields).OpenTaskId;
  if (pSVar8 == STR__270fd88) {
LAB_180852e6b:
    pUVar12 = (__this->fields).im;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180852f22;
    uVar9 = 1;
LAB_180852e7a:
    UnityEngine_Behaviour__set_enabled(pUVar12,uVar9,0);
    pUVar4 = (__this->fields).tasktitle;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
    if (cVar6 != '\0') {
      pUVar4 = (__this->fields).tasktitle;
      if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180852f22;
      UnityEngine_Behaviour__set_enabled(pUVar4,0,0);
    }
    pUVar11 = (__this->fields).effect;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pUVar11,0,0);
    if (cVar6 == '\0') {
      return;
    }
    pUVar11 = (__this->fields).effect;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180852f22;
    uVar9 = 0;
  }
  else {
    if (((pSVar8 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
       (iVar13 = (pSVar8->fields).m_stringLength, iVar13 == (STR__270fd88->fields).m_stringLength))
    {
      puVar10 = &(pSVar8->fields).m_firstChar;
      puVar14 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
        if (((*(longlong *)puVar10 != *(longlong *)puVar14) ||
            (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar14 + 4))) ||
           (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar14 + 8))) {
          bVar5 = false;
          goto LAB_180852bf8;
        }
        puVar10 = puVar10 + 0xc;
        puVar14 = puVar14 + 0xc;
      }
      if (0 < iVar13) {
        lVar15 = (longlong)puVar14 - (longlong)puVar10;
        do {
          if (*(int *)puVar10 != *(int *)((longlong)puVar10 + lVar15)) break;
          puVar10 = puVar10 + 2;
          iVar13 = iVar13 + -2;
        } while (0 < iVar13);
      }
      bVar5 = iVar13 < 1;
LAB_180852bf8:
      if (bVar5) goto LAB_180852e6b;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
       (pSVar3 = (pFVar2->fields).holdtasklist,
       pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180852f22;
    cVar6 = System_Collections_Generic_List<Node>__Contains(pSVar3,pSVar8);
    if (cVar6 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar3 = (pFVar2->fields).signaltasklist,
         pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_180852f22;
      cVar6 = System_Collections_Generic_List<Node>__Contains(pSVar3,(__this->fields).OpenTaskId);
      if (cVar6 == '\0') {
        pUVar12 = (__this->fields).im;
        if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180852f22;
        uVar9 = 0;
        goto LAB_180852e7a;
      }
    }
    pUVar12 = (__this->fields).im;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180852f22;
    UnityEngine_Behaviour__set_enabled(pUVar12,1);
    pUVar4 = (__this->fields).tasktitle;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pUVar4,0);
    if (cVar6 != '\0') {
      pUVar4 = (__this->fields).tasktitle;
      if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180852f22;
      UnityEngine_Behaviour__set_enabled(pUVar4,1);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
      goto LAB_180852f22;
      pbVar7 = FrameWork_DataManager__GetQuestConfig
                         (__this_00,(__this->fields).OpenTaskId,(MethodInfo *)0x0);
      if (pbVar7 != (briefQuestConfig_o *)0x0) {
        pUVar4 = (__this->fields).tasktitle;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar8 = (pbVar7->fields).id;
        if (pars == (System_Object_array *)0x0) goto LAB_180852f22;
        if ((pSVar8 != (System_String_o *)0x0) &&
           (lVar15 = FUN_18011e180(pSVar8,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pars->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pars->m_Items[0] = (Il2CppObject *)pSVar8;
        if ((__this_01 == (LanguageTools_o *)0x0) ||
           (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           pUVar4 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180852f22;
        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                  (pUVar4,pSVar8,(pUVar4->klass->vtable)._75_set_text.method);
      }
    }
    pUVar11 = (__this->fields).effect;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pUVar11,0,0);
    if (cVar6 == '\0') {
      return;
    }
    pUVar11 = (__this->fields).effect;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) {
LAB_180852f22:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar9 = 1;
  }
  UnityEngine_GameObject__SetActive(pUVar11,uVar9,0);
  return;
}


// ==== MapNodeisShow$$.ctor @ 180852f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MapNodeisShow___ctor(MapNodeisShow_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31894 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e4 = '\x01';
  }
  (__this->fields).OpenTaskId = STR__270fd88;
  UnityEngine_Component___ctor(__this,0);
  return;
}


