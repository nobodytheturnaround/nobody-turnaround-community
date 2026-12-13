// ==== NPCGossip$$Awake @ 1804fa700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGossip__Awake(NPCGossip_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_NPCGossip__o *pSVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34114 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36bc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).nPCGossips,
     pSVar3 != (System_Collections_Generic_List_NPCGossip__o *)0x0)) {
    cVar4 = System_Collections_Generic_List<Node>__Contains
                      (pSVar3,__this,Method_System_Collections_Generic_List<NPCGossip>_Contains__);
    if (cVar4 != '\0') {
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
       (pSVar3 = (pFVar2->fields).nPCGossips,
       pSVar3 != (System_Collections_Generic_List_NPCGossip__o *)0x0)) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar3,__this,Method_System_Collections_Generic_List<NPCGossip>_Add__);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCGossip$$OnDestroy @ 1804fa7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGossip__OnDestroy(NPCGossip_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_NPCGossip__o *pSVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c370f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34120 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c370f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar6 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
       (pSVar3 = (pFVar2->fields).nPCGossips,
       pSVar3 == (System_Collections_Generic_List_NPCGossip__o *)0x0)) {
LAB_1804fa969:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar6 = System_Collections_Generic_List<Node>__Contains
                      (pSVar3,__this,Method_System_Collections_Generic_List<NPCGossip>_Contains__);
    lVar5 = Method_System_Collections_Generic_List<NPCGossip>_Remove__;
    if (cVar6 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
         (pSVar3 = (pFVar2->fields).nPCGossips,
         pSVar3 == (System_Collections_Generic_List_NPCGossip__o *)0x0)) goto LAB_1804fa969;
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<NPCGossip>_Remove__ + 0x18)
                  + 0xc0) + 0x110);
      iVar7 = (*(code *)*puVar4)(pSVar3,__this,puVar4);
      if (-1 < iVar7) {
        puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar4)(pSVar3,iVar7,puVar4);
      }
    }
  }
  return;
}


// ==== NPCGossip$$HideTopUI @ 1804fa970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGossip__HideTopUI(NPCGossip_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3653 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3411c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3653 = '\x01';
  }
  if ((__this->fields).npcSay == (INpcUISayBase_o *)0x0) {
    return;
  }
  FUN_1800022d0(0,INpcUISayBase_TypeInfo);
  return;
}


// ==== NPCGossip$$Start @ 1804faa00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGossip__Start(NPCGossip_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_GameObject_array *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *__this_00;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_Dictionary_int__List_ChatConfig___o *pSVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int32_t iVar11;
  uint uVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  ChatConfig_o *pCVar16;
  longlong lVar17;
  uint uVar18;
  float fVar19;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar18 = 0;
  if (DAT_1826c36b3 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3412c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36b3 = '\x01';
  }
  pUVar2 = (__this->fields).curnpcAyyar;
  if ((pUVar2 == (UnityEngine_GameObject_array *)0x0) || (pUVar2->max_length == 0)) {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(STR_______curnpcAyyar_is_null_270f720,(MethodInfo *)0x0);
    return;
  }
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cb768 = pcVar13;
  }
  iVar9 = (*DAT_1826cb768)();
  if (DAT_1826ca920 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
    if (pcVar13 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826ca920 = pcVar13;
  }
  iVar10 = (*DAT_1826ca920)();
  local_38 = 0;
  (__this->fields).screenRect.fields.m_XMin = 0.0;
  (__this->fields).screenRect.fields.m_YMin = 0.0;
  (__this->fields).screenRect.fields.m_Width = (float)iVar9;
  (__this->fields).screenRect.fields.m_Height = (float)iVar10;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_CameraManager, pFVar4 == (FrameWork_CameraManager_o *)0x0))
  goto LAB_1804fad97;
  (__this->fields).camera = (pFVar4->fields).MainCamera;
  (__this->fields).chat = (ChatConfig_o *)0x0;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1804fad97;
  piVar1 = &(__this->fields).typeid;
  if (((pFVar3->fields).CurLanguage == 2) && (300 < *piVar1)) {
    return;
  }
  pFVar5 = (pFVar3->fields).m_PlayerManager;
  if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1804fad97;
  __this_00 = (pFVar5->fields).PlayerConf;
  pFVar6 = (pFVar3->fields).m_DataManager;
  if ((pFVar6 == (FrameWork_DataManager_o *)0x0) ||
     (pSVar7 = (pFVar6->fields).ChatConfigDic,
     pSVar7 == (System_Collections_Generic_Dictionary_int__List_ChatConfig___o *)0x0))
  goto LAB_1804fad97;
  lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar7,*piVar1,
                      Method_System_Collections_Generic_Dictionary<int,_List<ChatConfig>>_get_Item__
                     );
  if ((lVar14 != 0) && (uVar12 = *(uint *)(lVar14 + 0x18), 0 < (int)uVar12)) {
    if (uVar12 == 1) {
      pCVar16 = *(ChatConfig_o **)(*(longlong *)(lVar14 + 0x10) + 0x20);
    }
    else {
      lVar17 = 0x20;
      for (; (int)uVar18 < (int)uVar12; uVar18 = uVar18 + 1) {
        if (uVar12 <= uVar18) goto LAB_1804fade2;
        lVar8 = *(longlong *)(lVar17 + *(longlong *)(lVar14 + 0x10));
        if (lVar8 == 0) goto LAB_1804fad97;
        if (*(int *)(lVar8 + 0x48) != 0) {
          if (__this_00 == (PlayerConf_o *)0x0) goto LAB_1804fad97;
          iVar11 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
          uVar12 = *(uint *)(lVar14 + 0x18);
          if (uVar12 <= uVar18) goto LAB_1804fade2;
          lVar8 = *(longlong *)(lVar17 + *(longlong *)(lVar14 + 0x10));
          if (lVar8 == 0) goto LAB_1804fad97;
          if (*(int *)(lVar8 + 0x48) <= iVar11) {
            iVar11 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
            uVar12 = *(uint *)(lVar14 + 0x18);
            if (uVar12 <= uVar18) goto LAB_1804fade2;
            pCVar16 = *(ChatConfig_o **)(lVar17 + *(longlong *)(lVar14 + 0x10));
            if (pCVar16 == (ChatConfig_o *)0x0) goto LAB_1804fad97;
            if (iVar11 <= (pCVar16->fields).maxday) {
              (__this->fields).chat = pCVar16;
              uVar12 = *(uint *)(lVar14 + 0x18);
            }
          }
        }
        lVar17 = lVar17 + 8;
      }
      if ((__this->fields).chat != (ChatConfig_o *)0x0) goto LAB_1804facee;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar13 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cef00 = pcVar13;
      }
      uVar12 = (*DAT_1826cef00)(0,5);
      uVar18 = *(uint *)(lVar14 + 0x18);
      if ((int)uVar18 <= (int)uVar12) {
        uVar12 = uVar18 - 1;
      }
      if (uVar18 <= uVar12) {
LAB_1804fade2:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar16 = *(ChatConfig_o **)(*(longlong *)(lVar14 + 0x10) + 0x20 + (longlong)(int)uVar12 * 8);
    }
    (__this->fields).chat = pCVar16;
  }
LAB_1804facee:
  pCVar16 = (__this->fields).chat;
  if (pCVar16 != (ChatConfig_o *)0x0) {
    if ((pCVar16->fields).type == 0x65) {
      (__this->fields).timeinterval = 1.0;
    }
    else {
      if (DAT_1826ce7a8 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
        if (pcVar13 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ce7a8 = pcVar13;
      }
      fVar19 = (float)(*DAT_1826ce7a8)(DAT_182366168);
      (__this->fields).timeinterval = fVar19;
    }
    return;
  }
LAB_1804fad97:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCGossip$$Updatedata @ 1804fae10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGossip__Updatedata(NPCGossip_o *__this,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  UnityEngine_Camera_o *pUVar3;
  ChatConfig_o *pCVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PoolManager_o *pFVar6;
  System_String_o *pSVar7;
  UnityEngine_GameObject_array *pUVar8;
  System_Collections_Generic_Stack_GameObject__o *pSVar9;
  bool bVar10;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  UnityEngine_GameObject_o *pUVar14;
  undefined8 uVar15;
  NPCContentSay_o *__this_00;
  INpcUISayBase_o *pIVar16;
  NpcPictureSay_o *__this_01;
  longlong lVar17;
  System_String_array *pSVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_Fields local_68;
  UnityEngine_Vector3_Fields local_58;
  undefined1 local_48 [16];
  undefined8 local_38;
  
  if (DAT_1826c36fc == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_48._8_8_ = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34130 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36fc = '\x01';
  }
  pUVar3 = (__this->fields).camera;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(pUVar3);
  if (cVar11 != '\0') {
    return;
  }
  if ((__this->fields).chat == (ChatConfig_o *)0x0) {
    return;
  }
  pUVar3 = (__this->fields).camera;
  if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_1804fb5a4;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(pUVar3);
  if (lVar13 == 0) goto LAB_1804fb5a4;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar12 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cc9b8 = pcVar12;
  }
  cVar11 = (*DAT_1826cc9b8)(lVar13);
  if (cVar11 == '\0') {
    return;
  }
  lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this);
  if (lVar13 == 0) goto LAB_1804fb5a4;
  cVar11 = UnityEngine_GameObject__get_activeSelf(lVar13);
  if (cVar11 == '\0') {
    return;
  }
  fVar22 = (__this->fields).ttemp;
  fVar21 = (float)UnityEngine_Time__get_deltaTime(0);
  fVar21 = fVar21 + fVar22;
  (__this->fields).ttemp = fVar21;
  if (DAT_18236609c < fVar21) {
    (__this->fields).ttemp = 0.0;
    pUVar3 = (__this->fields).camera;
    lVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar13 == 0) goto LAB_1804fb5a4;
    local_68.x = 0.0;
    local_68.y = 0.0;
    local_68.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cade8 = pcVar12;
    }
    (*DAT_1826cade8)(lVar13,&local_68);
    if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_1804fb5a4;
    local_48._0_4_ = local_68.x;
    local_48._4_4_ = local_68.y;
    local_48._8_4_ = local_68.z;
    local_58.x = 0.0;
    local_58.y = 0.0;
    local_58.z = 0.0;
    if (DAT_1826cdd90 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240(
                              "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdd90 = pcVar12;
    }
    (*DAT_1826cdd90)(pUVar3);
    fVar22 = (__this->fields).screenRect.fields.m_XMin;
    if ((local_58.x < fVar22) || ((__this->fields).screenRect.fields.m_Width + fVar22 <= local_58.x)
       ) {
LAB_1804fb083:
      bVar10 = false;
    }
    else {
      fVar22 = (__this->fields).screenRect.fields.m_YMin;
      if (local_58.y < fVar22) goto LAB_1804fb083;
      bVar10 = local_58.y < (__this->fields).screenRect.fields.m_Height + fVar22;
    }
    bVar1 = (__this->fields).isView;
    if (bVar10) {
      if (bVar1 == false) {
        (__this->fields).isView = true;
        goto LAB_1804fb09f;
      }
    }
    else if (bVar1 != false) {
      (__this->fields).isView = false;
LAB_1804fb09f:
      (__this->fields).viewtime = 0.0;
      (__this->fields).index = 0;
      (__this->fields).chatindex = 0;
    }
  }
  if ((__this->fields).isView == false) {
    return;
  }
  pCVar4 = (__this->fields).chat;
  if (pCVar4 == (ChatConfig_o *)0x0) goto LAB_1804fb5a4;
  fVar22 = (__this->fields).viewtime;
  if ((pCVar4->fields).type == 0x65) {
    fVar21 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar21 = fVar21 + fVar22;
    (__this->fields).viewtime = fVar21;
    if (fVar21 < (__this->fields).timeinterval) {
      return;
    }
    (__this->fields).viewtime = 0.0;
    fVar22 = (float)UnityEngine_Random__Range(DAT_182365fc8,DAT_182366168,0);
    (__this->fields).timeinterval = fVar22;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar6 = (pFVar5->fields).m_PoolManager, pFVar6 == (FrameWork_PoolManager_o *)0x0))
    goto LAB_1804fb5a4;
    if (DAT_1826d5764 == '\0') {
      local_48._0_4_ = 0.0;
      local_48._4_4_ = 0.0;
      local_48._8_8_ = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cd4 + DAT_1826bf490),local_48);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5764 = '\x01';
    }
    pSVar9 = (pFVar6->fields).npccontentPicturelist;
    if (pSVar9 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_1804fb5a4;
    if ((pSVar9->fields)._size < 1) {
      lVar13 = 0;
    }
    else {
      lVar13 = System_Collections_Generic_Stack<object>__Pop
                         (pSVar9,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Equality(lVar13,0,0);
    if (cVar11 != '\0') {
      return;
    }
    if (lVar13 == 0) goto LAB_1804fb5a4;
    uVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar13,Method_UnityEngine_GameObject_GetComponent<NpcPictureSay>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Equality(uVar15,0,0);
    if (cVar11 != '\0') {
      return;
    }
    __this_01 = (NpcPictureSay_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar13,Method_UnityEngine_GameObject_GetComponent<NpcPictureSay>__);
    pCVar4 = (__this->fields).chat;
    if ((pCVar4 == (ChatConfig_o *)0x0) ||
       (pSVar18 = (pCVar4->fields).chatimage, pSVar18 == (System_String_array *)0x0))
    goto LAB_1804fb5a4;
    uVar2 = (__this->fields).chatindex;
    if ((uint)pSVar18->max_length <= uVar2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar7 = pSVar18->m_Items[(int)uVar2];
    pUVar8 = (__this->fields).curnpcAyyar;
    if (pUVar8 == (UnityEngine_GameObject_array *)0x0) goto LAB_1804fb5a4;
    uVar2 = (__this->fields).index;
    if ((uint)pUVar8->max_length <= uVar2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((pUVar8->m_Items[(int)uVar2] == (UnityEngine_GameObject_o *)0x0) ||
       (lVar17 = UnityEngine_GameObject__get_transform(pUVar8->m_Items[(int)uVar2],0), lVar17 == 0))
    goto LAB_1804fb5a4;
    local_58.x = 0.0;
    local_58.y = 0.0;
    local_58.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cade8 = pcVar12;
    }
    (*DAT_1826cade8)(lVar17,&local_58);
    if (__this_01 == (NpcPictureSay_o *)0x0) goto LAB_1804fb5a4;
    local_48._0_4_ = local_58.x;
    local_48._4_4_ = local_58.y;
    local_48._8_4_ = local_58.z;
    NpcPictureSay__Show(__this_01,pSVar7,(UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
    pIVar16 = (INpcUISayBase_o *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_GameObject_GetComponent<NpcPictureSay>__);
    (__this->fields).npcSay = pIVar16;
    iVar19 = (__this->fields).index + 1;
    (__this->fields).index = iVar19;
    iVar20 = (__this->fields).chatindex + 1;
    (__this->fields).chatindex = iVar20;
    pCVar4 = (__this->fields).chat;
    if (pCVar4 == (ChatConfig_o *)0x0) goto LAB_1804fb5a4;
    pSVar18 = (pCVar4->fields).chatimage;
  }
  else {
    fVar21 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar21 = fVar21 + fVar22;
    (__this->fields).viewtime = fVar21;
    if (fVar21 < (__this->fields).timeinterval) {
      return;
    }
    (__this->fields).viewtime = 0.0;
    fVar22 = (float)UnityEngine_Random__Range(DAT_182366168,DAT_1823663b4);
    (__this->fields).timeinterval = fVar22;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar6 = (pFVar5->fields).m_PoolManager, pFVar6 == (FrameWork_PoolManager_o *)0x0))
    goto LAB_1804fb5a4;
    pUVar14 = FrameWork_PoolManager__Pop(pFVar6,0,(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Equality(pUVar14,0,0);
    if (cVar11 != '\0') {
      return;
    }
    if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fb5a4;
    uVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar14,Method_UnityEngine_GameObject_GetComponent<NPCContentSay>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Equality(uVar15,0,0);
    if (cVar11 != '\0') {
      return;
    }
    __this_00 = (NPCContentSay_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar14,Method_UnityEngine_GameObject_GetComponent<NPCContentSay>__);
    pCVar4 = (__this->fields).chat;
    if ((pCVar4 == (ChatConfig_o *)0x0) ||
       (pSVar18 = (pCVar4->fields).chatStrArray, pSVar18 == (System_String_array *)0x0))
    goto LAB_1804fb5a4;
    uVar2 = (__this->fields).chatindex;
    if ((uint)pSVar18->max_length <= uVar2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar7 = pSVar18->m_Items[(int)uVar2];
    pUVar8 = (__this->fields).curnpcAyyar;
    if (pUVar8 == (UnityEngine_GameObject_array *)0x0) goto LAB_1804fb5a4;
    uVar2 = (__this->fields).index;
    if ((uint)pUVar8->max_length <= uVar2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((pUVar8->m_Items[(int)uVar2] == (UnityEngine_GameObject_o *)0x0) ||
       (lVar13 = UnityEngine_GameObject__get_transform(pUVar8->m_Items[(int)uVar2],0), lVar13 == 0))
    goto LAB_1804fb5a4;
    local_58.x = 0.0;
    local_58.y = 0.0;
    local_58.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cade8 = pcVar12;
    }
    (*DAT_1826cade8)(lVar13,&local_58);
    if (__this_00 == (NPCContentSay_o *)0x0) goto LAB_1804fb5a4;
    local_48._0_4_ = local_58.x;
    local_48._4_4_ = local_58.y;
    local_48._8_4_ = local_58.z;
    NPCContentSay__Show(__this_00,pSVar7,(UnityEngine_Vector3_o *)local_48,(MethodInfo *)0x0);
    pIVar16 = (INpcUISayBase_o *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar14,Method_UnityEngine_GameObject_GetComponent<NPCContentSay>__);
    (__this->fields).npcSay = pIVar16;
    iVar19 = (__this->fields).index + 1;
    (__this->fields).index = iVar19;
    iVar20 = (__this->fields).chatindex + 1;
    (__this->fields).chatindex = iVar20;
    pCVar4 = (__this->fields).chat;
    if (pCVar4 == (ChatConfig_o *)0x0) goto LAB_1804fb5a4;
    pSVar18 = (pCVar4->fields).chatStrArray;
  }
  if (pSVar18 != (System_String_array *)0x0) {
    if ((int)pSVar18->max_length <= iVar20) {
      (__this->fields).chatindex = 0;
      (__this->fields).timeinterval = 10.0;
      (__this->fields).viewtime = 0.0;
    }
    pUVar8 = (__this->fields).curnpcAyyar;
    if (pUVar8 != (UnityEngine_GameObject_array *)0x0) {
      if ((int)pUVar8->max_length <= iVar19) {
        (__this->fields).index = 0;
      }
      return;
    }
  }
LAB_1804fb5a4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCGossip$$.ctor @ 1804fb660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCGossip___ctor(NPCGossip_o *__this,MethodInfo *method)

{
  (__this->fields).timeinterval = 1.0;
  (__this->fields).ttemp = 8.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


