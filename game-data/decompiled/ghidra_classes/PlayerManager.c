// ==== FrameWork.PlayerManager.<LoadPlayer>d__88$$MoveNext @ 18023ce40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager_<LoadPlayer>d__88__MoveNext
               (FrameWork_PlayerManager__LoadPlayer_d__88_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  bool bVar7;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_SceneManager_o *pFVar9;
  PlayerConf_o *pPVar10;
  FrameWork_PlayerManager_o *pFVar11;
  AttitudeSystem_o *__this_01;
  PlayerMoveController_o *pPVar12;
  RecruitEmployeesSystem_o *__this_02;
  WarehouseSystem_o *__this_03;
  FrameWork_SaveManager_o *pFVar13;
  FrameWork_PlayerBaseData_o *pFVar14;
  PurchaseSystem_o *__this_04;
  OnLineShopSystem_o *pOVar15;
  OnLineShopModel_o *pOVar16;
  HomeSystem_o *__this_05;
  FrameWork_MessageManager_o *__this_06;
  AbilityImproveSystem_o *__this_07;
  FrameWork_RankLabelManager_o *__this_08;
  CarSystem_o *pCVar17;
  StallSystem_o *__this_09;
  RestaurantSystem_o *__this_10;
  CarRepirSystem_o *__this_11;
  MahjongSystem_o *__this_12;
  FrameWork_UIManager_o *pFVar18;
  RainSkyController_o *pRVar19;
  FrameWork_DataManager_o *pFVar20;
  System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *pSVar21;
  System_String_o *pSVar22;
  FrameWork_TaskManager_o *pFVar23;
  ET_ETTask_o *__this_13;
  intptr_t *piVar24;
  int32_t iVar25;
  int iVar26;
  System_Object_array *objs;
  undefined8 uVar27;
  code *pcVar28;
  undefined8 uVar29;
  UnityEngine_GameObject_o *pUVar30;
  longlong lVar31;
  EmotionSystem_o *__this_14;
  NightEventSystem_o *pNVar32;
  System_Collections_Generic_List_NightEventConfig__o *pSVar33;
  WarehouseModel_o *pWVar34;
  HomeModel_o *pHVar35;
  FrameWork_MessageCallback_o *pCallback;
  longlong *plVar36;
  MahjongModel_o *pMVar37;
  GameMainPanel_o *__this_15;
  FrameWork_PlayerManager_o **ppFVar38;
  ET_ETAsyncTaskMethodBuilder_o __this_16;
  float fVar39;
  ET_ETAsyncTaskMethodBuilder_o EStackX_10;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  CarSystem_o *pCStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  ppFVar38 = &(__this->fields).__4__this;
  EStackX_10.fields.tcs =
       (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETAsyncTaskMethodBuilder_Fields)method;
  if (DAT_1826d575b == '\0') {
    uStack_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fdcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d575b = '\x01';
  }
  __this_00 = *(FrameWork_PlayerManager_o **)&__this[1].fields;
  if (*(int *)ppFVar38 == 0) {
    __this_16.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)__this[1].fields.__t__builder.fields.tcs;
    if (__this_16.fields.tcs == (ET_ETTask_o *)0x0) {
      __this_16.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      __this[1].fields.__t__builder.fields.tcs = (ET_ETTask_o *)0x0;
      *(undefined4 *)ppFVar38 = 0xffffffff;
    }
    else {
      bVar6 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)__this_16.fields.tcs + 0x128) < bVar6) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)__this_16.fields.tcs + 200) + -8 + (ulonglong)bVar6 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_16.fields.tcs);
      }
      __this[1].fields.__t__builder.fields.tcs = (ET_ETTask_o *)0x0;
      *(undefined4 *)ppFVar38 = 0xffffffff;
    }
  }
  else {
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar18 = (pFVar8->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (pFVar18 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_16.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         FrameWork_UIManager__LoadPanel
                   (pFVar18,7,false,(System_Action_PanelName__object____o *)0x0,false,objs,
                    (MethodInfo *)0x0);
    if (__this_16.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    EStackX_10.fields.tcs = __this_16.fields.tcs;
    if (*(uint8_t *)((longlong)__this_16.fields.tcs + 0x11) == 0) {
      *(undefined4 *)ppFVar38 = 0;
      __this[1].fields.__t__builder.fields.tcs = (ET_ETTask_o *)__this_16.fields.tcs;
      FUN_180430130(&(__this->fields).__u__1,&EStackX_10,ppFVar38,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_PlayerManager_<LoadPlayer>d__88>__
                   );
      return;
    }
  }
  if (__this_16.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)__this_16.fields.tcs,(MethodInfo *)0x0);
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar8->fields).m_SceneManager;
  if (pFVar9 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar2 = (pFVar9->fields).bornPos.fields.x;
  uVar4 = (pFVar9->fields).bornPos.fields.y;
  fVar39 = (pFVar9->fields).bornPos.fields.z;
  if (__this_00 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar10 = (__this_00->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar25 = PlayerConf__get_Days(pPVar10,(MethodInfo *)0x0);
  if (1 < iVar25) {
    pPVar10 = (__this_00->fields).PlayerConf;
    if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = (pPVar10->fields).PlayerBornPos.fields.x;
    uVar5 = (pPVar10->fields).PlayerBornPos.fields.y;
    fVar39 = (pPVar10->fields).PlayerBornPos.fields.z;
    uVar2 = uVar3;
    uVar4 = uVar5;
  }
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(FrameWork_GameManager_TypeInfo->static_fields,STR_Player2_2719260);
  }
  uVar27 = STR_Player2_2719260;
  if ((pFVar8->fields).StroyID == 1) {
    uVar27 = STR_Player1_2733400;
  }
  uVar27 = System_String__Concat(STR_Prefab__2735508,uVar27,0);
  uVar27 = UnityEngine_Resources__Load<object>
                     (uVar27,Method_UnityEngine_Resources_Load<GameObject>__);
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar8->fields).m_SceneManager;
  if (pFVar9 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar30 = (pFVar9->fields).currentScene;
  if (pUVar30 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar28 == (code *)0x0) {
      uVar27 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar27,0);
    }
    DAT_1826cbf40 = pcVar28;
  }
  uVar29 = (*DAT_1826cbf40)(pUVar30);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar30 = (UnityEngine_GameObject_o *)UnityEngine_Object__Instantiate<object>(uVar27,uVar29);
  (__this_00->fields).PlayerPrefab = pUVar30;
  if (pUVar30 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar28 == (code *)0x0) {
      uVar27 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar27,0);
    }
    DAT_1826cbf40 = pcVar28;
  }
  lVar31 = (*DAT_1826cbf40)(pUVar30);
  if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_b8 = (longlong *)CONCAT44(uVar4,uVar2);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,fVar39);
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar28 == (code *)0x0) {
      uVar27 = FUN_180116240(
                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar27,0);
    }
    DAT_1826ca9c0 = pcVar28;
  }
  (*DAT_1826ca9c0)(lVar31,&uStack_b8);
  FrameWork_PlayerManager__set_curMapType(__this_00,1,(MethodInfo *)0x0);
  FrameWork_PlayerManager__SetDisAble(__this_00,true,(MethodInfo *)0x0);
  uVar27 = STR_beibao_2736058;
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar30 = (__this_00->fields).PlayerPrefab;
  if ((pFVar8->fields).StroyID == 1) {
    if (pUVar30 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar31 = (*DAT_1826cbf40)(pUVar30);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = UnityEngine_Transform__Find(lVar31,uVar27);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cda70 = pcVar28;
    }
    lVar31 = (*DAT_1826cda70)(lVar31);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826ccce0 = pcVar28;
    }
    (*DAT_1826ccce0)(lVar31,1);
    uVar27 = STR_beibao2_2735880;
    pUVar30 = (__this_00->fields).PlayerPrefab;
    if (pUVar30 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar31 = (*DAT_1826cbf40)(pUVar30);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = UnityEngine_Transform__Find(lVar31,uVar27);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cda70 = pcVar28;
    }
    lVar31 = (*DAT_1826cda70)(lVar31);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826ccce0 = pcVar28;
    }
    (*DAT_1826ccce0)(lVar31,0);
  }
  else {
    if (pUVar30 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar31 = (*DAT_1826cbf40)(pUVar30);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = UnityEngine_Transform__Find(lVar31,uVar27);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cda70 = pcVar28;
    }
    lVar31 = (*DAT_1826cda70)(lVar31);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826ccce0 = pcVar28;
    }
    (*DAT_1826ccce0)(lVar31,0);
    uVar27 = STR_beibao2_2735880;
    pUVar30 = (__this_00->fields).PlayerPrefab;
    if (pUVar30 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar31 = (*DAT_1826cbf40)(pUVar30);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = UnityEngine_Transform__Find(lVar31,uVar27);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cda70 = pcVar28;
    }
    lVar31 = (*DAT_1826cda70)(lVar31);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826ccce0 = pcVar28;
    }
    (*DAT_1826ccce0)(lVar31,1);
  }
  pPVar10 = (__this_00->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pPVar10->fields).Seconds = 0x6270;
  (__this_00->fields).isUpdateMove = false;
  pPVar10 = (__this_00->fields).PlayerConf;
  __this_14 = (EmotionSystem_o *)FUN_18011e230(EmotionSystem_TypeInfo);
  EmotionSystem___ctor(__this_14,pPVar10,(MethodInfo *)0x0);
  (__this_00->fields).emotionSystem = __this_14;
  if (__this_14 == (EmotionSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c5904 == '\0') {
    uStack_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3e4 + DAT_1826bf490),&uStack_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5904 = '\x01';
  }
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = (pFVar8->fields).m_PlayerManager;
  if (pFVar11 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar11->fields).GetattitudeSystem;
  if (__this_01 == (AttitudeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AttitudeSystem__ChangeEmotion(__this_01,0,(int)(__this_14->fields).EmotionValue,(MethodInfo *)0x0)
  ;
  pPVar12 = (__this_00->fields).PlayerMove;
  pPVar10 = (__this_00->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pPVar12 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__Init
            (pPVar12,(__this_00->fields).PlayerPrefab,(pPVar10->fields).walkSpeed,(MethodInfo *)0x0)
  ;
  (__this_00->fields)._curState = 0;
  pPVar12 = (__this_00->fields).PlayerMove;
  if (pPVar12 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(pPVar12,0,(MethodInfo *)0x0);
  __this_02 = (__this_00->fields).RecruitEmployeesSystem;
  if (__this_02 == (RecruitEmployeesSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RecruitEmployeesSystem__InitData(__this_02,(MethodInfo *)0x0);
  pNVar32 = (NightEventSystem_o *)FUN_18011e230(NightEventSystem_TypeInfo);
  if (DAT_1826c3684 == '\0') {
    uStack_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34c84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3684 = '\x01';
  }
  (pNVar32->fields).ActiveSleepLabel = -1;
  pSVar33 = (System_Collections_Generic_List_NightEventConfig__o *)
            FUN_18011e230(System_Collections_Generic_List<NightEventConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar33);
  (pNVar32->fields).nightresult = pSVar33;
  (pNVar32->fields).stroyquestid = -1;
  (pNVar32->fields).curanim = STR__270fd88;
  (__this_00->fields).nightSystem = pNVar32;
  __this_03 = (__this_00->fields).GetWarehouseSystem;
  if (__this_03 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d5609 == '\0') {
    uStack_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57650 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5609 = '\x01';
  }
  pWVar34 = (WarehouseModel_o *)FUN_18011e230(WarehouseModel_TypeInfo);
  WarehouseModel___ctor(pWVar34,(MethodInfo *)0x0);
  (__this_03->fields).warehouseModel = pWVar34;
  WarehouseSystem__set_isHave(__this_03,false,(MethodInfo *)0x0);
  (__this_03->fields)._isLock = false;
  pWVar34 = (__this_03->fields).warehouseModel;
  if (pWVar34 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pWVar34->fields).isLock = false;
  pWVar34 = (__this_03->fields).warehouseModel;
  if (pWVar34 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pWVar34->fields)._rentTime = 0;
  (__this_03->fields).maintenanceCost = 0;
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar13 = (pFVar8->fields).m_SaveManager;
  if (pFVar13 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar14 = (pFVar13->fields).basedata;
  if ((pFVar14 != (FrameWork_PlayerBaseData_o *)0x0) &&
     (pWVar34 = (pFVar14->fields).wareHouseData, pWVar34 != (WarehouseModel_o *)0x0)) {
    (__this_03->fields).warehouseModel = pWVar34;
    WarehouseSystem__set_isHave(__this_03,(pWVar34->fields).isHave,(MethodInfo *)0x0);
    pWVar34 = (__this_03->fields).warehouseModel;
    if (pWVar34 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar7 = (pWVar34->fields).isLock;
    (__this_03->fields)._isLock = bVar7;
    (pWVar34->fields).isLock = bVar7;
  }
  __this_04 = (__this_00->fields).GetPurchaseSystem;
  if (__this_04 == (PurchaseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PurchaseSystem__InitData(__this_04,(MethodInfo *)0x0);
  pOVar15 = (__this_00->fields).GetOnLineShopSystem;
  if (pOVar15 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c4e23 == '\0') {
    uStack_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3787c + DAT_1826bf490),&uStack_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e23 = '\x01';
  }
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar13 = (pFVar8->fields).m_SaveManager;
  if (pFVar13 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar14 = (pFVar13->fields).basedata;
  if ((pFVar14 != (FrameWork_PlayerBaseData_o *)0x0) &&
     (pOVar16 = (pFVar14->fields).onLineShopModel, pOVar16 != (OnLineShopModel_o *)0x0)) {
    (pOVar15->fields)._model = pOVar16;
    bVar7 = (pOVar16->fields).isOpen;
    if (bVar7 != (pOVar15->fields)._isOpen) {
      (pOVar15->fields)._isOpen = bVar7;
      (pOVar16->fields).isOpen = bVar7;
    }
  }
  __this_05 = (__this_00->fields).GetHomeSystem;
  if (__this_05 == (HomeSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c3fc3 == '\0') {
    uStack_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x27934 + DAT_1826bf490),&uStack_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3fc3 = '\x01';
  }
  HomeSystem__InitLoanTaskConfig(__this_05,(MethodInfo *)0x0);
  pHVar35 = (HomeModel_o *)FUN_18011e230(HomeModel_TypeInfo);
  HomeModel___ctor(pHVar35,(MethodInfo *)0x0);
  (__this_05->fields).model = pHVar35;
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_06 = (pFVar8->fields).m_MessageManager;
  pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
  piVar24 = Method_HomeSystem_VagueCameraEffect__;
  (pCallback->fields).super.super.method_ptr = *Method_HomeSystem_VagueCameraEffect__;
  (pCallback->fields).super.super.method = (intptr_t)piVar24;
  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this_05;
  if (__this_06 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__AddHandler(__this_06,0x138b,pCallback,(MethodInfo *)0x0);
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar13 = (pFVar8->fields).m_SaveManager;
  if (pFVar13 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar14 = (pFVar13->fields).basedata;
  if ((pFVar14 != (FrameWork_PlayerBaseData_o *)0x0) &&
     (pHVar35 = (pFVar14->fields).homeModel, pHVar35 != (HomeModel_o *)0x0)) {
    (__this_05->fields).model = pHVar35;
  }
  __this_07 = (__this_00->fields).GetAbilitySystem;
  if (__this_07 == (AbilityImproveSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AbilityImproveSystem__InitData(__this_07,(MethodInfo *)0x0);
  __this_08 = (__this_00->fields).GetRankLabelSystem;
  if (__this_08 == (FrameWork_RankLabelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_RankLabelManager__InitData(__this_08,(MethodInfo *)0x0);
  pCVar17 = (__this_00->fields).GetCarSystem;
  if (pCVar17 == (CarSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c3587 == '\0') {
    uStack_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf420 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf424 + DAT_1826bf490),&uStack_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3587 = '\x01';
  }
  uStack_84 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  pCStack_60 = pCVar17;
  lVar31 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((*(longlong *)(lVar31 + 0x40) != 0) &&
      (plVar36 = *(longlong **)(*(longlong *)(lVar31 + 0x40) + 0x18), plVar36 != (longlong *)0x0))
     || (plVar36 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
        plVar36 != (longlong *)0x0)) {
    (**(code **)(*plVar36 + 400))(plVar36,*(undefined8 *)(*plVar36 + 0x198));
  }
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_b8._0_4_ = SUB84(plVar36,0);
  uStack_b8._4_4_ = (undefined4)((ulonglong)plVar36 >> 0x20);
  uStack_80 = (undefined4)uStack_b8;
  uStack_7c = uStack_b8._4_4_;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_88 = 0xffffffff;
  uStack_b8 = plVar36;
  FUN_180c1c6f0(&uStack_b8,&uStack_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CarSystem_<InitData>d__1>__
               );
  __this_09 = (__this_00->fields).GetStallSystem;
  if (__this_09 == (StallSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  StallSystem__Init(__this_09,(MethodInfo *)0x0);
  __this_10 = (__this_00->fields).restaurantSystem;
  if (__this_10 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__InitData(__this_10,(MethodInfo *)0x0);
  __this_11 = (__this_00->fields).carRepirSystem;
  if (__this_11 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  CarRepirSystem__InitData(__this_11,(MethodInfo *)0x0);
  __this_12 = (__this_00->fields).mahjongSystem;
  if (__this_12 == (MahjongSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c422c == '\0') {
    uStack_b8 = (longlong *)0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3123c + DAT_1826bf490),&uStack_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c422c = '\x01';
  }
  pMVar37 = (MahjongModel_o *)FUN_18011e230(MahjongModel_TypeInfo);
  (__this_12->fields).mahjongModel = pMVar37;
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar13 = (pFVar8->fields).m_SaveManager;
  if (pFVar13 == (FrameWork_SaveManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar14 = (pFVar13->fields).basedata;
  if ((pFVar14 != (FrameWork_PlayerBaseData_o *)0x0) &&
     (pMVar37 = (pFVar14->fields).mahjongModel, pMVar37 != (MahjongModel_o *)0x0)) {
    (__this_12->fields).mahjongModel = pMVar37;
    MahjongSystem__CheckCatch(__this_12,(MethodInfo *)0x0);
  }
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar18 = (pFVar8->fields).m_UIManager;
  if (pFVar18 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_15 = (GameMainPanel_o *)
              FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar18,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
  if (__this_15 == (GameMainPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  GameMainPanel__LoadGameMainInit(__this_15,(__this_00->fields).PlayerConf,(MethodInfo *)0x0);
  if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RainSkyController_TypeInfo);
  }
  pRVar19 = RainSkyController_TypeInfo->static_fields->Inst;
  if (pRVar19 == (RainSkyController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RainSkyController__UpdateDay(pRVar19,(MethodInfo *)0x0);
  pRVar19 = RainSkyController_TypeInfo->static_fields->Inst;
  if (pRVar19 == (RainSkyController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RainSkyController__OnEnable(pRVar19,(MethodInfo *)0x0);
  pPVar10 = (__this_00->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar26 = (pPVar10->fields).nightLabel;
  pNVar32 = (__this_00->fields).nightSystem;
  if (iVar26 == -1) {
    if (pNVar32 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__set_CurNightLabel(pNVar32,(NightLabel_o *)0x0,(MethodInfo *)0x0);
  }
  else {
    if (pNVar32 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__AddNightLabel
              (pNVar32,iVar26,(pPVar10->fields).continueDay,(pPVar10->fields).maxDays,true,
               (MethodInfo *)0x0);
  }
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = (pFVar8->fields).m_PlayerManager;
  if (pFVar11 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar10 = (pFVar11->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar25 = PlayerConf__get_Days(pPVar10,(MethodInfo *)0x0);
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar20 = (pFVar8->fields).m_DataManager;
  if (pFVar20 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pFVar20->fields).questDayDic ==
      (System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar26 = (*(code *)**(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_briefQuestDayConfig>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88))();
  if (-1 < iVar26) {
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar20 = (pFVar8->fields).m_DataManager;
    if (pFVar20 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar21 = (pFVar20->fields).questDayDic;
    if (pSVar21 == (System_Collections_Generic_Dictionary_int__briefQuestDayConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar21,iVar25);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar22 = *(System_String_o **)(lVar31 + 0x18);
    if ((pSVar22 != (System_String_o *)0x0) && ((pSVar22->fields).m_stringLength != 0)) {
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar23 = (pFVar8->fields).m_TaskManager;
      if (pFVar23 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_TaskManager__AddTaskToList(pFVar23,pSVar22,(MethodInfo *)0x0);
    }
    pSVar22 = *(System_String_o **)(lVar31 + 0x20);
    if ((pSVar22 != (System_String_o *)0x0) && ((pSVar22->fields).m_stringLength != 0)) {
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar23 = (pFVar8->fields).m_TaskManager;
      if (pFVar23 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_TaskManager__AddCompleteTaskToList(pFVar23,pSVar22,1,false,(MethodInfo *)0x0);
    }
  }
  pPVar10 = (__this_00->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pfVar1 = &(pPVar10->fields)._hygiene;
  if (*pfVar1 <= DAT_182366658 && DAT_182366658 != *pfVar1) {
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar11 = (pFVar8->fields).m_PlayerManager;
    if (pFVar11 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar30 = (pFVar11->fields).PlayerPrefab;
    if (pUVar30 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cbf40 = pcVar28;
    }
    lVar31 = (*DAT_1826cbf40)(pUVar30);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar31 = UnityEngine_Transform__Find(lVar31,STR_efc_dirty_26f4f68);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826cda70 = pcVar28;
    }
    lVar31 = (*DAT_1826cda70)(lVar31);
    if (lVar31 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar28 == (code *)0x0) {
        uVar27 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar27,0);
      }
      DAT_1826ccce0 = pcVar28;
    }
    (*DAT_1826ccce0)(lVar31);
  }
  pPVar12 = (__this_00->fields).PlayerMove;
  if (pPVar12 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__CheckSpeedBuff(pPVar12,0.0,(MethodInfo *)0x0);
  *(undefined4 *)ppFVar38 = 0xfffffffe;
  __this_13 = (ET_ETTask_o *)(__this->fields).__u__1;
  if (__this_13 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(__this_13,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.PlayerManager$$get_curMapType @ 1802ea600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_PlayerManager__get_curMapType
                  (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._curmaptype;
}


// ==== FrameWork.PlayerManager$$get_isTakeOutState @ 1803263c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_PlayerManager__get_isTakeOutState
               (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._istakeoutstate;
}


// ==== FrameWork.PlayerManager$$get_CurState @ 180376ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_PlayerManager__get_CurState(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._curState;
}


// ==== FrameWork.PlayerManager$$get_isMovingFurniture @ 180386160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_PlayerManager__get_isMovingFurniture
               (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._ismovingfurniture;
}


// ==== FrameWork.PlayerManager$$get_isVolunteer @ 1808bb050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_PlayerManager__get_isVolunteer(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._isvolunteer;
}


// ==== FrameWork.PlayerManager$$set_curMapType @ 181d043c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_curMapType
               (FrameWork_PlayerManager_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  RainSkyController_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerMoveController_o *__this_01;
  char cVar3;
  longlong lVar4;
  UnityEngine_GameObject_o *pUVar5;
  bool isShow;
  undefined8 uVar6;
  
  if (DAT_1826d5705 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39428 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5705 = '\x01';
  }
  if (value == (__this->fields)._curmaptype) {
    return;
  }
  (__this->fields)._curmaptype = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d04608;
  uVar6 = STR_beibao2_2735880;
  if ((pFVar1->fields).StroyID == 1) {
    uVar6 = STR_beibao_2736058;
  }
  if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RainSkyController_TypeInfo);
  }
  __this_00 = RainSkyController_TypeInfo->static_fields->Inst;
  if (__this_00 == (RainSkyController_o *)0x0) goto LAB_181d04608;
  if ((__this_00->fields)._rainday != false) {
    if ((__this->fields)._curmaptype == 1) {
      RainSkyController__OnEnable(__this_00,(MethodInfo *)0x0);
    }
    else if ((__this_00->fields)._isShowrain != false) {
      RainSkyController__set_isShowRain(__this_00,false,(MethodInfo *)0x0);
    }
  }
  pUVar5 = (__this->fields).PlayerPrefab;
  if ((__this->fields)._curmaptype == 9) {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pUVar5);
    if (cVar3 != '\0') {
      pUVar5 = (__this->fields).PlayerPrefab;
      if (((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
          (lVar4 = UnityEngine_GameObject__get_transform(pUVar5,0), lVar4 == 0)) ||
         (lVar4 = UnityEngine_Transform__Find(lVar4), lVar4 == 0)) goto LAB_181d04608;
      pUVar5 = (UnityEngine_GameObject_o *)
               UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4);
      isShow = false;
      goto LAB_181d045bb;
    }
  }
  else {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pUVar5);
    if ((cVar3 != '\0') && ((__this->fields)._istakeoutstate == false)) {
      pUVar5 = (__this->fields).PlayerPrefab;
      if ((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
         ((lVar4 = UnityEngine_GameObject__get_transform(pUVar5,0), lVar4 == 0 ||
          (lVar4 = UnityEngine_Transform__Find(lVar4,uVar6), lVar4 == 0)))) goto LAB_181d04608;
      pUVar5 = (UnityEngine_GameObject_o *)
               UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4,0);
      isShow = true;
LAB_181d045bb:
      Extension__SetVisable(pUVar5,isShow,(MethodInfo *)0x0);
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if ((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
       (__this_01 = (pFVar2->fields).PlayerMove, __this_01 != (PlayerMoveController_o *)0x0)) {
      PlayerMoveController__CheckMainPlayerRainState(__this_01,(MethodInfo *)0x0);
    }
    return;
  }
LAB_181d04608:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$get_intelligenceLevel @ 181d04610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_PlayerManager__get_intelligenceLevel
                  (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  PlayerConf_o *pPVar2;
  int32_t iVar3;
  
  if (DAT_1826d574d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d574d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_DataManager;
    pPVar2 = (__this->fields).PlayerConf;
    if ((pPVar2 != (PlayerConf_o *)0x0) && (__this_00 != (FrameWork_DataManager_o *)0x0)) {
      iVar3 = FrameWork_DataManager__GetAttributeLevelUp
                        (__this_00,(pPVar2->fields)._intelligence,(MethodInfo *)0x0);
      return iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$set_intelligenceLevel @ 181d046c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_intelligenceLevel
               (FrameWork_PlayerManager_o *__this,int32_t value,MethodInfo *method)

{
  PlayerConf_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_01;
  int32_t value_00;
  
  if (DAT_1826d5737 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39434 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5737 = '\x01';
  }
  (__this->fields)._interlligencelevel = value;
  __this_00 = (__this->fields).PlayerConf;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar1->fields).m_DataManager, __this_01 != (FrameWork_DataManager_o *)0x0)) {
    value_00 = FrameWork_DataManager__GetAttributeExpByLevel(__this_01,value,(MethodInfo *)0x0);
    if (__this_00 != (PlayerConf_o *)0x0) {
      PlayerConf__set_intelligence(__this_00,value_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$get_physiqueLevel @ 181d04790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_PlayerManager__get_physiqueLevel
                  (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  PlayerConf_o *pPVar2;
  int32_t iVar3;
  
  if (DAT_1826d5721 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3940c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5721 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_DataManager;
    pPVar2 = (__this->fields).PlayerConf;
    if ((pPVar2 != (PlayerConf_o *)0x0) && (__this_00 != (FrameWork_DataManager_o *)0x0)) {
      iVar3 = FrameWork_DataManager__GetAttributeLevelUp
                        (__this_00,(pPVar2->fields)._physique,(MethodInfo *)0x0);
      return iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$set_physiqueLevel @ 181d04840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_physiqueLevel
               (FrameWork_PlayerManager_o *__this,int32_t value,MethodInfo *method)

{
  PlayerConf_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_01;
  int32_t value_00;
  
  if (DAT_1826d5729 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39464 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5729 = '\x01';
  }
  (__this->fields)._physiquelevel = value;
  __this_00 = (__this->fields).PlayerConf;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar1->fields).m_DataManager, __this_01 != (FrameWork_DataManager_o *)0x0)) {
    value_00 = FrameWork_DataManager__GetAttributeExpByLevel(__this_01,value,(MethodInfo *)0x0);
    if (__this_00 != (PlayerConf_o *)0x0) {
      PlayerConf__set_physique(__this_00,value_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$get_mentalityLevel @ 181d04910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_PlayerManager__get_mentalityLevel
                  (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  PlayerConf_o *pPVar2;
  int32_t iVar3;
  
  if (DAT_1826d571e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39404 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d571e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_DataManager;
    pPVar2 = (__this->fields).PlayerConf;
    if ((pPVar2 != (PlayerConf_o *)0x0) && (__this_00 != (FrameWork_DataManager_o *)0x0)) {
      iVar3 = FrameWork_DataManager__GetAttributeLevelUp
                        (__this_00,(pPVar2->fields)._mentality,(MethodInfo *)0x0);
      return iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$set_mentalityLevel @ 181d049c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_mentalityLevel
               (FrameWork_PlayerManager_o *__this,int32_t value,MethodInfo *method)

{
  PlayerConf_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_01;
  int32_t value_00;
  
  if (DAT_1826d570a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3945c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d570a = '\x01';
  }
  (__this->fields)._mentalitylevel = value;
  __this_00 = (__this->fields).PlayerConf;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar1->fields).m_DataManager, __this_01 != (FrameWork_DataManager_o *)0x0)) {
    value_00 = FrameWork_DataManager__GetAttributeExpByLevel(__this_01,value,(MethodInfo *)0x0);
    if (__this_00 != (PlayerConf_o *)0x0) {
      PlayerConf__set_mentality(__this_00,value_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$get_agilityLevel @ 181d04a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_PlayerManager__get_agilityLevel
                  (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  PlayerConf_o *pPVar2;
  int32_t iVar3;
  
  if (DAT_1826d573c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d573c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_DataManager;
    pPVar2 = (__this->fields).PlayerConf;
    if ((pPVar2 != (PlayerConf_o *)0x0) && (__this_00 != (FrameWork_DataManager_o *)0x0)) {
      iVar3 = FrameWork_DataManager__GetAttributeLevelUp
                        (__this_00,(pPVar2->fields)._agility,(MethodInfo *)0x0);
      return iVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$set_agilityLevel @ 181d04b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_agilityLevel
               (FrameWork_PlayerManager_o *__this,int32_t value,MethodInfo *method)

{
  PlayerConf_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_01;
  int32_t value_00;
  
  if (DAT_1826d572a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39424 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d572a = '\x01';
  }
  (__this->fields)._agilitylevel = value;
  __this_00 = (__this->fields).PlayerConf;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar1->fields).m_DataManager, __this_01 != (FrameWork_DataManager_o *)0x0)) {
    value_00 = FrameWork_DataManager__GetAttributeExpByLevel(__this_01,value,(MethodInfo *)0x0);
    if (__this_00 != (PlayerConf_o *)0x0) {
      PlayerConf__set_agility(__this_00,value_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$get_VolunteerMoralityValue @ 181d04c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_PlayerManager__get_VolunteerMoralityValue
                  (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._volunteerMoralityValue;
}


// ==== FrameWork.PlayerManager$$set_VolunteerMoralityValue @ 181d04c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_VolunteerMoralityValue
               (FrameWork_PlayerManager_o *__this,int32_t value,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  VolunteerShowDetail_o *__this_01;
  TransitionPanel_o *pTVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d570c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3941c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d570c = '\x01';
  }
  (__this->fields)._volunteerMoralityValue = value;
  if (0 < value) {
    piVar1 = &(__this->fields).VolunteerChangeMorality;
    *piVar1 = *piVar1 + 3;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
    if ((pTVar3 != (TransitionPanel_o *)0x0) &&
       (__this_01 = *(VolunteerShowDetail_o **)&pTVar3[1].fields.super.QuitPanel,
       __this_01 != (VolunteerShowDetail_o *)0x0)) {
      VolunteerShowDetail__UpdateVolunteerValue
                (__this_01,(__this->fields)._volunteerMoralityValue,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$set_isVolunteer @ 181d04d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_isVolunteer
               (FrameWork_PlayerManager_o *__this,bool value,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  FrameWork_AudioManager_o *pFVar3;
  UnityEngine_AudioSource_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Material_o *pUVar6;
  FrameWork_MessageManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  PlayerConf_o *pPVar10;
  GameMainPanel_o *__this_01;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  System_Object_array *pSVar15;
  Il2CppObject *pIVar16;
  undefined8 uVar17;
  longlong lVar18;
  uint local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5753 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39454 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5753 = '\x01';
  }
  if (value != (__this->fields)._isvolunteer) {
    (__this->fields)._isvolunteer = value;
    (__this->fields).volunteerStarttime = 0;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0))
    goto LAB_181d0584e;
    __this_01 = (GameMainPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
    if (__this_01 != (GameMainPanel_o *)0x0) {
      GameMainPanel__SetisVoluteer(__this_01,(__this->fields)._isvolunteer,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields)._isvolunteer == false) {
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0)) ||
         (pUVar4 = (pFVar3->fields).musicSource, pUVar4 == (UnityEngine_AudioSource_o *)0x0)) {
LAB_181d0584e:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826d4280 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826d4280 = pcVar11;
      }
      (*DAT_1826d4280)(pUVar4,1);
      pUVar5 = (__this->fields).PlayerPrefab;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0584e;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(pUVar5);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Transform__Find(lVar12,STR_head_27358d0,0);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar12,Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__);
      plVar13 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,2);
      if (lVar12 == 0) goto LAB_181d0584e;
      if (DAT_1826ce748 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ce748 = pcVar11;
      }
      lVar12 = (*DAT_1826ce748)(lVar12);
      if (lVar12 == 0) goto LAB_181d0584e;
      if (*(int *)(lVar12 + 0x18) == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      lVar12 = *(longlong *)(lVar12 + 0x20);
      if (plVar13 == (longlong *)0x0) goto LAB_181d0584e;
      if (lVar12 != 0) {
        lVar14 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar13 + 0x40));
        if (lVar14 == 0) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      if ((int)plVar13[3] == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      plVar13[4] = lVar12;
      pUVar6 = (__this->fields).PlayerHairMaterial;
      if (pUVar6 != (UnityEngine_Material_o *)0x0) {
        lVar12 = FUN_18011e180(pUVar6,*(undefined8 *)(*plVar13 + 0x40));
        if (lVar12 == 0) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      if (*(uint *)(plVar13 + 3) < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      plVar13[5] = (longlong)pUVar6;
      pUVar5 = (__this->fields).PlayerPrefab;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0584e;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(pUVar5);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Transform__Find(lVar12,STR_head_27358d0,0);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar12,Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__);
      if (lVar12 == 0) goto LAB_181d0584e;
      UnityEngine_Renderer__set_sharedMaterials(lVar12,plVar13,0);
      if (0 < (__this->fields)._volunteerMoralityValue) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0584e;
        pFVar7 = (pFVar2->fields).m_MessageManager;
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res10[0] = 8;
        pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d0584e;
        if (pIVar16 != (Il2CppObject *)0x0) {
          lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class);
          if (lVar12 == 0) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
        }
        if ((int)pSVar15->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar15->m_Items[0] = pIVar16;
        iVar1 = (__this->fields).VolunteerChangeMorality;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar16 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar17);
        if (pIVar16 != (Il2CppObject *)0x0) {
          lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class);
          if (lVar12 == 0) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
        }
        if ((uint)pSVar15->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar15->m_Items[1] = pIVar16;
        if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d0584e;
        FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbb9,pSVar15,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0584e;
        pFVar7 = (pFVar2->fields).m_MessageManager;
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res10[0] = 0;
        pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d0584e;
        if (pIVar16 != (Il2CppObject *)0x0) {
          lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class);
          if (lVar12 == 0) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
        }
        if ((int)pSVar15->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar15->m_Items[0] = pIVar16;
        iVar1 = (__this->fields)._volunteerMoralityValue;
        uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar16 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar17);
        if (pIVar16 != (Il2CppObject *)0x0) {
          lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class);
          if (lVar12 == 0) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
        }
        if ((uint)pSVar15->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar15->m_Items[1] = pIVar16;
        if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d0584e;
        FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbb9,pSVar15,(MethodInfo *)0x0);
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0584e;
      pFVar7 = (pFVar2->fields).m_MessageManager;
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10[0] = local_res10[0] & 0xffffff00;
      pIVar16 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d0584e;
      if (pIVar16 != (Il2CppObject *)0x0) {
        lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class);
        if (lVar12 == 0) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      if ((int)pSVar15->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar15->m_Items[0] = pIVar16;
      if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d0584e;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xfb3,pSVar15,(MethodInfo *)0x0);
      pUVar5 = (__this->fields).PlayerPrefab;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0584e;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(pUVar5);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Transform__Find
                         (lVar12,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_271c1d0,0);
      if (lVar12 == 0) goto LAB_181d0584e;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(lVar12);
      if (lVar12 == 0) goto LAB_181d0584e;
      UnityEngine_GameObject__SetActive(lVar12,0,0);
      pUVar5 = (__this->fields).PlayerPrefab;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0584e;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(pUVar5);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Transform__Find
                         (lVar12,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26da930,0);
      if (lVar12 == 0) goto LAB_181d0584e;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(lVar12);
      if (lVar12 == 0) goto LAB_181d0584e;
      uVar17 = 0;
    }
    else {
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_181d0584e;
      FrameWork_AudioManager__PlayMusic(pFVar3,STR_TakeMusic_272a9c0,(MethodInfo *)0x0);
      pPVar8 = (__this->fields).GetPlayerDataSystem;
      if ((pPVar8 == (PlayerDataSystem_o *)0x0) ||
         (pPVar9 = (pPVar8->fields).model, pPVar9 == (PlayerDataModel_o *)0x0)) goto LAB_181d0584e;
      (pPVar9->fields).isVolunteer = true;
      FrameWork_PlayerManager__set_VolunteerMoralityValue(__this,0,(MethodInfo *)0x0);
      (__this->fields).VolunteerChangeMorality = 0;
      pPVar10 = (__this->fields).PlayerConf;
      if (pPVar10 == (PlayerConf_o *)0x0) goto LAB_181d0584e;
      (__this->fields).volunteerStarttime = (pPVar10->fields).Seconds;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0584e;
      pFVar7 = (pFVar2->fields).m_MessageManager;
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
      pIVar16 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d0584e;
      if (pIVar16 != (Il2CppObject *)0x0) {
        lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class);
        if (lVar12 == 0) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      if ((int)pSVar15->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar15->m_Items[0] = pIVar16;
      if (pFVar7 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d0584e;
      FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xfb3,pSVar15,(MethodInfo *)0x0);
      lVar12 = UnityEngine_Resources__Load<object>
                         (STR_Material__Man09H_1_26ddaf0,
                          Method_UnityEngine_Resources_Load<Material>__);
      pUVar5 = (__this->fields).PlayerPrefab;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0584e;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar14 = (*DAT_1826cbf40)(pUVar5);
      if (lVar14 == 0) goto LAB_181d0584e;
      lVar14 = UnityEngine_Transform__Find(lVar14,STR_head_27358d0,0);
      if (lVar14 == 0) goto LAB_181d0584e;
      lVar14 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar14,Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__);
      if (lVar14 == 0) goto LAB_181d0584e;
      if (DAT_1826ce748 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ce748 = pcVar11;
      }
      lVar18 = (*DAT_1826ce748)(lVar14);
      if (lVar18 == 0) goto LAB_181d0584e;
      if (*(uint *)(lVar18 + 0x18) < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      (__this->fields).PlayerHairMaterial = *(UnityEngine_Material_o **)(lVar18 + 0x28);
      plVar13 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,2);
      if (DAT_1826ce748 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ce748 = pcVar11;
      }
      lVar14 = (*DAT_1826ce748)(lVar14);
      if (lVar14 == 0) goto LAB_181d0584e;
      if (*(int *)(lVar14 + 0x18) == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      lVar14 = *(longlong *)(lVar14 + 0x20);
      if (plVar13 == (longlong *)0x0) goto LAB_181d0584e;
      if (lVar14 != 0) {
        lVar18 = FUN_18011e180(lVar14,*(undefined8 *)(*plVar13 + 0x40));
        if (lVar18 == 0) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      if ((int)plVar13[3] == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      plVar13[4] = lVar14;
      if (lVar12 != 0) {
        lVar14 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar13 + 0x40));
        if (lVar14 == 0) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      if (*(uint *)(plVar13 + 3) < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      plVar13[5] = lVar12;
      pUVar5 = (__this->fields).PlayerPrefab;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0584e;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(pUVar5);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Transform__Find(lVar12,STR_head_27358d0,0);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar12,Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__);
      if (lVar12 == 0) goto LAB_181d0584e;
      UnityEngine_Renderer__set_sharedMaterials(lVar12,plVar13,0);
      pUVar5 = (__this->fields).PlayerPrefab;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0584e;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(pUVar5);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Transform__Find
                         (lVar12,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_271c1d0,0);
      if (lVar12 == 0) goto LAB_181d0584e;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(lVar12);
      if (lVar12 == 0) goto LAB_181d0584e;
      UnityEngine_GameObject__SetActive(lVar12,1,0);
      pUVar5 = (__this->fields).PlayerPrefab;
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0584e;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(pUVar5);
      if (lVar12 == 0) goto LAB_181d0584e;
      lVar12 = UnityEngine_Transform__Find
                         (lVar12,STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_26da930,0);
      if (lVar12 == 0) goto LAB_181d0584e;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      lVar12 = (*DAT_1826cda70)(lVar12);
      if (lVar12 == 0) goto LAB_181d0584e;
      uVar17 = 1;
    }
    UnityEngine_GameObject__SetActive(lVar12,uVar17,0);
  }
  return;
}


// ==== FrameWork.PlayerManager$$set_isMovingFurniture @ 181d05b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_isMovingFurniture
               (FrameWork_PlayerManager_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  PlayerMoveController_o *__this_00;
  BuffSystem_o *pBVar2;
  FrameWork_GameManager_o *pFVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  if (DAT_1826d575e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39444 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d575e = '\x01';
  }
  if (value != (__this->fields)._ismovingfurniture) {
    (__this->fields)._ismovingfurniture = value;
    if (value) {
      pBVar2 = (__this->fields).PlayerBuffSystem;
      if (pBVar2 == (BuffSystem_o *)0x0) goto LAB_181d05f31;
      BuffSystem__AddNewDebuff(pBVar2,0x1f,true,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181d05f31;
      uVar6 = STR_beibao2_2735880;
      if ((pFVar3->fields).StroyID == 1) {
        uVar6 = STR_beibao_2736058;
      }
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d05f31;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar4 = (*DAT_1826cbf40)(pUVar1);
      if (lVar4 == 0) goto LAB_181d05f31;
      lVar4 = UnityEngine_Transform__Find(lVar4,uVar6,0);
      if (lVar4 == 0) goto LAB_181d05f31;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) goto LAB_181d05f31;
      UnityEngine_GameObject__SetActive(lVar4,0,0);
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d05f31;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar4 = (*DAT_1826cbf40)(pUVar1);
      if (lVar4 == 0) goto LAB_181d05f31;
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Bip001_Bip001_Pelvis_Bip001_Spine_bo_2715d60,0);
      if (lVar4 == 0) goto LAB_181d05f31;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) goto LAB_181d05f31;
      uVar6 = 1;
    }
    else {
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
LAB_181d05f31:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (((__this->fields).PlayerConf == (PlayerConf_o *)0x0) || (lVar4 == 0)) goto LAB_181d05f31;
      UnityEngine_Animator__set_speed(lVar4);
      __this_00 = (__this->fields).PlayerMove;
      if (__this_00 == (PlayerMoveController_o *)0x0) goto LAB_181d05f31;
      PlayerMoveController__CheckSpeedBuff(__this_00,0.0,(MethodInfo *)0x0);
      pBVar2 = (__this->fields).PlayerBuffSystem;
      if (pBVar2 == (BuffSystem_o *)0x0) goto LAB_181d05f31;
      BuffSystem__RemoveNewDebuff(pBVar2,0x1f,true,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181d05f31;
      uVar6 = STR_beibao2_2735880;
      if ((pFVar3->fields).StroyID == 1) {
        uVar6 = STR_beibao_2736058;
      }
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d05f31;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar4 = (*DAT_1826cbf40)(pUVar1);
      if (lVar4 == 0) goto LAB_181d05f31;
      lVar4 = UnityEngine_Transform__Find(lVar4,uVar6,0);
      if (lVar4 == 0) goto LAB_181d05f31;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) goto LAB_181d05f31;
      UnityEngine_GameObject__SetActive(lVar4,1,0);
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d05f31;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar4 = (*DAT_1826cbf40)(pUVar1);
      if (lVar4 == 0) goto LAB_181d05f31;
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Bip001_Bip001_Pelvis_Bip001_Spine_bo_2715d60,0);
      if (lVar4 == 0) goto LAB_181d05f31;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) goto LAB_181d05f31;
      uVar6 = 0;
    }
    UnityEngine_GameObject__SetActive(lVar4,uVar6,0);
  }
  return;
}


// ==== FrameWork.PlayerManager$$set_isTakeOutState @ 181d05fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_isTakeOutState
               (FrameWork_PlayerManager_o *__this,bool value,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *pFVar5;
  PlayerMoveController_o *pPVar6;
  FrameWork_SceneManager_o *pFVar7;
  System_Collections_Generic_List_TakeOutNode__o *pSVar8;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar9;
  UnityEngine_AudioSource_o *pUVar10;
  System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *pSVar11;
  FrameWork_UIManager_o *pFVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_Material_o *pUVar14;
  int32_t iVar15;
  code *pcVar16;
  TransitionPanel_o *pTVar17;
  longlong *plVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  System_String_o *pSVar21;
  longlong lVar22;
  undefined8 uVar23;
  uint uVar24;
  longlong lVar25;
  uint uVar26;
  longlong lVar27;
  undefined4 local_res10 [2];
  
  uVar26 = 0;
  if (DAT_1826d5703 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39448 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5703 = '\x01';
  }
  if (value == (__this->fields)._istakeoutstate) {
    return;
  }
  (__this->fields)._istakeoutstate = value;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (value) {
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_AudioManager, pFVar5 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__set_EnvirSwitch(pFVar5,false,(MethodInfo *)0x0);
      pPVar6 = (__this->fields).PlayerMove;
      if (pPVar6 != (PlayerMoveController_o *)0x0) {
        PlayerMoveController__SetPlayState(pPVar6,0,(MethodInfo *)0x0);
        pPVar6 = (__this->fields).PlayerMove;
        iVar15 = FrameWork_PlayerManager__get_agilityLevel(__this,(MethodInfo *)0x0);
        if (pPVar6 != (PlayerMoveController_o *)0x0) {
          PlayerMoveController__CheckSpeedBuff
                    (pPVar6,(float)iVar15 * DAT_182365d18,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar4->fields).m_AudioManager, pFVar5 != (FrameWork_AudioManager_o *)0x0))
          {
            FrameWork_AudioManager__PlayMusic
                      (pFVar5,STR_BacemuiceForWork180_2719af0,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar5 = (pFVar4->fields).m_AudioManager, pFVar5 != (FrameWork_AudioManager_o *)0x0)
               ) {
              FrameWork_AudioManager__PlaySound(pFVar5,STR_TakeOutBegin_272e030,(MethodInfo *)0x0);
              pUVar13 = (__this->fields).PlayerPrefab;
              if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar16 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cbf40 = pcVar16;
                }
                lVar27 = (*DAT_1826cbf40)(pUVar13);
                if ((lVar27 != 0) &&
                   (lVar27 = UnityEngine_Transform__Find(lVar27,STR_takeout_2735e58,0), lVar27 != 0)
                   ) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar16 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cda70 = pcVar16;
                  }
                  lVar27 = (*DAT_1826cda70)(lVar27);
                  if (lVar27 != 0) {
                    UnityEngine_GameObject__SetActive(lVar27,1,0);
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                      uVar23 = STR_beibao2_2735880;
                      if ((pFVar4->fields).StroyID == 1) {
                        uVar23 = STR_beibao_2736058;
                      }
                      pUVar13 = (__this->fields).PlayerPrefab;
                      if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar16 == (code *)0x0) {
                            uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar23,0);
                          }
                          DAT_1826cbf40 = pcVar16;
                        }
                        lVar27 = (*DAT_1826cbf40)(pUVar13);
                        if ((lVar27 != 0) &&
                           (lVar27 = UnityEngine_Transform__Find(lVar27,uVar23,0), lVar27 != 0)) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                            if (pcVar16 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cda70 = pcVar16;
                          }
                          lVar27 = (*DAT_1826cda70)(lVar27);
                          if (lVar27 != 0) {
                            UnityEngine_GameObject__SetActive(lVar27,0,0);
                            lVar27 = UnityEngine_Resources__Load<object>
                                               (STR_Material__Man09H_1_26ddaf0,
                                                Method_UnityEngine_Resources_Load<Material>__);
                            pUVar13 = (__this->fields).PlayerPrefab;
                            if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar16 == (code *)0x0) {
                                  uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar23,0);
                                }
                                DAT_1826cbf40 = pcVar16;
                              }
                              lVar25 = (*DAT_1826cbf40)(pUVar13);
                              if (((lVar25 != 0) &&
                                  (lVar25 = UnityEngine_Transform__Find(lVar25,STR_head_27358d0,0),
                                  lVar25 != 0)) &&
                                 (lVar25 = UnityEngine_Component__GetComponent<Renderer>
                                                     (lVar25,
                                                  Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__
                                                  ), lVar25 != 0)) {
                                if (DAT_1826ce748 == (code *)0x0) {
                                  pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                                  if (pcVar16 == (code *)0x0) {
                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar23,0);
                                  }
                                  DAT_1826ce748 = pcVar16;
                                }
                                lVar22 = (*DAT_1826ce748)(lVar25);
                                if (lVar22 != 0) {
                                  if (*(uint *)(lVar22 + 0x18) < 2) {
                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar23,0);
                                  }
                                  (__this->fields).PlayerHairMaterial =
                                       *(UnityEngine_Material_o **)(lVar22 + 0x28);
                                  plVar18 = (longlong *)
                                            FUN_18010dcc0(UnityEngine_Material___TypeInfo,2);
                                  if (DAT_1826ce748 == (code *)0x0) {
                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                                    if (pcVar16 == (code *)0x0) {
                                      uVar23 = FUN_180116240(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar23,0);
                                    }
                                    DAT_1826ce748 = pcVar16;
                                  }
                                  lVar25 = (*DAT_1826ce748)(lVar25);
                                  if (lVar25 != 0) {
                                    if (*(int *)(lVar25 + 0x18) == 0) {
                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar23,0);
                                    }
                                    lVar25 = *(longlong *)(lVar25 + 0x20);
                                    if (plVar18 != (longlong *)0x0) {
                                      if ((lVar25 != 0) &&
                                         (lVar22 = FUN_18011e180(lVar25,*(undefined8 *)
                                                                         (*plVar18 + 0x40)),
                                         lVar22 == 0)) {
                                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar23,0);
                                      }
                                      if ((int)plVar18[3] == 0) {
                                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar23,0);
                                      }
                                      plVar18[4] = lVar25;
                                      if ((lVar27 != 0) &&
                                         (lVar25 = FUN_18011e180(lVar27,*(undefined8 *)
                                                                         (*plVar18 + 0x40)),
                                         lVar25 == 0)) {
                                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar23,0);
                                      }
                                      if (*(uint *)(plVar18 + 3) < 2) {
                                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar23,0);
                                      }
                                      plVar18[5] = lVar27;
                                      pUVar13 = (__this->fields).PlayerPrefab;
                                      if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar16 == (code *)0x0) {
                                            uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar23,0);
                                          }
                                          DAT_1826cbf40 = pcVar16;
                                        }
                                        lVar27 = (*DAT_1826cbf40)(pUVar13);
                                        if (((lVar27 != 0) &&
                                            (lVar27 = UnityEngine_Transform__Find
                                                                (lVar27,STR_head_27358d0,0),
                                            lVar27 != 0)) &&
                                           (lVar27 = UnityEngine_Component__GetComponent<Renderer>
                                                               (lVar27,
                                                  Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__
                                                  ), lVar27 != 0)) {
                                          UnityEngine_Renderer__set_sharedMaterials
                                                    (lVar27,plVar18,0);
                                          pUVar13 = (__this->fields).PlayerPrefab;
                                          if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                            if (DAT_1826cbf40 == (code *)0x0) {
                                              pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                              if (pcVar16 == (code *)0x0) {
                                                uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar23,0);
                                              }
                                              DAT_1826cbf40 = pcVar16;
                                            }
                                            lVar27 = (*DAT_1826cbf40)(pUVar13);
                                            if ((lVar27 != 0) &&
                                               (lVar27 = UnityEngine_Transform__Find
                                                                   (lVar27,
                                                  STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_2722a90,0
                                                  ), lVar27 != 0)) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar16 == (code *)0x0) {
                                                  uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                }
                                                DAT_1826cda70 = pcVar16;
                                              }
                                              lVar27 = (*DAT_1826cda70)(lVar27);
                                              if (lVar27 != 0) {
                                                UnityEngine_GameObject__SetActive(lVar27,1,0);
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
  else if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar4->fields).m_AudioManager, pFVar5 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__set_EnvirSwitch(pFVar5,true,(MethodInfo *)0x0);
    pPVar6 = (__this->fields).PlayerMove;
    if (pPVar6 != (PlayerMoveController_o *)0x0) {
      PlayerMoveController__SetPlayState(pPVar6,(__this->fields)._curState,(MethodInfo *)0x0);
      pPVar6 = (__this->fields).PlayerMove;
      if (pPVar6 != (PlayerMoveController_o *)0x0) {
        PlayerMoveController__CheckSpeedBuff(pPVar6,0.0,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar7 = (pFVar4->fields).m_SceneManager, pFVar7 != (FrameWork_SceneManager_o *)0x0))
           && (pSVar8 = (pFVar7->fields).takeOutNodes,
              pSVar8 != (System_Collections_Generic_List_TakeOutNode__o *)0x0)) {
          lVar27 = 0x20;
          if (0 < (pSVar8->fields)._size) {
            lVar25 = 0x20;
            for (uVar24 = 0; uVar2 = (pSVar8->fields)._size, (int)uVar24 < (int)uVar2;
                uVar24 = uVar24 + 1) {
              if (uVar2 <= uVar24) goto LAB_181d06f61;
              lVar22 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar25 + -0x20);
              if (lVar22 == 0) goto LAB_181d06ef4;
              *(undefined1 *)(lVar22 + 0x4c) = 0;
              lVar25 = lVar25 + 8;
            }
          }
          pSVar9 = (__this->fields).CurHoldTakeOutList;
          if (pSVar9 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
            iVar3 = (pSVar9->fields)._size;
            if (0 < iVar3) {
              System_Array__Clear((pSVar9->fields)._items,0,iVar3,0);
              (pSVar9->fields)._size = 0;
              piVar1 = &(pSVar9->fields)._version;
              *piVar1 = *piVar1 + 1;
            }
            (__this->fields).MaxTakeOutTime = (DistributionConfig_o *)0x0;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar5 = (pFVar4->fields).m_AudioManager, pFVar5 != (FrameWork_AudioManager_o *)0x0
                )) && (pUVar10 = (pFVar5->fields).musicSource,
                      pUVar10 != (UnityEngine_AudioSource_o *)0x0)) {
              if (DAT_1826d4280 == (code *)0x0) {
                pcVar16 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
                if (pcVar16 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826d4280 = pcVar16;
              }
              (*DAT_1826d4280)(pUVar10,1);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar5 = (pFVar4->fields).m_AudioManager,
                 pFVar5 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__PlaySound(pFVar5,STR_TakeOutOver_271c8d0,(MethodInfo *)0x0);
                pSVar11 = (__this->fields).curCompleteTakeOutListInfos;
                if (pSVar11 != (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)0x0)
                {
                  uVar24 = (pSVar11->fields)._size;
                  if (0 < (int)uVar24) {
                    for (; (int)uVar26 < (int)uVar24; uVar26 = uVar26 + 1) {
                      if (uVar24 <= uVar26) {
LAB_181d06f61:
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      lVar25 = *(longlong *)
                                ((longlong)((pSVar11->fields)._items)->m_Items + lVar27 + -0x20);
                      if (lVar25 == 0) goto LAB_181d06ef4;
                      if (*(char *)(lVar25 + 0x10) == '\0') {
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar12 = (pFVar4->fields).m_UIManager,
                           pFVar12 == (FrameWork_UIManager_o *)0x0)) goto LAB_181d06ef4;
                        pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                            (pFVar12,8,
                                             Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                        plVar18 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar20 == (System_Object_array *)0x0) goto LAB_181d06ef4;
                        if ((STR______26dcea8 != (Il2CppObject *)0x0) &&
                           (lVar27 = FUN_18011e180(STR______26dcea8,
                                                   (((pSVar20->obj).klass)->_1).element_class),
                           lVar27 == 0)) {
                          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        if ((int)pSVar20->max_length == 0) {
                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        pSVar20->m_Items[0] = STR______26dcea8;
                        if ((pLVar19 == (LanguageTools_o *)0x0) ||
                           (pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
                           plVar18 == (longlong *)0x0)) goto LAB_181d06ef4;
                        if ((pSVar21 != (System_String_o *)0x0) &&
                           (lVar27 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar18 + 0x40)),
                           lVar27 == 0)) {
                          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        if ((int)plVar18[3] == 0) {
                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        plVar18[4] = (longlong)pSVar21;
                        local_res10[0] = 2;
                        lVar27 = FUN_18011de60(int_TypeInfo,local_res10);
                        if ((lVar27 != 0) &&
                           (lVar25 = FUN_18011e180(lVar27,*(undefined8 *)(*plVar18 + 0x40)),
                           lVar25 == 0)) {
                          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        if (*(uint *)(plVar18 + 3) < 2) {
                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        goto LAB_181d06533;
                      }
                      lVar27 = lVar27 + 8;
                    }
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar12 = (pFVar4->fields).m_UIManager,
                       pFVar12 == (FrameWork_UIManager_o *)0x0)) goto LAB_181d06ef4;
                    pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                        (pFVar12,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__)
                    ;
                    plVar18 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar20 == (System_Object_array *)0x0) goto LAB_181d06ef4;
                    if ((STR______26dcea8 != (Il2CppObject *)0x0) &&
                       (lVar27 = FUN_18011e180(STR______26dcea8,
                                               (((pSVar20->obj).klass)->_1).element_class),
                       lVar27 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)pSVar20->max_length == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar20->m_Items[0] = STR______26dcea8;
                    if ((pLVar19 == (LanguageTools_o *)0x0) ||
                       (pSVar21 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
                       plVar18 == (longlong *)0x0)) goto LAB_181d06ef4;
                    if ((pSVar21 != (System_String_o *)0x0) &&
                       (lVar27 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar18 + 0x40)),
                       lVar27 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)plVar18[3] == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    plVar18[4] = (longlong)pSVar21;
                    local_res10[0] = 1;
                    lVar27 = FUN_18011de60(int_TypeInfo,local_res10);
                    if ((lVar27 != 0) &&
                       (lVar25 = FUN_18011e180(lVar27,*(undefined8 *)(*plVar18 + 0x40)), lVar25 == 0
                       )) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if (*(uint *)(plVar18 + 3) < 2) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
LAB_181d06533:
                    plVar18[5] = lVar27;
                    if (pTVar17 == (TransitionPanel_o *)0x0) goto LAB_181d06ef4;
                    (*(pTVar17->klass->vtable)._10_ShowPanel.methodPtr)
                              (pTVar17,plVar18,(pTVar17->klass->vtable)._10_ShowPanel.method);
                  }
                  pUVar13 = (__this->fields).PlayerPrefab;
                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar16 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826cbf40 = pcVar16;
                    }
                    lVar27 = (*DAT_1826cbf40)(pUVar13);
                    if ((lVar27 != 0) &&
                       (lVar27 = UnityEngine_Transform__Find(lVar27,STR_takeout_2735e58,0),
                       lVar27 != 0)) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar16 == (code *)0x0) {
                          uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826cda70 = pcVar16;
                      }
                      lVar27 = (*DAT_1826cda70)(lVar27);
                      if (lVar27 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar16 == (code *)0x0) {
                            uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar23,0);
                          }
                          DAT_1826ccce0 = pcVar16;
                        }
                        (*DAT_1826ccce0)(lVar27,0);
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                          uVar23 = STR_beibao2_2735880;
                          if ((pFVar4->fields).StroyID == 1) {
                            uVar23 = STR_beibao_2736058;
                          }
                          pUVar13 = (__this->fields).PlayerPrefab;
                          if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar16 == (code *)0x0) {
                                uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar23,0);
                              }
                              DAT_1826cbf40 = pcVar16;
                            }
                            lVar27 = (*DAT_1826cbf40)(pUVar13);
                            if ((lVar27 != 0) &&
                               (lVar27 = UnityEngine_Transform__Find(lVar27,uVar23,0), lVar27 != 0))
                            {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar16 == (code *)0x0) {
                                  uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar23,0);
                                }
                                DAT_1826cda70 = pcVar16;
                              }
                              lVar27 = (*DAT_1826cda70)(lVar27);
                              if (lVar27 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar16 == (code *)0x0) {
                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar23,0);
                                  }
                                  DAT_1826ccce0 = pcVar16;
                                }
                                (*DAT_1826ccce0)(lVar27,1);
                                pUVar13 = (__this->fields).PlayerPrefab;
                                if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar16 == (code *)0x0) {
                                      uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar23,0);
                                    }
                                    DAT_1826cbf40 = pcVar16;
                                  }
                                  lVar27 = (*DAT_1826cbf40)(pUVar13);
                                  if ((lVar27 != 0) &&
                                     (lVar27 = UnityEngine_Transform__Find
                                                         (lVar27,STR_head_27358d0,0), lVar27 != 0))
                                  {
                                    lVar27 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar27,
                                                  Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__
                                                  );
                                    plVar18 = (longlong *)
                                              FUN_18010dcc0(UnityEngine_Material___TypeInfo,2);
                                    if (lVar27 != 0) {
                                      if (DAT_1826ce748 == (code *)0x0) {
                                        pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                                        if (pcVar16 == (code *)0x0) {
                                          uVar23 = FUN_180116240(
                                                  "UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar23,0);
                                        }
                                        DAT_1826ce748 = pcVar16;
                                      }
                                      lVar27 = (*DAT_1826ce748)(lVar27);
                                      if (lVar27 != 0) {
                                        if (*(int *)(lVar27 + 0x18) == 0) {
                                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar23,0);
                                        }
                                        lVar27 = *(longlong *)(lVar27 + 0x20);
                                        if (plVar18 != (longlong *)0x0) {
                                          if ((lVar27 != 0) &&
                                             (lVar25 = FUN_18011e180(lVar27,*(undefined8 *)
                                                                             (*plVar18 + 0x40)),
                                             lVar25 == 0)) {
                                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar23,0);
                                          }
                                          if ((int)plVar18[3] == 0) {
                                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar23,0);
                                          }
                                          plVar18[4] = lVar27;
                                          pUVar14 = (__this->fields).PlayerHairMaterial;
                                          if ((pUVar14 != (UnityEngine_Material_o *)0x0) &&
                                             (lVar27 = FUN_18011e180(pUVar14,*(undefined8 *)
                                                                              (*plVar18 + 0x40)),
                                             lVar27 == 0)) {
                                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar23,0);
                                          }
                                          if (*(uint *)(plVar18 + 3) < 2) {
                                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar23,0);
                                          }
                                          plVar18[5] = (longlong)pUVar14;
                                          pUVar13 = (__this->fields).PlayerPrefab;
                                          if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                            if (DAT_1826cbf40 == (code *)0x0) {
                                              pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                              if (pcVar16 == (code *)0x0) {
                                                uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar23,0);
                                              }
                                              DAT_1826cbf40 = pcVar16;
                                            }
                                            lVar27 = (*DAT_1826cbf40)(pUVar13);
                                            if (((lVar27 != 0) &&
                                                (lVar27 = UnityEngine_Transform__Find
                                                                    (lVar27,STR_head_27358d0,0),
                                                lVar27 != 0)) &&
                                               (lVar27 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar27,
                                                  Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__
                                                  ), lVar27 != 0)) {
                                              if (DAT_1826cef30 == (code *)0x0) {
                                                pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                                  );
                                                if (pcVar16 == (code *)0x0) {
                                                  uVar23 = FUN_180116240(
                                                  "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                }
                                                DAT_1826cef30 = pcVar16;
                                              }
                                              (*DAT_1826cef30)(lVar27,plVar18);
                                              pUVar13 = (__this->fields).PlayerPrefab;
                                              if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar16;
                                                }
                                                lVar27 = (*DAT_1826cbf40)(pUVar13);
                                                if ((lVar27 != 0) &&
                                                   (lVar27 = UnityEngine_Transform__Find
                                                                       (lVar27,
                                                  STR_Bip001_Bip001_Pelvis_Bip001_Spine_Bi_2722a90,0
                                                  ), lVar27 != 0)) {
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar16;
                                                  }
                                                  lVar27 = (*DAT_1826cda70)(lVar27);
                                                  if (lVar27 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar16;
                                                  }
                                                  (*DAT_1826ccce0)(lVar27,0);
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
LAB_181d06ef4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$set_CurState @ 181d07280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_CurState
               (FrameWork_PlayerManager_o *__this,int32_t value,MethodInfo *method)

{
  PlayerMoveController_o *__this_00;
  
  if ((value == (__this->fields)._curState) && (value != 0)) {
    return;
  }
  (__this->fields)._curState = value;
  __this_00 = (__this->fields).PlayerMove;
  if (__this_00 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this_00,value,(MethodInfo *)0x0);
  return;
}


// ==== FrameWork.PlayerManager$$isPlayerState @ 181d072b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_PlayerManager__isPlayerState
               (FrameWork_PlayerManager_o *__this,int32_t state,MethodInfo *method)

{
  System_Collections_Generic_List_PlayerState__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d575a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d575a = '\x01';
  }
  pSVar1 = (__this->fields).CurPlayerBuffList;
  if (pSVar1 == (System_Collections_Generic_List_PlayerState__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                    (pSVar1,state,Method_System_Collections_Generic_List<PlayerState>_Contains__);
  return cVar2 != '\0';
}


// ==== FrameWork.PlayerManager$$ChangePlayerPos @ 181d07350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__ChangePlayerPos
               (FrameWork_PlayerManager_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5700 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3935c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5700 = '\x01';
  }
  pUVar1 = (__this->fields).PlayerPrefab;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
    if (lVar2 != 0) {
      if (DAT_1826d31b0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d31b0 = pcVar3;
      }
      (*DAT_1826d31b0)(lVar2,0);
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar2 = (*DAT_1826cbf40)(pUVar1);
        if (lVar2 != 0) {
          local_28._0_4_ = (pos->fields).x;
          local_28._4_4_ = (pos->fields).y;
          local_20 = CONCAT44(local_20._4_4_,(pos->fields).z);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ca9c0 = pcVar3;
          }
          (*DAT_1826ca9c0)(lVar2,&local_28);
          pUVar1 = (__this->fields).PlayerPrefab;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar1,
                               Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
            if (lVar2 != 0) {
              if (DAT_1826d31b0 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
                if (pcVar3 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826d31b0 = pcVar3;
              }
                    /* WARNING: Could not recover jumptable at 0x000181d074f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826d31b0)(lVar2,1);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$ChangePlayerPosAndRotate @ 181d07560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__ChangePlayerPosAndRotate
               (FrameWork_PlayerManager_o *__this,UnityEngine_Vector3_o *pos,
               UnityEngine_Vector3_o *rotate,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5759 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5759 = '\x01';
  }
  pUVar1 = (__this->fields).PlayerPrefab;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
    if (lVar2 != 0) {
      if (DAT_1826d31b0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d31b0 = pcVar3;
      }
      (*DAT_1826d31b0)(lVar2,0);
      pUVar1 = (__this->fields).PlayerPrefab;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar2 = (*DAT_1826cbf40)(pUVar1);
        if (lVar2 != 0) {
          local_28._0_4_ = (pos->fields).x;
          local_28._4_4_ = (pos->fields).y;
          local_20 = CONCAT44(local_20._4_4_,(pos->fields).z);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ca9c0 = pcVar3;
          }
          (*DAT_1826ca9c0)(lVar2,&local_28);
          pUVar1 = (__this->fields).PlayerPrefab;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar2 = (*DAT_1826cbf40)(pUVar1);
            if (lVar2 != 0) {
              local_28._0_4_ = (rotate->fields).x;
              local_28._4_4_ = (rotate->fields).y;
              local_20 = CONCAT44(local_20._4_4_,(rotate->fields).z);
              UnityEngine_Transform__set_localEulerAngles(lVar2,&local_28,0);
              pUVar1 = (__this->fields).PlayerPrefab;
              if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (pUVar1,
                                   Method_UnityEngine_GameObject_GetComponent<CharacterController>__
                                  );
                if (lVar2 != 0) {
                  if (DAT_1826d31b0 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826d31b0 = pcVar3;
                  }
                    /* WARNING: Could not recover jumptable at 0x000181d0776f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826d31b0)(lVar2,1);
                  return;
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


// ==== FrameWork.PlayerManager$$SetDisAble @ 181d077f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__SetDisAble
               (FrameWork_PlayerManager_o *__this,bool isDisable,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *__this_00;
  PlayerMoveController_o *pPVar3;
  FrameWork_SceneManager_o *pFVar4;
  System_Collections_Generic_List_NPCGossip__o *pSVar5;
  Il2CppObject *pIVar6;
  intptr_t *piVar7;
  char cVar8;
  bool bVar9;
  code *pcVar10;
  System_Action_NPCGossip__o *pSVar11;
  undefined8 uVar12;
  
  if (DAT_1826d5747 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5747 = '\x01';
  }
  pUVar1 = (__this->fields).PlayerPrefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pUVar1,0);
  if (cVar8 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).PlayerPrefab;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar1);
    if (isDisable) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_CameraManager,
         __this_00 != (FrameWork_CameraManager_o *)0x0)) {
        FrameWork_CameraManager__SetEnable(__this_00,(MethodInfo *)0x0);
        pPVar3 = (__this->fields).PlayerMove;
        if (pPVar3 == (PlayerMoveController_o *)0x0) {
          return;
        }
        PlayerMoveController__CheckSpeedBuff(pPVar3,0.0,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      FrameWork_PlayerManager__set_isCheckElevator(__this,false,(MethodInfo *)0x0);
      pPVar3 = (__this->fields).PlayerMove;
      if (pPVar3 != (PlayerMoveController_o *)0x0) {
        bVar9 = PlayerMoveController__get_isMove(pPVar3,(MethodInfo *)0x0);
        if (bVar9) {
          pPVar3 = (__this->fields).PlayerMove;
          if (pPVar3 == (PlayerMoveController_o *)0x0) goto LAB_181d07a65;
          PlayerMoveController__set_isMove(pPVar3,false,(MethodInfo *)0x0);
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar2->fields).m_SceneManager, pFVar4 != (FrameWork_SceneManager_o *)0x0)) {
          pSVar5 = (pFVar4->fields).nPCGossips;
          if ((((FrameWork_PlayerManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((FrameWork_PlayerManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar11 = FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9__77_0;
          if (pSVar11 == (System_Action_NPCGossip__o *)0x0) {
            if ((((FrameWork_PlayerManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((FrameWork_PlayerManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar6 = (Il2CppObject *)FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9;
            pSVar11 = (System_Action_NPCGossip__o *)FUN_18011e230(System_Action<NPCGossip>_TypeInfo)
            ;
            piVar7 = Method_FrameWork_PlayerManager_<>c_<SetDisAble>b__77_0__;
            (pSVar11->fields).super.super.method_ptr =
                 *Method_FrameWork_PlayerManager_<>c_<SetDisAble>b__77_0__;
            (pSVar11->fields).super.super.method = (intptr_t)piVar7;
            (pSVar11->fields).super.super.m_target = pIVar6;
            FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9__77_0 = pSVar11;
          }
          if (pSVar5 != (System_Collections_Generic_List_NPCGossip__o *)0x0) {
            System_Collections_Generic_List<WareItemInfo>__ForEach
                      (pSVar5,pSVar11,Method_System_Collections_Generic_List<NPCGossip>_ForEach__);
            return;
          }
        }
      }
    }
  }
LAB_181d07a65:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$AddPlayerBuff @ 181d07a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__AddPlayerBuff
               (FrameWork_PlayerManager_o *__this,int32_t state,int32_t configid,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  System_Collections_Generic_List_PlayerState__o *pSVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  PlayerMoveController_o *__this_00;
  intptr_t *piVar6;
  char cVar7;
  System_Comparison_PlayerState__o *pSVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d572f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3934c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d572f = '\x01';
  }
  pSVar3 = (__this->fields).CurPlayerBuffList;
  if (pSVar3 != (System_Collections_Generic_List_PlayerState__o *)0x0) {
    cVar7 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                      (pSVar3,state,Method_System_Collections_Generic_List<PlayerState>_Contains__);
    if (cVar7 != '\0') {
      return;
    }
    pSVar3 = (__this->fields).CurPlayerBuffList;
    if (pSVar3 != (System_Collections_Generic_List_PlayerState__o *)0x0) {
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (pSVar3,state,Method_System_Collections_Generic_List<PlayerState>_Add__);
      pSVar3 = (__this->fields).CurPlayerBuffList;
      if ((((FrameWork_PlayerManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((FrameWork_PlayerManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar8 = FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9__78_0;
      if (pSVar8 == (System_Comparison_PlayerState__o *)0x0) {
        if ((((FrameWork_PlayerManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((FrameWork_PlayerManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9;
        pSVar8 = (System_Comparison_PlayerState__o *)
                 FUN_18011e230(System_Comparison<PlayerState>_TypeInfo);
        piVar6 = Method_FrameWork_PlayerManager_<>c_<AddPlayerBuff>b__78_0__;
        (pSVar8->fields).super.super.method_ptr =
             *Method_FrameWork_PlayerManager_<>c_<AddPlayerBuff>b__78_0__;
        (pSVar8->fields).super.super.method = (intptr_t)piVar6;
        (pSVar8->fields).super.super.m_target = pIVar4;
        FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9__78_0 = pSVar8;
      }
      if (pSVar3 != (System_Collections_Generic_List_PlayerState__o *)0x0) {
        if (pSVar8 == (System_Comparison_PlayerState__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException(8);
        }
        iVar1 = (pSVar3->fields)._size;
        if (0 < iVar1) {
          puVar5 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<PlayerState>_Sort__ + 0x18) + 0xc0)
                    + 0x150);
          (*(code *)*puVar5)((pSVar3->fields)._items,0,iVar1,pSVar8,puVar5);
        }
        pSVar3 = (__this->fields).CurPlayerBuffList;
        if (pSVar3 != (System_Collections_Generic_List_PlayerState__o *)0x0) {
          uVar2 = (pSVar3->fields)._size;
          if (uVar2 <= uVar2 - 1) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          iVar1 = ((pSVar3->fields)._items)->m_Items[(longlong)(int)uVar2 + -1];
          if ((iVar1 != (__this->fields)._curState) || (iVar1 == 0)) {
            (__this->fields)._curState = iVar1;
            __this_00 = (__this->fields).PlayerMove;
            if (__this_00 == (PlayerMoveController_o *)0x0) goto LAB_181d07c52;
            PlayerMoveController__SetPlayState(__this_00,iVar1,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
LAB_181d07c52:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$RemovePlayerBuff @ 181d07c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__RemovePlayerBuff
               (FrameWork_PlayerManager_o *__this,int32_t state,int32_t configid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_PlayerState__o *pSVar2;
  Il2CppObject *pIVar3;
  undefined8 *puVar4;
  longlong lVar5;
  intptr_t *piVar6;
  char cVar7;
  int iVar8;
  System_Comparison_PlayerState__o *pSVar9;
  PlayerMoveController_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5701 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5701 = '\x01';
  }
  pSVar2 = (__this->fields).CurPlayerBuffList;
  if (pSVar2 != (System_Collections_Generic_List_PlayerState__o *)0x0) {
    cVar7 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                      (pSVar2,state,Method_System_Collections_Generic_List<PlayerState>_Contains__);
    lVar5 = Method_System_Collections_Generic_List<PlayerState>_Remove__;
    if (cVar7 == '\0') {
      return;
    }
    pSVar2 = (__this->fields).CurPlayerBuffList;
    if (pSVar2 != (System_Collections_Generic_List_PlayerState__o *)0x0) {
      iVar8 = (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<PlayerState>_Remove__ + 0x18)
                            + 0xc0) + 0x110))(pSVar2);
      if (-1 < iVar8) {
        (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x120))
                  (pSVar2);
      }
      pSVar2 = (__this->fields).CurPlayerBuffList;
      if (pSVar2 != (System_Collections_Generic_List_PlayerState__o *)0x0) {
        if ((pSVar2->fields)._size < 1) {
          (__this->fields)._curState = 0;
          __this_00 = (__this->fields).PlayerMove;
          if (__this_00 != (PlayerMoveController_o *)0x0) {
            iVar8 = 0;
LAB_181d07e6d:
            PlayerMoveController__SetPlayState(__this_00,iVar8,(MethodInfo *)0x0);
            return;
          }
        }
        else {
          if ((((FrameWork_PlayerManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((FrameWork_PlayerManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar9 = FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9__79_0;
          if (pSVar9 == (System_Comparison_PlayerState__o *)0x0) {
            if ((((FrameWork_PlayerManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((FrameWork_PlayerManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar3 = (Il2CppObject *)FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9;
            pSVar9 = (System_Comparison_PlayerState__o *)
                     FUN_18011e230(System_Comparison<PlayerState>_TypeInfo);
            piVar6 = Method_FrameWork_PlayerManager_<>c_<RemovePlayerBuff>b__79_0__;
            (pSVar9->fields).super.super.method_ptr =
                 *Method_FrameWork_PlayerManager_<>c_<RemovePlayerBuff>b__79_0__;
            (pSVar9->fields).super.super.method = (intptr_t)piVar6;
            (pSVar9->fields).super.super.m_target = pIVar3;
            FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9__79_0 = pSVar9;
            if (pSVar9 == (System_Comparison_PlayerState__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentNullException(8);
            }
          }
          iVar8 = (pSVar2->fields)._size;
          if (0 < iVar8) {
            puVar4 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<PlayerState>_Sort__ + 0x18) + 0xc0
                        ) + 0x150);
            (*(code *)*puVar4)((pSVar2->fields)._items,0,iVar8,pSVar9,puVar4);
          }
          pSVar2 = (__this->fields).CurPlayerBuffList;
          if (pSVar2 != (System_Collections_Generic_List_PlayerState__o *)0x0) {
            uVar1 = (pSVar2->fields)._size;
            if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            iVar8 = ((pSVar2->fields)._items)->m_Items[(longlong)(int)uVar1 + -1];
            if ((iVar8 == (__this->fields)._curState) && (iVar8 != 0)) {
              return;
            }
            (__this->fields)._curState = iVar8;
            __this_00 = (__this->fields).PlayerMove;
            if (__this_00 != (PlayerMoveController_o *)0x0) goto LAB_181d07e6d;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$OnInitialize @ 181d07ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__OnInitialize(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *pFVar5;
  System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *pSVar6;
  intptr_t *piVar7;
  FrameWork_MessageCallback_o *pFVar8;
  PlayerMoveController_o *pPVar9;
  undefined8 *puVar10;
  BuffSystem_o *pBVar11;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar12;
  TrafficSystem_o *pTVar13;
  AttitudeSystem_o *__this_00;
  System_Collections_Generic_List_ChangeAttitude__o *pSVar14;
  System_Collections_Generic_List_string__o *pSVar15;
  WarehouseSystem_o *pWVar16;
  PurchaseSystem_o *pPVar17;
  PurchaseModel_o *__this_01;
  RestaurantSystem_o *pRVar18;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar19;
  OnLineShopSystem_o *pOVar20;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar21;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar22;
  OnLineShopModel_o *__this_02;
  HomeSystem_o *pHVar23;
  PlayerDataSystem_o *pPVar24;
  FrameWork_RankLabelManager_o *pFVar25;
  AbilityImproveSystem_o *pAVar26;
  CarSystem_o *pCVar27;
  StallSystem_o *pSVar28;
  System_Collections_Generic_List_int__o *pSVar29;
  System_Collections_Generic_List_ItemSellInfo__o *pSVar30;
  RecruitEmployeesSystem_o *pRVar31;
  CarRepirSystem_o *pCVar32;
  System_Collections_Generic_List_CarRepairCar__o *pSVar33;
  System_Collections_Generic_List_CarRepiarTool__o *pSVar34;
  System_Collections_Generic_List_CarRepairWorker__o *pSVar35;
  MahjongSystem_o *pMVar36;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5708 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5708 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
    pFVar5 = (pFVar4->fields).m_MessageManager;
    pFVar8 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar7 = Method_FrameWork_PlayerManager_SetisUpdateMove__;
    (pFVar8->fields).super.super.method_ptr = *Method_FrameWork_PlayerManager_SetisUpdateMove__;
    (pFVar8->fields).super.super.method = (intptr_t)piVar7;
    (pFVar8->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(pFVar5,0x1392,pFVar8,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        pFVar5 = (pFVar4->fields).m_MessageManager;
        pFVar8 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar7 = Method_FrameWork_PlayerManager_ModifyPlayerConf__;
        (pFVar8->fields).super.super.method_ptr = *Method_FrameWork_PlayerManager_ModifyPlayerConf__
        ;
        (pFVar8->fields).super.super.method = (intptr_t)piVar7;
        (pFVar8->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__AddHandler(pFVar5,0xbb9,pFVar8,(MethodInfo *)0x0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            pFVar5 = (pFVar4->fields).m_MessageManager;
            pFVar8 = (FrameWork_MessageCallback_o *)
                     FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
            piVar7 = Method_FrameWork_PlayerManager_CompleteTakeOut__;
            (pFVar8->fields).super.super.method_ptr =
                 *Method_FrameWork_PlayerManager_CompleteTakeOut__;
            (pFVar8->fields).super.super.method = (intptr_t)piVar7;
            (pFVar8->fields).super.super.m_target = (Il2CppObject *)__this;
            if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__AddHandler(pFVar5,0xfa8,pFVar8,(MethodInfo *)0x0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                pFVar5 = (pFVar4->fields).m_MessageManager;
                pFVar8 = (FrameWork_MessageCallback_o *)
                         FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                piVar7 = Method_FrameWork_PlayerManager_CompleteMovingData__;
                (pFVar8->fields).super.super.method_ptr =
                     *Method_FrameWork_PlayerManager_CompleteMovingData__;
                (pFVar8->fields).super.super.method = (intptr_t)piVar7;
                (pFVar8->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__AddHandler(pFVar5,0xfb0,pFVar8,(MethodInfo *)0x0);
                  pPVar9 = (PlayerMoveController_o *)FUN_18011e230(PlayerMoveController_TypeInfo);
                  if (DAT_1826c4058 == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39508 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3950c +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4058 = '\x01';
                  }
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                  uVar2 = *puVar10;
                  (pPVar9->fields).moveDir.fields.x = (float)(int)uVar2;
                  (pPVar9->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
                  (pPVar9->fields).moveDir.fields.z = *(float *)(puVar10 + 1);
                  (pPVar9->fields)._moveType = 1;
                  (pPVar9->fields).IntervalTime = 0.2;
                  (pPVar9->fields)._isCanMove = true;
                  (__this->fields).PlayerMove = pPVar9;
                  pBVar11 = (BuffSystem_o *)FUN_18011e230(BuffSystem_TypeInfo);
                  if (DAT_1826c4a8d == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd418 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd41c +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4a8d = '\x01';
                  }
                  pSVar12 = (System_Collections_Generic_List_PlayerDeBuffInfo__o *)
                            FUN_18011e230(System_Collections_Generic_List<PlayerDeBuffInfo>_TypeInfo
                                         );
                  System_Collections_Generic_List<npcBriefConfig>___ctor
                            (pSVar12,
                             Method_System_Collections_Generic_List<PlayerDeBuffInfo>__ctor__);
                  (pBVar11->fields).CurBuffList = pSVar12;
                  if (pSVar12 != (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0) {
                    iVar3 = (pSVar12->fields)._size;
                    if (0 < iVar3) {
                      System_Array__Clear((pSVar12->fields)._items,0,iVar3,0);
                      (pSVar12->fields)._size = 0;
                    }
                    piVar1 = &(pSVar12->fields)._version;
                    *piVar1 = *piVar1 + 1;
                    (pBVar11->fields).cureInjuredContintime = 0.0;
                    (pBVar11->fields).curesickContintime = 0.0;
                    (pBVar11->fields).curelijiContintime = 0.0;
                    (__this->fields).PlayerBuffSystem = pBVar11;
                    pTVar13 = (TrafficSystem_o *)FUN_18011e230(TrafficSystem_TypeInfo);
                    if (DAT_1826c308a == '\0') {
                      local_28 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc38 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4cc3c +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c308a = '\x01';
                    }
                    (pTVar13->fields).selectTraffic = 1;
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                    uVar2 = *puVar10;
                    (pTVar13->fields).mainCityPos.fields.x = (float)(int)uVar2;
                    (pTVar13->fields).mainCityPos.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
                    (pTVar13->fields).mainCityPos.fields.z = *(float *)(puVar10 + 1);
                    (__this->fields).GetTrafficSystem = pTVar13;
                    __this_00 = (AttitudeSystem_o *)FUN_18011e230(AttitudeSystem_TypeInfo);
                    if (DAT_1826c5681 == '\0') {
                      local_28 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6e8 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa6ec +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c5681 = '\x01';
                    }
                    pSVar14 = (System_Collections_Generic_List_ChangeAttitude__o *)
                              FUN_18011e230(System_Collections_Generic_List<ChangeAttitude>_TypeInfo
                                           );
                    System_Collections_Generic_List<npcBriefConfig>___ctor
                              (pSVar14,
                               Method_System_Collections_Generic_List<ChangeAttitude>__ctor__);
                    (__this_00->fields).ChangeAttitudeList = pSVar14;
                    pSVar15 = (System_Collections_Generic_List_string__o *)
                              FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                    System_Collections_Generic_List<npcBriefConfig>___ctor
                              (pSVar15,Method_System_Collections_Generic_List<string>__ctor__);
                    (__this_00->fields).haostr = pSVar15;
                    pSVar15 = (System_Collections_Generic_List_string__o *)
                              FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                    System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar15);
                    (__this_00->fields).huaistr = pSVar15;
                    AttitudeSystem__Release(__this_00,(MethodInfo *)0x0);
                    (__this->fields).GetattitudeSystem = __this_00;
                    pWVar16 = (WarehouseSystem_o *)FUN_18011e230(WarehouseSystem_TypeInfo);
                    (__this->fields).GetWarehouseSystem = pWVar16;
                    pPVar17 = (PurchaseSystem_o *)FUN_18011e230(PurchaseSystem_TypeInfo);
                    if (DAT_1826d5693 == '\0') {
                      local_28 = 0;
                      local_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae58 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae5c +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826d5693 = '\x01';
                    }
                    __this_01 = (PurchaseModel_o *)FUN_18011e230(PurchaseModel_TypeInfo);
                    PurchaseModel___ctor(__this_01,(MethodInfo *)0x0);
                    (pPVar17->fields).purchaseModel = __this_01;
                    if ((__this_01 != (PurchaseModel_o *)0x0) &&
                       (pSVar6 = (__this_01->fields).PurchaseGoodDic,
                       pSVar6 != (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)
                                 0x0)) {
                      System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                                (pSVar6,
                                 Method_System_Collections_Generic_Dictionary<int,_PurchaseGoodItem>_Clear__
                                );
                      (__this->fields).GetPurchaseSystem = pPVar17;
                      pRVar18 = (RestaurantSystem_o *)FUN_18011e230(RestaurantSystem_TypeInfo);
                      if (DAT_1826c3033 == '\0') {
                        local_28 = 0;
                        local_20 = 0;
                        local_18 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f668 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f66c +
                                       DAT_1826bf490),&local_28);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c3033 = '\x01';
                      }
                      (pRVar18->fields).isCreate = true;
                      (pRVar18->fields).isFirstInGuide = true;
                      (pRVar18->fields).isOpenGuide = true;
                      (pRVar18->fields).popularity = 1000;
                      (pRVar18->fields).curCookerBuildNum = 1;
                      (pRVar18->fields).maxCookerBuildNum = 3;
                      (pRVar18->fields).maxWaiterNum = 2;
                      (pRVar18->fields).curBackmanBuildNum = 1;
                      (pRVar18->fields).maxBackmanBuildNum = 2;
                      (pRVar18->fields).curIceBoxBuildNum = 1;
                      (pRVar18->fields).maxIceBoxBuildNum = 1;
                      (pRVar18->fields).maxQiecaiBuildNum = 2;
                      (pRVar18->fields).totalTableNum = 6;
                      (pRVar18->fields).totalTableNumSetp1 = 9;
                      (pRVar18->fields).totalTableNumSetp2 = 0xc;
                      (pRVar18->fields).guFeng = 0x1e;
                      (pRVar18->fields).curDingDanOrderId = -1;
                      (pRVar18->fields).isFirstOpenToday = true;
                      pSVar19 = (System_Collections_Generic_Dictionary_string__Sprite__o *)
                                FUN_18011e230(
                                             System_Collections_Generic_Dictionary<string,_Sprite>_TypeInfo
                                             );
                      if (pSVar19 != (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0)
                      {
                        puVar10 = (undefined8 *)
                                  **(undefined8 **)
                                    (*(longlong *)
                                      (
                                      Method_System_Collections_Generic_Dictionary<string,_Sprite>__ctor__
                                      + 0x18) + 0xc0);
                        (*(code *)*puVar10)(pSVar19,0,0,puVar10);
                        (pRVar18->fields).cbSprites = pSVar19;
                        (__this->fields).restaurantSystem = pRVar18;
                        pOVar20 = (OnLineShopSystem_o *)FUN_18011e230(OnLineShopSystem_TypeInfo);
                        if (DAT_1826c4e95 == '\0') {
                          local_28 = 0;
                          local_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378f0 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378f4 +
                                         DAT_1826bf490),&local_28);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4e95 = '\x01';
                        }
                        pSVar21 = (System_Collections_Generic_List_OnLineOrderInfo__o *)
                                  FUN_18011e230(
                                               System_Collections_Generic_List<OnLineOrderInfo>_TypeInfo
                                               );
                        System_Collections_Generic_List<npcBriefConfig>___ctor
                                  (pSVar21,
                                   Method_System_Collections_Generic_List<OnLineOrderInfo>__ctor__);
                        (pOVar20->fields).newaddorderinfo = pSVar21;
                        pSVar22 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
                                  FUN_18011e230(
                                               System_Collections_Generic_List<RecruitEmployeInfo>_TypeInfo
                                               );
                        System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar22);
                        (pOVar20->fields).fireEmployees = pSVar22;
                        __this_02 = (OnLineShopModel_o *)FUN_18011e230(OnLineShopModel_TypeInfo);
                        OnLineShopModel___ctor(__this_02,(MethodInfo *)0x0);
                        (pOVar20->fields)._model = __this_02;
                        (__this->fields).GetOnLineShopSystem = pOVar20;
                        pHVar23 = (HomeSystem_o *)FUN_18011e230(HomeSystem_TypeInfo);
                        if (DAT_1826c3fa1 == '\0') {
                          local_28 = 0;
                          local_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x279d8 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x279dc +
                                         DAT_1826bf490),&local_28);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c3fa1 = '\x01';
                        }
                        (pHVar23->fields).FriendPosId = 1;
                        pSVar15 = (System_Collections_Generic_List_string__o *)
                                  FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                        System_Collections_Generic_List<npcBriefConfig>___ctor
                                  (pSVar15,Method_System_Collections_Generic_List<string>__ctor__);
                        (pHVar23->fields).loanTasks1 = pSVar15;
                        pSVar15 = (System_Collections_Generic_List_string__o *)
                                  FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                        System_Collections_Generic_List<npcBriefConfig>___ctor
                                  (pSVar15,Method_System_Collections_Generic_List<string>__ctor__);
                        (pHVar23->fields).loanTasks2 = pSVar15;
                        (__this->fields).GetHomeSystem = pHVar23;
                        pPVar24 = (PlayerDataSystem_o *)FUN_18011e230(PlayerDataSystem_TypeInfo);
                        (__this->fields).GetPlayerDataSystem = pPVar24;
                        pFVar25 = (FrameWork_RankLabelManager_o *)
                                  FUN_18011e230(FrameWork_RankLabelManager_TypeInfo);
                        (__this->fields).GetRankLabelSystem = pFVar25;
                        pAVar26 = (AbilityImproveSystem_o *)
                                  FUN_18011e230(AbilityImproveSystem_TypeInfo);
                        (__this->fields).GetAbilitySystem = pAVar26;
                        pCVar27 = (CarSystem_o *)FUN_18011e230(CarSystem_TypeInfo);
                        if (DAT_1826c3589 == '\0') {
                          local_28 = 0;
                          local_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf450 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf454 +
                                         DAT_1826bf490),&local_28);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c3589 = '\x01';
                        }
                        pSVar15 = (System_Collections_Generic_List_string__o *)
                                  FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                        System_Collections_Generic_List<npcBriefConfig>___ctor
                                  (pSVar15,Method_System_Collections_Generic_List<string>__ctor__);
                        if (pSVar15 != (System_Collections_Generic_List_string__o *)0x0) {
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar15,STR__________271c120,
                                     Method_System_Collections_Generic_List<string>_Add__);
                          (pCVar27->fields).loanTasks1 = pSVar15;
                          pSVar15 = (System_Collections_Generic_List_string__o *)
                                    FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                          System_Collections_Generic_List<npcBriefConfig>___ctor
                                    (pSVar15,Method_System_Collections_Generic_List<string>__ctor__)
                          ;
                          if (pSVar15 != (System_Collections_Generic_List_string__o *)0x0) {
                            System_Collections_Generic_List<lossItemInfo>__Add
                                      (pSVar15,STR________271ac58,
                                       Method_System_Collections_Generic_List<string>_Add__);
                            (pCVar27->fields).loanTasks2 = pSVar15;
                            (__this->fields).GetCarSystem = pCVar27;
                            pSVar28 = (StallSystem_o *)FUN_18011e230(StallSystem_TypeInfo);
                            if (DAT_1826c340c == '\0') {
                              local_28 = 0;
                              local_20 = 0;
                              local_18 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467b0 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467b4 +
                                             DAT_1826bf490),&local_28);
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c340c = '\x01';
                            }
                            (pSVar28->fields).jumpTime = 1;
                            pSVar29 = (System_Collections_Generic_List_int__o *)
                                      FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                            FUN_18000a950(pSVar29);
                            (pSVar28->fields).DayAlreadyPlaceIdList = pSVar29;
                            pSVar30 = (System_Collections_Generic_List_ItemSellInfo__o *)
                                      FUN_18011e230(
                                                  System_Collections_Generic_List<ItemSellInfo>_TypeInfo
                                                  );
                            System_Collections_Generic_List<npcBriefConfig>___ctor
                                      (pSVar30,
                                       Method_System_Collections_Generic_List<ItemSellInfo>__ctor__)
                            ;
                            (pSVar28->fields).itemSellInfoList = pSVar30;
                            (__this->fields).GetStallSystem = pSVar28;
                            pRVar31 = (RecruitEmployeesSystem_o *)
                                      FUN_18011e230(RecruitEmployeesSystem_TypeInfo);
                            (__this->fields).RecruitEmployeesSystem = pRVar31;
                            pCVar32 = (CarRepirSystem_o *)FUN_18011e230(CarRepirSystem_TypeInfo);
                            if (DAT_1826c34e5 == '\0') {
                              local_28 = 0;
                              local_20 = 0;
                              local_18 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3c0 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf3c4 +
                                             DAT_1826bf490),&local_28);
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c34e5 = '\x01';
                            }
                            (pCVar32->fields).isCreate = true;
                            (pCVar32->fields).popularity = 100.0;
                            (pCVar32->fields).opinions = 100.0;
                            (pCVar32->fields).TotalCarStation = 10;
                            (pCVar32->fields).waitPosCarNum = 4;
                            pSVar33 = (System_Collections_Generic_List_CarRepairCar__o *)
                                      FUN_18011e230(
                                                  System_Collections_Generic_List<CarRepairCar>_TypeInfo
                                                  );
                            System_Collections_Generic_List<npcBriefConfig>___ctor
                                      (pSVar33,
                                       Method_System_Collections_Generic_List<CarRepairCar>__ctor__)
                            ;
                            (pCVar32->fields).carList = pSVar33;
                            pSVar34 = (System_Collections_Generic_List_CarRepiarTool__o *)
                                      FUN_18011e230(
                                                  System_Collections_Generic_List<CarRepiarTool>_TypeInfo
                                                  );
                            System_Collections_Generic_List<npcBriefConfig>___ctor
                                      (pSVar34,
                                       Method_System_Collections_Generic_List<CarRepiarTool>__ctor__
                                      );
                            (pCVar32->fields).toolList = pSVar34;
                            pSVar35 = (System_Collections_Generic_List_CarRepairWorker__o *)
                                      FUN_18011e230(
                                                  System_Collections_Generic_List<CarRepairWorker>_TypeInfo
                                                  );
                            System_Collections_Generic_List<npcBriefConfig>___ctor
                                      (pSVar35,
                                       Method_System_Collections_Generic_List<CarRepairWorker>__ctor__
                                      );
                            (pCVar32->fields).workerlist = pSVar35;
                            (__this->fields).carRepirSystem = pCVar32;
                            pMVar36 = (MahjongSystem_o *)FUN_18011e230(MahjongSystem_TypeInfo);
                            (__this->fields).mahjongSystem = pMVar36;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$CompleteMovingData @ 181d08a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__CompleteMovingData
               (FrameWork_PlayerManager_o *__this,System_Object_array *pars,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  CurMovinginfo_o *pCVar2;
  MovingConfig_o *pMVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *pFVar5;
  TransitionPanel_o *pTVar6;
  MovingFurniturePanel_o *__this_00;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5760 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3936c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5760 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pIVar1 = pars->m_Items[0];
    if (pIVar1 != (Il2CppObject *)0x0) {
      if ((pIVar1->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar1);
      }
      pCVar2 = (__this->fields).curholdmovingData;
      if ((pCVar2 != (CurMovinginfo_o *)0x0) &&
         (pMVar3 = (pCVar2->fields).config, pMVar3 != (MovingConfig_o *)0x0)) {
        if ((pMVar3->fields).placeID != *(int *)&pIVar1[1].klass) {
          return;
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar5 = (pFVar4->fields).m_UIManager, pFVar5 != (FrameWork_UIManager_o *)0x0)) &&
           (pTVar6 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar5,0x2f,
                                Method_FrameWork_UIManager_GetPanel<MovingFurniturePanel>__),
           pTVar6 != (TransitionPanel_o *)0x0)) {
          pTVar6[1].fields.super.isFrozen = true;
          pTVar6[1].fields.super.isLock = false;
          *(undefined2 *)&pTVar6[1].fields.super.field_0x16 = 0;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar4->fields).m_UIManager, pFVar5 != (FrameWork_UIManager_o *)0x0)) &&
             (__this_00 = (MovingFurniturePanel_o *)
                          FrameWork_UIManager__GetPanel<TransitionPanel>
                                    (pFVar5,0x2f,
                                     Method_FrameWork_UIManager_GetPanel<MovingFurniturePanel>__),
             __this_00 != (MovingFurniturePanel_o *)0x0)) {
            MovingFurniturePanel__GameOver(__this_00,true,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$CompleteTakeOut @ 181d08bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__CompleteTakeOut
               (FrameWork_PlayerManager_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar3;
  longlong lVar4;
  CutTakeOutListInfo_o *pCVar5;
  System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  int local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar11 = 0;
  if (DAT_1826d5718 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5718 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar8 = pars->m_Items[0];
    if (pIVar8 != (Il2CppObject *)0x0) {
      if ((pIVar8->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar8);
      }
      iVar1 = *(int *)&pIVar8[1].klass;
      pSVar3 = (__this->fields).CurHoldTakeOutList;
      if (pSVar3 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
        uVar2 = (pSVar3->fields)._size;
        lVar10 = 0x20;
        do {
          if ((int)uVar2 <= (int)uVar11) {
            return;
          }
          if (uVar2 <= uVar11) {
LAB_181d08e1b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar10 + -0x20);
          if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x18), lVar4 == 0)) break;
          if (*(int *)(lVar4 + 0x10) == iVar1) {
            lVar10 = FUN_18011e230(CurCompleteTakeOutListInfo_TypeInfo);
            pSVar3 = (__this->fields).CurHoldTakeOutList;
            if (pSVar3 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
              if ((uint)(pSVar3->fields)._size <= uVar11) goto LAB_181d08e1b;
              pCVar5 = ((pSVar3->fields)._items)->m_Items[(int)uVar11];
              if ((pCVar5 != (CutTakeOutListInfo_o *)0x0) && (lVar10 != 0)) {
                *(DistributionConfig_o **)(lVar10 + 0x18) = (pCVar5->fields).config;
                *(undefined1 *)(lVar10 + 0x10) = 1;
                pSVar6 = (__this->fields).curCompleteTakeOutListInfos;
                if (pSVar6 != (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)0x0)
                {
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar6,lVar10,
                             Method_System_Collections_Generic_List<CurCompleteTakeOutListInfo>_Add__
                            );
                  pSVar3 = (__this->fields).CurHoldTakeOutList;
                  if (pSVar3 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
                    System_Collections_Generic_List<SerieData>__RemoveAt
                              (pSVar3,uVar11,
                               Method_System_Collections_Generic_List<CutTakeOutListInfo>_RemoveAt__
                              );
                    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar7 != (FrameWork_GameManager_o *)0x0) {
                      __this_00 = (pFVar7->fields).m_MessageManager;
                      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      local_res10[0] = iVar1;
                      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
                      if (pParam != (System_Object_array *)0x0) {
                        if ((pIVar8 != (Il2CppObject *)0x0) &&
                           (lVar10 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class)
                           , lVar10 == 0)) {
                          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        if ((int)pParam->max_length == 0) {
                          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar9,0);
                        }
                        pParam->m_Items[0] = pIVar8;
                        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (__this_00,0xfa7,pParam,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          uVar11 = uVar11 + 1;
          lVar10 = lVar10 + 8;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$ModifyPlayerAttribute @ 181d08e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__ModifyPlayerAttribute
               (FrameWork_PlayerManager_o *__this,int32_t attribute,float changeValue,
               bool isjumpTime,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  staminaSlider_o *__this_00;
  FrameWork_PlayerManager_o *pFVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  MentailyShowDetail_o *__this_01;
  char cVar6;
  TransitionPanel_o *pTVar7;
  PlayerConf_o *pPVar8;
  BuffSystem_o *__this_02;
  int32_t buffid;
  float fVar9;
  float fVar10;
  
  if (DAT_1826d571a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39390 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d571a = '\x01';
  }
  if (attribute != 1) {
    if (attribute == 0xb) {
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 != (PlayerConf_o *)0x0) {
        PlayerConf__set_Food(pPVar8,changeValue + (pPVar8->fields)._food,(MethodInfo *)0x0);
        pPVar8 = (__this->fields).PlayerConf;
        if (pPVar8 != (PlayerConf_o *)0x0) {
          fVar9 = (pPVar8->fields)._food;
          fVar10 = DAT_1823666f8;
          if ((fVar9 <= DAT_1823666f8) && (fVar10 = 0.0, 0.0 <= fVar9)) {
            return;
          }
          PlayerConf__set_Food(pPVar8,fVar10,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_181d0933d;
    }
    if (attribute == 0xc) {
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
      PlayerConf__set_Hygiene(pPVar8,changeValue + (pPVar8->fields)._hygiene,(MethodInfo *)0x0);
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
      fVar9 = (pPVar8->fields)._hygiene;
      fVar10 = DAT_1823666f8;
      if ((DAT_1823666f8 < fVar9) || (fVar10 = 0.0, fVar9 < 0.0)) {
        PlayerConf__set_Hygiene(pPVar8,fVar10,(MethodInfo *)0x0);
      }
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
      __this_02 = (__this->fields).PlayerBuffSystem;
      pfVar1 = &(pPVar8->fields)._hygiene;
      if (DAT_182366658 < *pfVar1 || DAT_182366658 == *pfVar1) {
        if (__this_02 != (BuffSystem_o *)0x0) {
          BuffSystem__RemoveNewDebuff(__this_02,0xd,true,(MethodInfo *)0x0);
          return;
        }
        goto LAB_181d0933d;
      }
      if (__this_02 == (BuffSystem_o *)0x0) goto LAB_181d0933d;
      buffid = 0xd;
      goto LAB_181d09231;
    }
    if (attribute == 0xd) {
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
      fVar9 = PlayerConf__get_Clean(pPVar8,(MethodInfo *)0x0);
      PlayerConf__set_Clean(pPVar8,fVar9 + changeValue,(MethodInfo *)0x0);
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
      fVar10 = PlayerConf__get_Clean(pPVar8,(MethodInfo *)0x0);
      pPVar8 = (__this->fields).PlayerConf;
      fVar9 = DAT_1823666f8;
      if (DAT_1823666f8 < fVar10) {
LAB_181d091ce:
        if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
        PlayerConf__set_Clean(pPVar8,fVar9,(MethodInfo *)0x0);
      }
      else {
        if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
        fVar10 = PlayerConf__get_Clean(pPVar8,(MethodInfo *)0x0);
        fVar9 = 0.0;
        if (fVar10 < 0.0) {
          pPVar8 = (__this->fields).PlayerConf;
          goto LAB_181d091ce;
        }
      }
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 != (PlayerConf_o *)0x0) {
        fVar9 = PlayerConf__get_Clean(pPVar8,(MethodInfo *)0x0);
        __this_02 = (__this->fields).PlayerBuffSystem;
        if (DAT_182366658 <= fVar9) {
          if (__this_02 != (BuffSystem_o *)0x0) {
            BuffSystem__RemoveNewDebuff(__this_02,0xc,true,(MethodInfo *)0x0);
            return;
          }
        }
        else if (__this_02 != (BuffSystem_o *)0x0) {
          buffid = 0xc;
LAB_181d09231:
          BuffSystem__AddNewDebuff(__this_02,buffid,true,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_181d0933d;
    }
    if (attribute != 0xe) {
      return;
    }
    if ((!isjumpTime) || (0.0 <= changeValue)) {
LAB_181d0902c:
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
    }
    else {
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
      fVar9 = (pPVar8->fields)._healthy;
      if (fVar9 < DAT_1823665e0) {
        return;
      }
      fVar9 = fVar9 + changeValue;
      if (DAT_1823665e0 <= fVar9) goto LAB_181d0902c;
      changeValue = changeValue + (DAT_1823665e0 - fVar9);
    }
    (pPVar8->fields)._healthy = changeValue + (pPVar8->fields)._healthy;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      if ((pFVar2->fields).StroyID - 4U < 2) {
        pFVar4 = (pFVar2->fields).m_PlayerManager;
        if (((pFVar4 == (FrameWork_PlayerManager_o *)0x0) ||
            (pPVar8 = (pFVar4->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) ||
           (pSVar5 = (pPVar8->fields).unlabellist,
           pSVar5 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181d0933d;
        cVar6 = FUN_180002540(pSVar5,0xbbb);
        if (cVar6 != '\0') {
          pPVar8 = (__this->fields).PlayerConf;
          if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
          if (DAT_1823666e4 < (pPVar8->fields)._healthy) {
            (pPVar8->fields)._healthy = 80.0;
          }
        }
      }
      pPVar8 = (__this->fields).PlayerConf;
      if (pPVar8 != (PlayerConf_o *)0x0) {
        fVar9 = (pPVar8->fields)._healthy;
        if (DAT_1823666f8 < fVar9) {
          (pPVar8->fields)._healthy = 100.0;
        }
        else if (fVar9 < 0.0) {
          (pPVar8->fields)._healthy = 0.0;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) &&
           (pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
           pTVar7 != (TransitionPanel_o *)0x0)) {
          __this_01 = (MentailyShowDetail_o *)pTVar7[1].fields.WhiteObj;
          pPVar8 = (__this->fields).PlayerConf;
          if ((pPVar8 != (PlayerConf_o *)0x0) && (__this_01 != (MentailyShowDetail_o *)0x0)) {
            MentailyShowDetail__ShowHealthy
                      (__this_01,(int)(pPVar8->fields)._healthy,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_181d0933d;
  }
  if ((!isjumpTime) || (0.0 <= changeValue)) {
LAB_181d08efc:
    pPVar8 = (__this->fields).PlayerConf;
    if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
  }
  else {
    pPVar8 = (__this->fields).PlayerConf;
    if (pPVar8 == (PlayerConf_o *)0x0) goto LAB_181d0933d;
    fVar9 = (pPVar8->fields)._stamina;
    if (fVar9 < DAT_1823663b4) {
      return;
    }
    fVar9 = fVar9 + changeValue;
    if (DAT_1823663b4 <= fVar9) goto LAB_181d08efc;
    changeValue = changeValue + (DAT_1823663b4 - fVar9);
  }
  fVar10 = changeValue + (pPVar8->fields)._stamina;
  (pPVar8->fields)._stamina = fVar10;
  fVar9 = (pPVar8->fields)._maxstamina;
  if (fVar9 < fVar10) {
    (pPVar8->fields)._stamina = fVar9;
  }
  pPVar8 = (__this->fields).PlayerConf;
  if (pPVar8 != (PlayerConf_o *)0x0) {
    fVar9 = (pPVar8->fields)._stamina;
    fVar10 = (pPVar8->fields)._maxstamina;
    if ((fVar10 < fVar9) || ((fVar9 < 0.0 && ((pPVar8->fields)._stamina = 0.0, fVar10 < 0.0)))) {
      (pPVar8->fields)._stamina = fVar10;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) &&
       (pTVar7 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar3,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
       pTVar7 != (TransitionPanel_o *)0x0)) {
      __this_00 = (staminaSlider_o *)pTVar7[1].fields.BlackObj;
      pPVar8 = (__this->fields).PlayerConf;
      if ((pPVar8 != (PlayerConf_o *)0x0) && (__this_00 != (staminaSlider_o *)0x0)) {
        staminaSlider__ShowStamina(__this_00,(int)(pPVar8->fields)._stamina,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181d0933d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$ModifyPlayerAttribute @ 181d09350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__ModifyPlayerAttribute
               (FrameWork_PlayerManager_o *__this,int32_t attribute,int32_t changeValue,
               MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  staminaSlider_o *__this_00;
  PlayerDataSystem_o *pPVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  FrameWork_UIManager_o *pFVar6;
  MentailyShowDetail_o *__this_01;
  char cVar7;
  int iVar8;
  int32_t iVar9;
  PlayerDeBuffInfo_o *pPVar10;
  System_Object_array *pParam;
  TransitionPanel_o *pTVar11;
  BuffSystem_o *pBVar12;
  PlayerConf_o *pPVar13;
  FrameWork_MessageManager_o *__this_02;
  float fVar14;
  float fVar15;
  
  if (DAT_1826d570f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3938c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d570f = '\x01';
  }
  if ((((attribute - 3U & 0xfffffffc) == 0) && (attribute != 4)) || (attribute == 4)) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar12 = (pFVar3->fields).PlayerBuffSystem, pBVar12 == (BuffSystem_o *)0x0))
    goto LAB_181d09bf3;
    pPVar10 = BuffSystem__isHoldDebuff(pBVar12,0x25,(MethodInfo *)0x0);
    if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar12 = (pFVar3->fields).PlayerBuffSystem, pBVar12 == (BuffSystem_o *)0x0))
      goto LAB_181d09bf3;
      pPVar10 = BuffSystem__isHoldDebuff(pBVar12,0x1d,(MethodInfo *)0x0);
      if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
           || (pBVar12 = (pFVar3->fields).PlayerBuffSystem, pBVar12 == (BuffSystem_o *)0x0))
        goto LAB_181d09bf3;
        pPVar10 = BuffSystem__isHoldDebuff(pBVar12,0x1e,(MethodInfo *)0x0);
        if (pPVar10 != (PlayerDeBuffInfo_o *)0x0) {
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          iVar8 = UnityEngine_Mathf__CeilToInt((float)changeValue * DAT_182365d78,0);
          changeValue = changeValue - iVar8;
        }
      }
      else {
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar8 = UnityEngine_Mathf__CeilToInt((float)changeValue * DAT_182365d18,0);
        changeValue = changeValue - iVar8;
      }
    }
    else {
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar8 = UnityEngine_Mathf__CeilToInt((float)changeValue * DAT_182365d18,0);
      changeValue = changeValue + iVar8;
    }
  }
  switch(attribute) {
  case 1:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 != (PlayerConf_o *)0x0) {
      fVar15 = (float)changeValue + (pPVar13->fields)._stamina;
      (pPVar13->fields)._stamina = fVar15;
      fVar14 = (pPVar13->fields)._maxstamina;
      if (fVar14 < fVar15) {
        (pPVar13->fields)._stamina = fVar14;
      }
      pPVar13 = (__this->fields).PlayerConf;
      if (pPVar13 != (PlayerConf_o *)0x0) {
        fVar14 = (pPVar13->fields)._stamina;
        fVar15 = (pPVar13->fields)._maxstamina;
        if ((fVar15 < fVar14) ||
           ((fVar14 < 0.0 && ((pPVar13->fields)._stamina = 0.0, fVar15 < 0.0)))) {
          (pPVar13->fields)._stamina = fVar15;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar6 = (pFVar2->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) &&
           (pTVar11 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar6,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
           pTVar11 != (TransitionPanel_o *)0x0)) {
          __this_00 = (staminaSlider_o *)pTVar11[1].fields.BlackObj;
          pPVar13 = (__this->fields).PlayerConf;
          if ((pPVar13 != (PlayerConf_o *)0x0) && (__this_00 != (staminaSlider_o *)0x0)) {
            staminaSlider__ShowStamina(__this_00,(int)(pPVar13->fields)._stamina,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    break;
  default:
    goto switchD_181d09583_caseD_2;
  case 3:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 != (PlayerConf_o *)0x0) {
      PlayerConf__set_intelligence
                (pPVar13,(pPVar13->fields)._intelligence + changeValue,(MethodInfo *)0x0);
      iVar9 = FrameWork_PlayerManager__get_intelligenceLevel(__this,(MethodInfo *)0x0);
      if (iVar9 < 10) {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) {
        PlayerDataSystem__ShowSteamAchievement(pPVar4,0x835,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 4:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 == (PlayerConf_o *)0x0) break;
    PlayerConf__set_physique(pPVar13,(pPVar13->fields)._physique + changeValue,(MethodInfo *)0x0);
    iVar9 = FrameWork_PlayerManager__get_physiqueLevel(__this,(MethodInfo *)0x0);
    if (9 < iVar9) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
      break;
      PlayerDataSystem__ShowSteamAchievement(pPVar4,0x834,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) break;
    __this_02 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (__this_02 == (FrameWork_MessageManager_o *)0x0) break;
    iVar9 = 0xfab;
    goto LAB_181d0977d;
  case 5:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 != (PlayerConf_o *)0x0) {
      PlayerConf__set_mentality
                (pPVar13,(pPVar13->fields)._mentality + changeValue,(MethodInfo *)0x0);
      iVar9 = FrameWork_PlayerManager__get_mentalityLevel(__this,(MethodInfo *)0x0);
      if (iVar9 < 10) {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) {
        PlayerDataSystem__ShowSteamAchievement(pPVar4,0x837,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 6:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 != (PlayerConf_o *)0x0) {
      PlayerConf__set_agility(pPVar13,(pPVar13->fields)._agility + changeValue,(MethodInfo *)0x0);
      iVar9 = FrameWork_PlayerManager__get_agilityLevel(__this,(MethodInfo *)0x0);
      if (iVar9 < 10) {
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 != (PlayerDataSystem_o *)0x0)) {
        PlayerDataSystem__ShowSteamAchievement(pPVar4,0x836,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 8:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 != (PlayerConf_o *)0x0) {
      iVar8 = (pPVar13->fields)._morality + changeValue;
      (pPVar13->fields)._morality = iVar8;
      if (100 < iVar8) {
        (pPVar13->fields)._morality = 100;
        return;
      }
      if (iVar8 < 0) {
        (pPVar13->fields)._morality = 0;
        return;
      }
      return;
    }
    break;
  case 0xb:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 != (PlayerConf_o *)0x0) {
      PlayerConf__set_Food(pPVar13,(float)changeValue + (pPVar13->fields)._food,(MethodInfo *)0x0);
      pPVar13 = (__this->fields).PlayerConf;
      if (pPVar13 != (PlayerConf_o *)0x0) {
        fVar14 = (pPVar13->fields)._food;
        fVar15 = DAT_1823666f8;
        if ((fVar14 <= DAT_1823666f8) && (fVar15 = 0.0, 0.0 <= fVar14)) {
          return;
        }
        PlayerConf__set_Food(pPVar13,fVar15,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0xc:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 == (PlayerConf_o *)0x0) break;
    PlayerConf__set_Hygiene
              (pPVar13,(float)changeValue + (pPVar13->fields)._hygiene,(MethodInfo *)0x0);
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 == (PlayerConf_o *)0x0) break;
    fVar14 = (pPVar13->fields)._hygiene;
    fVar15 = DAT_1823666f8;
    if ((DAT_1823666f8 < fVar14) || (fVar15 = 0.0, fVar14 < 0.0)) {
      PlayerConf__set_Hygiene(pPVar13,fVar15,(MethodInfo *)0x0);
    }
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 == (PlayerConf_o *)0x0) break;
    pBVar12 = (__this->fields).PlayerBuffSystem;
    pfVar1 = &(pPVar13->fields)._hygiene;
    if (*pfVar1 <= DAT_182366658 && DAT_182366658 != *pfVar1) {
      if (pBVar12 == (BuffSystem_o *)0x0) break;
      iVar9 = 0xd;
      goto LAB_181d099ae;
    }
    if (pBVar12 == (BuffSystem_o *)0x0) break;
    BuffSystem__RemoveNewDebuff(pBVar12,0xd,true,(MethodInfo *)0x0);
    goto LAB_181d099b9;
  case 0xd:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 == (PlayerConf_o *)0x0) break;
    fVar14 = PlayerConf__get_Clean(pPVar13,(MethodInfo *)0x0);
    PlayerConf__set_Clean(pPVar13,(float)changeValue + fVar14,(MethodInfo *)0x0);
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 == (PlayerConf_o *)0x0) break;
    fVar15 = PlayerConf__get_Clean(pPVar13,(MethodInfo *)0x0);
    pPVar13 = (__this->fields).PlayerConf;
    fVar14 = DAT_1823666f8;
    if (DAT_1823666f8 < fVar15) {
LAB_181d09a6a:
      if (pPVar13 == (PlayerConf_o *)0x0) break;
      PlayerConf__set_Clean(pPVar13,fVar14,(MethodInfo *)0x0);
    }
    else {
      if (pPVar13 == (PlayerConf_o *)0x0) break;
      fVar15 = PlayerConf__get_Clean(pPVar13,(MethodInfo *)0x0);
      fVar14 = 0.0;
      if (fVar15 < 0.0) {
        pPVar13 = (__this->fields).PlayerConf;
        goto LAB_181d09a6a;
      }
    }
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 == (PlayerConf_o *)0x0) break;
    fVar14 = PlayerConf__get_Clean(pPVar13,(MethodInfo *)0x0);
    pBVar12 = (__this->fields).PlayerBuffSystem;
    if (fVar14 < DAT_182366658) {
      if (pBVar12 == (BuffSystem_o *)0x0) break;
      iVar9 = 0xc;
LAB_181d099ae:
      BuffSystem__AddNewDebuff(pBVar12,iVar9,true,(MethodInfo *)0x0);
    }
    else {
      if (pBVar12 == (BuffSystem_o *)0x0) break;
      BuffSystem__RemoveNewDebuff(pBVar12,0xc,true,(MethodInfo *)0x0);
    }
LAB_181d099b9:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_02 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
      if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
        iVar9 = 0x1393;
LAB_181d0977d:
        FrameWork_MessageManager__DelayDispatchMessage(__this_02,iVar9,pParam,(MethodInfo *)0x0);
switchD_181d09583_caseD_2:
        return;
      }
    }
    break;
  case 0xe:
    pPVar13 = (__this->fields).PlayerConf;
    if (pPVar13 != (PlayerConf_o *)0x0) {
      (pPVar13->fields)._healthy = (float)changeValue + (pPVar13->fields)._healthy;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar13 = (pFVar3->fields).PlayerConf, pPVar13 != (PlayerConf_o *)0x0)) &&
         (pSVar5 = (pPVar13->fields).unlabellist,
         pSVar5 != (System_Collections_Generic_List_int__o *)0x0)) {
        cVar7 = FUN_180002540(pSVar5,0xbbb);
        if (cVar7 != '\0') {
          pPVar13 = (__this->fields).PlayerConf;
          if (pPVar13 == (PlayerConf_o *)0x0) break;
          if (DAT_1823666e4 < (pPVar13->fields)._healthy) {
            (pPVar13->fields)._healthy = 80.0;
          }
        }
        pPVar13 = (__this->fields).PlayerConf;
        if (pPVar13 != (PlayerConf_o *)0x0) {
          fVar14 = (pPVar13->fields)._healthy;
          if (DAT_1823666f8 < fVar14) {
            (pPVar13->fields)._healthy = 100.0;
          }
          else if (fVar14 < 0.0) {
            (pPVar13->fields)._healthy = 0.0;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar6 = (pFVar2->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) &&
             (pTVar11 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar6,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
             pTVar11 != (TransitionPanel_o *)0x0)) {
            __this_01 = (MentailyShowDetail_o *)pTVar11[1].fields.WhiteObj;
            pPVar13 = (__this->fields).PlayerConf;
            if ((pPVar13 != (PlayerConf_o *)0x0) && (__this_01 != (MentailyShowDetail_o *)0x0)) {
              MentailyShowDetail__ShowHealthy
                        (__this_01,(int)(pPVar13->fields)._healthy,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_181d09bf3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$ReadPlayerData @ 181d09c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__ReadPlayerData(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  FrameWork_GameTimeManager_o *pFVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SaveManager_o *__this_00;
  PlayerConf_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d575f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d575f = '\x01';
  }
  __this_01 = (__this->fields).PlayerConf;
  if (__this_01 == (PlayerConf_o *)0x0) {
    __this_01 = (PlayerConf_o *)FUN_18011e230(PlayerConf_TypeInfo);
    PlayerConf___ctor(__this_01,(MethodInfo *)0x0);
    (__this->fields).PlayerConf = __this_01;
  }
  pFVar1 = FrameWork_GameTimeManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameTimeManager_o *)0x0) {
    (pFVar1->fields).PlayerConf = __this_01;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_SaveManager, __this_00 != (FrameWork_SaveManager_o *)0x0)) {
      FrameWork_SaveManager__ReadGameBase(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$PauseGame @ 181d09d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__PauseGame(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  PlayerMoveController_o *pPVar1;
  
  pPVar1 = (__this->fields).PlayerMove;
  if (pPVar1 != (PlayerMoveController_o *)0x0) {
    PlayerMoveController__Stop(pPVar1,(MethodInfo *)0x0);
    pPVar1 = (__this->fields).PlayerMove;
    if (pPVar1 != (PlayerMoveController_o *)0x0) {
      PlayerMoveController__SetPlayState(pPVar1,(pPVar1->fields).curstate,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$Release @ 181d09d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__Release(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  PlayerConf_o *pPVar3;
  TrafficSystem_o *__this_00;
  PlayerMoveController_o *pPVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *pFVar6;
  UnityEngine_AudioSource_o *pUVar7;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar8;
  System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *pSVar9;
  BuffSystem_o *__this_01;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar10;
  NightEventSystem_o *pNVar11;
  WarehouseSystem_o *__this_02;
  WarehouseModel_o *pWVar12;
  PurchaseSystem_o *pPVar13;
  PurchaseModel_o *pPVar14;
  OnLineShopSystem_o *pOVar15;
  HomeSystem_o *__this_03;
  PlayerDataSystem_o *__this_04;
  FrameWork_RankLabelManager_o *pFVar16;
  FrameWork_RankLabelModel_o *pFVar17;
  System_Collections_Generic_List_int__o *pSVar18;
  AbilityImproveSystem_o *pAVar19;
  CarSystem_o *__this_05;
  StallSystem_o *pSVar20;
  StallModel_o *pSVar21;
  RestaurantSystem_o *__this_06;
  System_Collections_Generic_List_RestaurantEvaluationItem__o *pSVar22;
  CarRepirSystem_o *__this_07;
  System_Collections_Generic_List_CarRepairCar__o *pSVar23;
  RainSkyController_o *__this_08;
  FrameWork_CameraManager_o *pFVar24;
  UnityEngine_Camera_o *pUVar25;
  char cVar26;
  code *pcVar27;
  OnLineShopModel_o *pOVar28;
  UnityEngine_GameObject_o *pUVar29;
  undefined8 uVar30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5746 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5746 = '\x01';
  }
  pPVar3 = (__this->fields).PlayerConf;
  if (pPVar3 != (PlayerConf_o *)0x0) {
    (pPVar3->fields).clothesConfigID = -1;
    FrameWork_PlayerManager__SetDisAble(__this,false,(MethodInfo *)0x0);
    __this_00 = (__this->fields).GetTrafficSystem;
    if (__this_00 != (TrafficSystem_o *)0x0) {
      TrafficSystem__Release(__this_00,true,(MethodInfo *)0x0);
    }
    pPVar4 = (__this->fields).PlayerMove;
    if (pPVar4 != (PlayerMoveController_o *)0x0) {
      PlayerMoveController__ReleaseMouse(pPVar4,(MethodInfo *)0x0);
    }
    pUVar29 = (__this->fields).PlayerPrefab;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar26 = UnityEngine_Object__op_Inequality(pUVar29);
    if (cVar26 != '\0') {
      pUVar29 = (__this->fields).PlayerPrefab;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(pUVar29);
    }
    (__this->fields).isUpdateMove = false;
    (__this->fields)._curState = 0;
    pPVar4 = (__this->fields).PlayerMove;
    if (pPVar4 != (PlayerMoveController_o *)0x0) {
      PlayerMoveController__SetPlayState(pPVar4,0,(MethodInfo *)0x0);
      pPVar4 = (__this->fields).PlayerMove;
      if (pPVar4 != (PlayerMoveController_o *)0x0) {
        PlayerMoveController__SetPlayState(pPVar4,(__this->fields)._curState,(MethodInfo *)0x0);
      }
      if ((__this->fields)._istakeoutstate != false) {
        FrameWork_PlayerManager__set_isTakeOutState(__this,false,(MethodInfo *)0x0);
      }
      if ((__this->fields)._ismovingfurniture != false) {
        (__this->fields)._ismovingfurniture = false;
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar6 = (pFVar5->fields).m_AudioManager, pFVar6 != (FrameWork_AudioManager_o *)0x0)) &&
         (pUVar7 = (pFVar6->fields).musicSource, pUVar7 != (UnityEngine_AudioSource_o *)0x0)) {
        if (DAT_1826d4280 == (code *)0x0) {
          pcVar27 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
          if (pcVar27 == (code *)0x0) {
            uVar30 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar30,0);
          }
          DAT_1826d4280 = pcVar27;
        }
        (*DAT_1826d4280)(pUVar7);
        if ((__this->fields)._isvolunteer != false) {
          (__this->fields)._isvolunteer = false;
        }
        pSVar8 = (__this->fields).CurHoldTakeOutList;
        if (pSVar8 != (System_Collections_Generic_List_CutTakeOutListInfo__o *)0x0) {
          iVar2 = (pSVar8->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar8->fields)._items,0,iVar2,0);
            (pSVar8->fields)._size = 0;
          }
          piVar1 = &(pSVar8->fields)._version;
          *piVar1 = *piVar1 + 1;
        }
        pSVar9 = (__this->fields).curCompleteTakeOutListInfos;
        if (pSVar9 != (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)0x0) {
          iVar2 = (pSVar9->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar9->fields)._items,0,iVar2,0);
            (pSVar9->fields)._size = 0;
          }
          piVar1 = &(pSVar9->fields)._version;
          *piVar1 = *piVar1 + 1;
        }
        __this_01 = (__this->fields).PlayerBuffSystem;
        if (__this_01 != (BuffSystem_o *)0x0) {
          if (DAT_1826c4a75 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd400 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd404 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c4a75 = '\x01';
          }
          pSVar10 = (__this_01->fields).CurBuffList;
          if (pSVar10 == (System_Collections_Generic_List_PlayerDeBuffInfo__o *)0x0)
          goto LAB_181d0a5f2;
          iVar2 = (pSVar10->fields)._size;
          if (0 < iVar2) {
            System_Array__Clear((pSVar10->fields)._items,0,iVar2,0);
            (pSVar10->fields)._size = 0;
          }
          piVar1 = &(pSVar10->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this_01->fields).cureInjuredContintime = 0.0;
          (__this_01->fields).curesickContintime = 0.0;
          (__this_01->fields).curelijiContintime = 0.0;
          BuffSystem__set_isCureSick(__this_01,false,(MethodInfo *)0x0);
          BuffSystem__set_isCureInjured(__this_01,false,(MethodInfo *)0x0);
          BuffSystem__set_isCureLiji(__this_01,false,(MethodInfo *)0x0);
        }
        pNVar11 = (__this->fields).nightSystem;
        if (pNVar11 != (NightEventSystem_o *)0x0) {
          NightEventSystem__set_CurNightLabel(pNVar11,(NightLabel_o *)0x0,(MethodInfo *)0x0);
          pPVar3 = (__this->fields).PlayerConf;
          if (pPVar3 != (PlayerConf_o *)0x0) {
            (pPVar3->fields).nightLabel = -1;
            pNVar11 = (__this->fields).nightSystem;
            if (pNVar11 != (NightEventSystem_o *)0x0) {
              (pNVar11->fields).ActiveSleepLabel = -1;
              __this_02 = (__this->fields).GetWarehouseSystem;
              if (__this_02 != (WarehouseSystem_o *)0x0) {
                WarehouseSystem__set_isHave(__this_02,false,(MethodInfo *)0x0);
                (__this_02->fields)._isLock = false;
                pWVar12 = (__this_02->fields).warehouseModel;
                if (pWVar12 == (WarehouseModel_o *)0x0) goto LAB_181d0a5f2;
                (pWVar12->fields).isLock = false;
                pWVar12 = (__this_02->fields).warehouseModel;
                if (pWVar12 == (WarehouseModel_o *)0x0) goto LAB_181d0a5f2;
                (pWVar12->fields)._rentTime = 0;
              }
              pPVar13 = (__this->fields).GetPurchaseSystem;
              if (pPVar13 != (PurchaseSystem_o *)0x0) {
                if (DAT_1826d56be == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae40 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ae44 +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826d56be = '\x01';
                }
                pPVar14 = (pPVar13->fields).purchaseModel;
                if ((pPVar14 == (PurchaseModel_o *)0x0) ||
                   ((pPVar14->fields).PurchaseGoodDic ==
                    (System_Collections_Generic_Dictionary_int__PurchaseGoodItem__o *)0x0))
                goto LAB_181d0a5f2;
                System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                          ();
              }
              pOVar15 = (__this->fields).GetOnLineShopSystem;
              if (pOVar15 != (OnLineShopSystem_o *)0x0) {
                if (DAT_1826c4e86 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x378d8 + DAT_1826bf490
                                 ));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4e86 = '\x01';
                }
                if ((pOVar15->fields)._isOpen != false) {
                  (pOVar15->fields)._isOpen = false;
                  pOVar28 = (pOVar15->fields)._model;
                  if (pOVar28 == (OnLineShopModel_o *)0x0) goto LAB_181d0a5f2;
                  (pOVar28->fields).isOpen = false;
                }
                pOVar28 = (OnLineShopModel_o *)FUN_18011e230(OnLineShopModel_TypeInfo);
                OnLineShopModel___ctor(pOVar28,(MethodInfo *)0x0);
                (pOVar15->fields)._model = pOVar28;
              }
              __this_03 = (__this->fields).GetHomeSystem;
              if (__this_03 != (HomeSystem_o *)0x0) {
                HomeSystem__Release(__this_03,(MethodInfo *)0x0);
              }
              __this_04 = (__this->fields).GetPlayerDataSystem;
              if (__this_04 != (PlayerDataSystem_o *)0x0) {
                PlayerDataSystem__Release(__this_04,(MethodInfo *)0x0);
              }
              pFVar16 = (__this->fields).GetRankLabelSystem;
              if (pFVar16 != (FrameWork_RankLabelManager_o *)0x0) {
                if (DAT_1826c3328 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6b8 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6bc +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c3328 = '\x01';
                }
                pFVar17 = (pFVar16->fields).model;
                if ((pFVar17 == (FrameWork_RankLabelModel_o *)0x0) ||
                   (pSVar18 = (pFVar17->fields).alreadyCompleteWorkidList,
                   pSVar18 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181d0a5f2;
                iVar2 = (pSVar18->fields)._size;
                if (0 < iVar2) {
                  System_Array__Clear((pSVar18->fields)._items,0,iVar2,0);
                  (pSVar18->fields)._size = 0;
                }
                piVar1 = &(pSVar18->fields)._version;
                *piVar1 = *piVar1 + 1;
                pFVar17 = (pFVar16->fields).model;
                if (pFVar17 == (FrameWork_RankLabelModel_o *)0x0) goto LAB_181d0a5f2;
                (pFVar17->fields)._maxworkDifficultLevel = 1;
                pFVar17 = (pFVar16->fields).model;
                if (pFVar17 == (FrameWork_RankLabelModel_o *)0x0) goto LAB_181d0a5f2;
                (pFVar17->fields)._majorworkdifficultLevel = 1;
                pFVar17 = (pFVar16->fields).model;
                if ((pFVar17 == (FrameWork_RankLabelModel_o *)0x0) ||
                   (pSVar18 = (pFVar17->fields).NpcReachEightyList,
                   pSVar18 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181d0a5f2;
                iVar2 = (pSVar18->fields)._size;
                if (0 < iVar2) {
                  System_Array__Clear((pSVar18->fields)._items,0,iVar2,0);
                  (pSVar18->fields)._size = 0;
                }
                piVar1 = &(pSVar18->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pFVar16->fields).model = (FrameWork_RankLabelModel_o *)0x0;
              }
              pAVar19 = (__this->fields).GetAbilitySystem;
              if (pAVar19 != (AbilityImproveSystem_o *)0x0) {
                (pAVar19->fields).model = (AbilityImproveModel_o *)0x0;
                (pAVar19->fields).isinit = false;
              }
              __this_05 = (__this->fields).GetCarSystem;
              if (__this_05 != (CarSystem_o *)0x0) {
                CarSystem__Release(__this_05,(MethodInfo *)0x0);
              }
              pSVar20 = (__this->fields).GetStallSystem;
              if (pSVar20 != (StallSystem_o *)0x0) {
                if (DAT_1826c33ac == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467a0 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x467a4 +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c33ac = '\x01';
                }
                pSVar21 = (pSVar20->fields).stallModel;
                if ((pSVar21 == (StallModel_o *)0x0) ||
                   ((pSVar21->fields).stallPlaceSat ==
                    (System_Collections_Generic_Dictionary_int__StallPlaceInfo__o *)0x0))
                goto LAB_181d0a5f2;
                System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__Clear
                          ();
              }
              __this_06 = (__this->fields).restaurantSystem;
              if (__this_06 != (RestaurantSystem_o *)0x0) {
                if (DAT_1826c3049 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5f0 + DAT_1826bf490
                                 ));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c3049 = '\x01';
                }
                (__this_06->fields).isCreate = true;
                RestaurantSystem__set_Money(__this_06,0,(MethodInfo *)0x0);
                (__this_06->fields).haveOpenToday = false;
                (__this_06->fields)._haveAddStamina = false;
                (__this_06->fields).totalExp = 0;
                (__this_06->fields).totalTableNum = 6;
                pSVar22 = (__this_06->fields).evaList;
                if (pSVar22 == (System_Collections_Generic_List_RestaurantEvaluationItem__o *)0x0)
                goto LAB_181d0a5f2;
                iVar2 = (pSVar22->fields)._size;
                if (0 < iVar2) {
                  System_Array__Clear((pSVar22->fields)._items,0,iVar2,0);
                  (pSVar22->fields)._size = 0;
                }
                piVar1 = &(pSVar22->fields)._version;
                *piVar1 = *piVar1 + 1;
              }
              __this_07 = (__this->fields).carRepirSystem;
              if (__this_07 != (CarRepirSystem_o *)0x0) {
                if (DAT_1826c3562 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf368 + DAT_1826bf490)
                               );
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c3562 = '\x01';
                }
                (__this_07->fields).isCreate = true;
                CarRepirSystem__set_Money(__this_07,0,(MethodInfo *)0x0);
                pSVar23 = (__this_07->fields).carList;
                if (pSVar23 == (System_Collections_Generic_List_CarRepairCar__o *)0x0)
                goto LAB_181d0a5f2;
                iVar2 = (pSVar23->fields)._size;
                if (0 < iVar2) {
                  System_Array__Clear((pSVar23->fields)._items,0,iVar2,0);
                  (pSVar23->fields)._size = 0;
                }
                piVar1 = &(pSVar23->fields)._version;
                *piVar1 = *piVar1 + 1;
              }
              if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(RainSkyController_TypeInfo);
              }
              __this_08 = RainSkyController_TypeInfo->static_fields->Inst;
              if (__this_08 != (RainSkyController_o *)0x0) {
                (__this_08->fields)._rainday = false;
                (__this_08->fields).isBaiTian = false;
                (__this_08->fields).isHuangHun = false;
                (__this_08->fields).isNight = false;
                RainSkyController__set_isShowRain(__this_08,false,(MethodInfo *)0x0);
              }
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar24 = (pFVar5->fields).m_CameraManager,
                 pFVar24 != (FrameWork_CameraManager_o *)0x0)) {
                pUVar25 = (pFVar24->fields).MainCamera;
                if (pUVar25 == (UnityEngine_Camera_o *)0x0) goto LAB_181d0a5f2;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar27 == (code *)0x0) {
                    uVar30 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar30,0);
                  }
                  DAT_1826cda70 = pcVar27;
                }
                pUVar29 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar25);
                Extension__SetVisable(pUVar29,true,(MethodInfo *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_181d0a5f2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$LoadPlayer @ 181d0a610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
FrameWork_PlayerManager__LoadPlayer(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  ET_ETAsyncTaskMethodBuilder_o local_28;
  FrameWork_PlayerManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d570e == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39384 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826d570e = '\x01';
  }
  local_2c = 0;
  local_18 = 0;
  local_20 = __this;
  local_28 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_30 = 0xffffffff;
  FUN_181d0e8a0(&local_30,0);
  return local_28.fields.tcs.tcs;
}


// ==== FrameWork.PlayerManager$$CheckVolunteerOutTime @ 181d0a6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__CheckVolunteerOutTime
               (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  PlayerConf_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  int local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5730 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39364 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5730 = '\x01';
  }
  if ((__this->fields)._isvolunteer == false) {
    return;
  }
  pPVar1 = (__this->fields).PlayerConf;
  if (pPVar1 != (PlayerConf_o *)0x0) {
    iVar6 = ((__this->fields).volunteerStarttime - (pPVar1->fields).Seconds) + 0x1c20;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res8[0] = iVar6;
      pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if (pParam != (System_Object_array *)0x0) {
        if ((pIVar3 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class), lVar4 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)pParam->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pParam->m_Items[0] = pIVar3;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfb4,pParam,(MethodInfo *)0x0);
          if (iVar6 < 1) {
            FrameWork_PlayerManager__set_isVolunteer(__this,false,(MethodInfo *)0x0);
            return;
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$FriendToLiuSu @ 181d0a830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__FriendToLiuSu(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  PlayerConf_o *__this_00;
  NightEventSystem_o *pNVar8;
  char cVar9;
  int32_t iVar10;
  System_Object_array *objs;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  Il2CppObject *pIVar15;
  longlong *plVar16;
  undefined8 uVar17;
  FrameWork_UIManager_o *__this_01;
  undefined1 local_res18 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  NightEventSystem_o *local_30;
  undefined8 local_28;
  
  if (DAT_1826d5733 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3937c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5733 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0b164;
  if ((pFVar2->fields).StroyID == 1) {
    pFVar3 = (pFVar2->fields).m_TaskManager;
    if ((pFVar3 == (FrameWork_TaskManager_o *)0x0) ||
       (pSVar4 = (pFVar3->fields).signaltasklist,
       pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d0b164;
    cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR______2702d80);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (cVar9 == '\0') {
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar4 = (pFVar3->fields).signaltasklist,
         pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d0b164;
      cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR_______2711150);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (cVar9 == '\0') {
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0)) ||
           (pSVar4 = (pFVar3->fields).signaltasklist,
           pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d0b164;
        cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR______27159e8);
        if (cVar9 == '\0') goto LAB_181d0ab26;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0b164;
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar12 == (System_Object_array *)0x0) goto LAB_181d0b164;
        if ((STR________________2735000 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR________________2735000,
                                   (((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar12->m_Items[0] = STR________________2735000;
        if ((pLVar11 == (LanguageTools_o *)0x0) ||
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_181d0b164;
        if ((pSVar14 != (System_String_o *)0x0) &&
           (lVar13 = FUN_18011e180(pSVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)objs->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar14;
        if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_jjt_05_26dadb8,(((objs->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[1] = STR_jjt_05_26dadb8;
        local_res18[0] = 0;
        pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      else {
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0b164;
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar12 == (System_Object_array *)0x0) goto LAB_181d0b164;
        if ((STR_________________27229c0 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_________________27229c0,
                                   (((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar12->m_Items[0] = STR_________________27229c0;
        if ((pLVar11 == (LanguageTools_o *)0x0) ||
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_181d0b164;
        if ((pSVar14 != (System_String_o *)0x0) &&
           (lVar13 = FUN_18011e180(pSVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)objs->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar14;
        if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_jjt_05_26dadb8,(((objs->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[1] = STR_jjt_05_26dadb8;
        local_res18[0] = 0;
        pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
    }
    else {
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0b164;
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_181d0b164;
      if ((STR__________________272e448 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR__________________272e448,
                                 (((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar12->m_Items[0] = STR__________________272e448;
      if ((pLVar11 == (LanguageTools_o *)0x0) ||
         (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_181d0b164;
      if ((pSVar14 != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(pSVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)objs->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar14;
      if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR_jjt_05_26dadb8,(((objs->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      objs->m_Items[1] = STR_jjt_05_26dadb8;
      local_res18[0] = 0;
      pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if ((pIVar15 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)objs->max_length < 3) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
    }
LAB_181d0afa6:
    objs->m_Items[2] = pIVar15;
    if (__this_01 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_01,0x44,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
  else {
LAB_181d0ab26:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0b164;
    if ((pFVar2->fields).StroyID == 1) {
      pFVar5 = (pFVar2->fields).m_PlayerManager;
      if (((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
          (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
         (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)) goto LAB_181d0b164;
      iVar1 = (pPVar7->fields).totalDays;
      __this_00 = (pFVar5->fields).PlayerConf;
      if (__this_00 == (PlayerConf_o *)0x0) goto LAB_181d0b164;
      iVar10 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
      if (0 < iVar1 - iVar10) goto LAB_181d0ab93;
    }
    else {
LAB_181d0ab93:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_181d0b164;
      iVar1 = (pFVar5->fields)._curState;
      if ((iVar1 == 0x10) || ((iVar1 - 0x13U < 2 || (iVar1 == 0x12)))) {
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar12 == (System_Object_array *)0x0) goto LAB_181d0b164;
        if ((STR___________26e2a08 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR___________26e2a08,(((pSVar12->obj).klass)->_1).element_class)
           , lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar12->m_Items[0] = STR___________26e2a08;
        if ((pLVar11 == (LanguageTools_o *)0x0) ||
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_181d0b164;
        if ((pSVar14 != (System_String_o *)0x0) &&
           (lVar13 = FUN_18011e180(pSVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)objs->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar14;
        if ((STR_jjt_04_26e2c98 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_jjt_04_26e2c98,(((objs->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[1] = STR_jjt_04_26e2c98;
        local_res18[0] = 1;
        pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        goto LAB_181d0afa6;
      }
    }
    pNVar8 = (__this->fields).nightSystem;
    if (pNVar8 != (NightEventSystem_o *)0x0) {
      if (DAT_1826c3656 == '\0') {
        local_78 = (longlong *)0x0;
        uStack_70 = 0;
        uStack_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34c10 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34c14 + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3656 = '\x01';
      }
      local_54 = 0;
      local_28 = 0;
      local_30 = pNVar8;
      lVar13 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar13 != 0) {
        if (((*(longlong *)(lVar13 + 0x40) != 0) &&
            (plVar16 = *(longlong **)(*(longlong *)(lVar13 + 0x40) + 0x18),
            plVar16 != (longlong *)0x0)) ||
           (plVar16 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
           plVar16 != (longlong *)0x0)) {
          (**(code **)(*plVar16 + 400))(plVar16,*(undefined8 *)(*plVar16 + 0x198));
        }
        uStack_70 = 0;
        uStack_68 = 0;
        uStack_60 = 0;
        local_78._0_4_ = SUB84(plVar16,0);
        local_78._4_4_ = (undefined4)((ulonglong)plVar16 >> 0x20);
        local_50 = (undefined4)local_78;
        uStack_4c = local_78._4_4_;
        uStack_48 = 0;
        uStack_44 = 0;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_58 = 0xffffffff;
        local_78 = plVar16;
        FUN_180c243a0(&local_78,&local_58,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NightEventSystem_<FriendToLiuSu>d__21>__
                     );
        return;
      }
    }
  }
LAB_181d0b164:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$ProcessNight @ 181d0b330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__ProcessNight
               (FrameWork_PlayerManager_o *__this,int32_t fw,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  PlayerConf_o *__this_00;
  NightEventSystem_o *pNVar8;
  char cVar9;
  int32_t iVar10;
  System_Object_array *objs;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  Il2CppObject *pIVar15;
  longlong *plVar16;
  undefined8 uVar17;
  FrameWork_UIManager_o *__this_01;
  undefined1 local_res20 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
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
  NightEventSystem_o *local_40;
  int32_t local_38;
  undefined8 local_34;
  undefined8 local_2c;
  undefined4 local_24;
  
  if (DAT_1826d5719 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5719 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0bc73;
  if ((pFVar2->fields).StroyID == 1) {
    pFVar3 = (pFVar2->fields).m_TaskManager;
    if ((pFVar3 == (FrameWork_TaskManager_o *)0x0) ||
       (pSVar4 = (pFVar3->fields).signaltasklist,
       pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d0bc73;
    cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR______2702d80);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (cVar9 == '\0') {
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0)) ||
         (pSVar4 = (pFVar3->fields).signaltasklist,
         pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d0bc73;
      cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR_______2711150);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (cVar9 == '\0') {
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0)) ||
           (pSVar4 = (pFVar3->fields).signaltasklist,
           pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181d0bc73;
        cVar9 = System_Collections_Generic_List<Node>__Contains(pSVar4,STR______27159e8);
        if (cVar9 == '\0') goto LAB_181d0b62a;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0bc73;
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar12 == (System_Object_array *)0x0) goto LAB_181d0bc73;
        if ((STR________________2735000 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR________________2735000,
                                   (((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar12->m_Items[0] = STR________________2735000;
        if ((pLVar11 == (LanguageTools_o *)0x0) ||
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_181d0bc73;
        if ((pSVar14 != (System_String_o *)0x0) &&
           (lVar13 = FUN_18011e180(pSVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)objs->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar14;
        if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_jjt_05_26dadb8,(((objs->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[1] = STR_jjt_05_26dadb8;
        local_res20[0] = 0;
        pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
      else {
        if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0bc73;
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar12 == (System_Object_array *)0x0) goto LAB_181d0bc73;
        if ((STR_________________27229c0 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_________________27229c0,
                                   (((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar12->m_Items[0] = STR_________________27229c0;
        if ((pLVar11 == (LanguageTools_o *)0x0) ||
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_181d0bc73;
        if ((pSVar14 != (System_String_o *)0x0) &&
           (lVar13 = FUN_18011e180(pSVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)objs->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar14;
        if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_jjt_05_26dadb8,(((objs->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[1] = STR_jjt_05_26dadb8;
        local_res20[0] = 0;
        pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
      }
    }
    else {
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0bc73;
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar12 == (System_Object_array *)0x0) goto LAB_181d0bc73;
      if ((STR__________________272e448 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR__________________272e448,
                                 (((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)pSVar12->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      pSVar12->m_Items[0] = STR__________________272e448;
      if ((pLVar11 == (LanguageTools_o *)0x0) ||
         (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_181d0bc73;
      if ((pSVar14 != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(pSVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((int)objs->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar14;
      if ((STR_jjt_05_26dadb8 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR_jjt_05_26dadb8,(((objs->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      objs->m_Items[1] = STR_jjt_05_26dadb8;
      local_res20[0] = 0;
      pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
      if ((pIVar15 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if ((uint)objs->max_length < 3) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
    }
LAB_181d0bab5:
    objs->m_Items[2] = pIVar15;
    if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_181d0bc73;
    FrameWork_UIManager__ShowPanel(__this_01,0x44,false,objs,(MethodInfo *)0x0);
  }
  else {
LAB_181d0b62a:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0bc73;
    if ((pFVar2->fields).StroyID == 1) {
      pFVar5 = (pFVar2->fields).m_PlayerManager;
      if (((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
          (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
         (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)) goto LAB_181d0bc73;
      iVar1 = (pPVar7->fields).totalDays;
      __this_00 = (pFVar5->fields).PlayerConf;
      if (__this_00 == (PlayerConf_o *)0x0) goto LAB_181d0bc73;
      iVar10 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
      if (0 < iVar1 - iVar10) goto LAB_181d0b697;
    }
    else {
LAB_181d0b697:
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_181d0bc73;
      iVar1 = (pFVar5->fields)._curState;
      if ((iVar1 == 0x10) || ((iVar1 - 0x13U < 2 || (iVar1 == 0x12)))) {
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar12 == (System_Object_array *)0x0) goto LAB_181d0bc73;
        if ((STR___________26e2a08 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR___________26e2a08,(((pSVar12->obj).klass)->_1).element_class)
           , lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pSVar12->m_Items[0] = STR___________26e2a08;
        if ((pLVar11 == (LanguageTools_o *)0x0) ||
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           objs == (System_Object_array *)0x0)) goto LAB_181d0bc73;
        if ((pSVar14 != (System_String_o *)0x0) &&
           (lVar13 = FUN_18011e180(pSVar14,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((int)objs->max_length == 0) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar14;
        if ((STR_jjt_04_26e2c98 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(STR_jjt_04_26e2c98,(((objs->obj).klass)->_1).element_class),
           lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        objs->m_Items[1] = STR_jjt_04_26e2c98;
        local_res20[0] = 1;
        pIVar15 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
        if ((pIVar15 != (Il2CppObject *)0x0) &&
           (lVar13 = FUN_18011e180(pIVar15,(((objs->obj).klass)->_1).element_class), lVar13 == 0)) {
          uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        goto LAB_181d0bab5;
      }
    }
    pNVar8 = (__this->fields).nightSystem;
    if (pNVar8 == (NightEventSystem_o *)0x0) {
LAB_181d0bc73:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c365f == '\0') {
      local_88 = (longlong *)0x0;
      uStack_80 = 0;
      uStack_78 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34c60 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34c64 + DAT_1826bf490),&local_88)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c365f = '\x01';
    }
    local_64 = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    local_40 = pNVar8;
    local_38 = fw;
    lVar13 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((*(longlong *)(lVar13 + 0x40) != 0) &&
        (plVar16 = *(longlong **)(*(longlong *)(lVar13 + 0x40) + 0x18), plVar16 != (longlong *)0x0))
       || (plVar16 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
          plVar16 != (longlong *)0x0)) {
      (**(code **)(*plVar16 + 400))(plVar16,*(undefined8 *)(*plVar16 + 0x198));
    }
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    local_88._0_4_ = SUB84(plVar16,0);
    local_88._4_4_ = (undefined4)((ulonglong)plVar16 >> 0x20);
    local_60 = (undefined4)local_88;
    uStack_5c = local_88._4_4_;
    uStack_58 = 0;
    uStack_54 = 0;
    local_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    local_68 = 0xffffffff;
    local_88 = plVar16;
    FUN_180c24670(&local_88,&local_68,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NightEventSystem_<ProcessNight>d__24>__
                 );
  }
  return;
}


// ==== FrameWork.PlayerManager$$ModifyPlayerConf @ 181d0be40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__ModifyPlayerConf
               (FrameWork_PlayerManager_o *__this,System_Object_array *pars,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined4 uVar3;
  Il2CppObject *pIVar4;
  staminaSlider_o *__this_00;
  EmotionSystem_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  PlayerDataSystem_o *pPVar5;
  FrameWork_DataManager_o *__this_03;
  System_Collections_Generic_List_int__o *pSVar6;
  MentailyShowDetail_o *__this_04;
  FrameWork_PlayerManager_o *pFVar7;
  FrameWork_RankLabelManager_o *pFVar8;
  FrameWork_RankLabelModel_o *pFVar9;
  FrameWork_GameManager_o *pFVar10;
  FrameWork_UIManager_o *pFVar11;
  bool bVar12;
  char cVar13;
  int32_t iVar14;
  undefined8 uVar15;
  npcBriefConfig_o *pnVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  longlong lVar20;
  System_String_o *pSVar21;
  TransitionPanel_o *pTVar22;
  longlong *plVar23;
  PlayerConf_o *pPVar24;
  uint16_t *puVar25;
  int iVar26;
  int32_t iVar27;
  Il2CppObject *pIVar28;
  uint16_t *puVar29;
  longlong lVar30;
  int iVar31;
  Il2CppObject *pIVar32;
  float fVar33;
  float fVar34;
  int local_res10 [2];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826d5745 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3939c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5745 = '\x01';
  }
  if (pars == (System_Object_array *)0x0) goto LAB_181d0d124;
  uVar2 = (uint)pars->max_length;
  if (uVar2 == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pIVar4 = pars->m_Items[0];
  if (pIVar4 == (Il2CppObject *)0x0) goto LAB_181d0d124;
  if ((pIVar4->klass->_1).element_class != (PlayerAttribute_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar4);
  }
  uVar3 = *(undefined4 *)&pIVar4[1].klass;
  if (uVar2 < 2) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pIVar4 = pars->m_Items[1];
  pIVar32 = (Il2CppObject *)0x0;
  if (pIVar4 != (Il2CppObject *)0x0) {
    if (pIVar4->klass == (Il2CppClass *)string_TypeInfo) {
      pIVar32 = pIVar4;
    }
    if (pIVar32 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90();
    }
  }
  pSVar21 = string_TypeInfo->static_fields->Empty;
  uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15);
  pSVar19 = STR____2706188;
  iVar31 = (fVar33 < 0.0) + 1;
  switch(uVar3) {
  case 0:
    pPVar24 = (__this->fields).PlayerConf;
    if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
    fVar33 = (pPVar24->fields)._money;
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar34 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15,0);
    if (0.0 <= fVar34) {
LAB_181d0bfe4:
      pPVar24 = (__this->fields).PlayerConf;
      if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
      fVar34 = fVar34 + (pPVar24->fields)._money;
    }
    else {
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if ((float)((uint)fVar34 & DAT_1823676f0) < fVar33) goto LAB_181d0bfe4;
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar32 = (Il2CppObject *)System_Number__FormatSingle();
      pPVar24 = (__this->fields).PlayerConf;
      if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
      fVar34 = 0.0;
    }
    PlayerConf__set_money(pPVar24,fVar34,(MethodInfo *)0x0);
    pSVar21 = STR____26db100;
    break;
  case 1:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15,0);
    pPVar24 = (__this->fields).PlayerConf;
    if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
    fVar34 = (float)(int)fVar33 + (pPVar24->fields)._stamina;
    (pPVar24->fields)._stamina = fVar34;
    fVar33 = (pPVar24->fields)._maxstamina;
    if (fVar33 < fVar34) {
      (pPVar24->fields)._stamina = fVar33;
    }
    pSVar21 = STR_____2713bf0;
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar11 = (pFVar10->fields).m_UIManager, pFVar11 == (FrameWork_UIManager_o *)0x0)) ||
       (pTVar22 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar11,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
       pTVar22 == (TransitionPanel_o *)0x0)) goto LAB_181d0d124;
    __this_00 = (staminaSlider_o *)pTVar22[1].fields.BlackObj;
    pPVar24 = (__this->fields).PlayerConf;
    if ((pPVar24 == (PlayerConf_o *)0x0) || (__this_00 == (staminaSlider_o *)0x0))
    goto LAB_181d0d124;
    staminaSlider__ShowStamina(__this_00,(int)(pPVar24->fields)._stamina,(MethodInfo *)0x0);
    break;
  case 2:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar31 = System_Number__ParseInt32(pIVar32,7);
    __this_01 = (__this->fields).emotionSystem;
    if (__this_01 == (EmotionSystem_o *)0x0) goto LAB_181d0d124;
    EmotionSystem__ChangeEmotion(__this_01,(float)iVar31,(MethodInfo *)0x0);
    if (iVar31 < 1) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d0d124;
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar30 = FUN_18011e180(STR____2705998,(((pSVar18->obj).klass)->_1).element_class),
         lVar30 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar18->m_Items[0] = STR____2705998;
      if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d0d124;
      pSVar21 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
      local_res10[0] = iVar31;
      uVar15 = FUN_18011de60(int_TypeInfo,local_res10);
      pSVar21 = (System_String_o *)System_String__Format(STR__0___1__271b5d8,pSVar21,uVar15,0);
      iVar31 = 2;
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d0d124;
      if ((STR____2705998 != (Il2CppObject *)0x0) &&
         (lVar30 = FUN_18011e180(STR____2705998,(((pSVar18->obj).klass)->_1).element_class),
         lVar30 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar18->m_Items[0] = STR____2705998;
      if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d0d124;
      pSVar21 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
      local_res10[0] = iVar31;
      uVar15 = FUN_18011de60(int_TypeInfo,local_res10);
      pSVar21 = (System_String_o *)System_String__Format(STR__0____1__2722080,pSVar21,uVar15,0);
      iVar31 = 1;
    }
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar11 = (pFVar10->fields).m_UIManager, pFVar11 == (FrameWork_UIManager_o *)0x0))
    goto LAB_181d0d124;
    pTVar22 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar11,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar23 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if (plVar23 == (longlong *)0x0) goto LAB_181d0d124;
    if ((pSVar21 != (System_String_o *)0x0) &&
       (lVar30 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar23 + 0x40)), lVar30 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)plVar23[3] == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    plVar23[4] = (longlong)pSVar21;
    local_res10[0] = iVar31;
    lVar30 = FUN_18011de60(int_TypeInfo,local_res10);
    if ((lVar30 != 0) &&
       (lVar20 = FUN_18011e180(lVar30,*(undefined8 *)(*plVar23 + 0x40)), lVar20 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if (*(uint *)(plVar23 + 3) < 2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    plVar23[5] = lVar30;
    if (pTVar22 == (TransitionPanel_o *)0x0) goto LAB_181d0d124;
    (*(pTVar22->klass->vtable)._10_ShowPanel.methodPtr)
              (pTVar22,plVar23,(pTVar22->klass->vtable)._10_ShowPanel.method);
    iVar31 = 4;
    break;
  case 3:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15,0);
    iVar14 = FrameWork_PlayerManager__get_intelligenceLevel(__this,(MethodInfo *)0x0);
    FrameWork_PlayerManager__set_intelligenceLevel(__this,(int)fVar33 + iVar14,(MethodInfo *)0x0);
    pSVar21 = STR____27063f0;
    break;
  case 4:
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32);
    iVar14 = FrameWork_PlayerManager__get_physiqueLevel(__this,(MethodInfo *)0x0);
    FrameWork_PlayerManager__set_physiqueLevel(__this,(int)fVar33 + iVar14,(MethodInfo *)0x0);
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar10 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0d124;
    __this_02 = (pFVar10->fields).m_MessageManager;
    pSVar18 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (__this_02 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d0d124;
    FrameWork_MessageManager__DelayDispatchMessage(__this_02,0xfab,pSVar18,(MethodInfo *)0x0);
    pSVar21 = STR____27064b0;
    break;
  case 5:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15,0);
    iVar14 = FrameWork_PlayerManager__get_mentalityLevel(__this,(MethodInfo *)0x0);
    FrameWork_PlayerManager__set_mentalityLevel(__this,(int)fVar33 + iVar14,(MethodInfo *)0x0);
    pSVar21 = STR____2706408;
    break;
  case 6:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15,0);
    iVar14 = FrameWork_PlayerManager__get_agilityLevel(__this,(MethodInfo *)0x0);
    FrameWork_PlayerManager__set_agilityLevel(__this,(int)fVar33 + iVar14,(MethodInfo *)0x0);
    pSVar21 = STR____2704640;
    break;
  case 7:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this,4,(int)fVar33,(MethodInfo *)0x0);
    pSVar21 = STR______26db718;
    break;
  case 8:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15,0);
    pPVar24 = (__this->fields).PlayerConf;
    if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
    PlayerConf__get_Morality(pPVar24,(MethodInfo *)0x0);
    pPVar24 = (__this->fields).PlayerConf;
    if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
    iVar26 = (int)fVar33 + (pPVar24->fields)._morality;
    (pPVar24->fields)._morality = iVar26;
    pSVar21 = pSVar19;
    if (iVar26 < 0x65) {
      if (iVar26 < 0) {
        (pPVar24->fields)._morality = 0;
      }
    }
    else {
      (pPVar24->fields)._morality = 100;
    }
    break;
  case 9:
    if ((uint)pars->max_length < 3) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pIVar4 = pars->m_Items[2];
    if (pIVar4 == (Il2CppObject *)0x0) goto LAB_181d0d124;
    if ((pIVar4->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar4);
    }
    iVar14 = *(int32_t *)&pIVar4[1].klass;
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7);
    iVar27 = (int32_t)fVar33;
    if (0 < iVar27) {
      pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar7 = (pFVar10->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar5 = (pFVar7->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
      goto LAB_181d0d124;
      bVar12 = PlayerDataSystem__isHoldId(pPVar5,0x6e,(MethodInfo *)0x0);
      if (bVar12) {
        iVar27 = (int32_t)((float)iVar27 * DAT_182365fb4);
      }
    }
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar32 = (Il2CppObject *)System_Number__FormatInt32(iVar27,0,uVar15);
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar10->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar5 = (pFVar7->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
    goto LAB_181d0d124;
    PlayerDataSystem__SetNPCPersionShip(pPVar5,iVar14,iVar27,(MethodInfo *)0x0);
    pSVar21 = STR____2703ec0;
    break;
  case 10:
    if ((uint)pars->max_length < 3) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pIVar4 = pars->m_Items[2];
    pIVar28 = (Il2CppObject *)0x0;
    if ((pIVar4 != (Il2CppObject *)0x0) && (pIVar4->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar28 = pIVar4;
    }
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar14 = System_Number__ParseInt32(pIVar28,7,uVar15);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7);
    iVar27 = (int32_t)fVar33;
    if (0 < iVar27) {
      pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar7 = (pFVar10->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar5 = (pFVar7->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
      goto LAB_181d0d124;
      bVar12 = PlayerDataSystem__isHoldId(pPVar5,0x6e,(MethodInfo *)0x0);
      if (bVar12) {
        iVar27 = (int32_t)((float)iVar27 * DAT_182365fb4);
      }
    }
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar32 = (Il2CppObject *)System_Number__FormatInt32(iVar27,0,uVar15);
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar10->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar5 = (pFVar7->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
    goto LAB_181d0d124;
    PlayerDataSystem__SetNPCPersionShip(pPVar5,iVar14,iVar27,(MethodInfo *)0x0);
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
       (__this_03 = (pFVar10->fields).m_DataManager, __this_03 == (FrameWork_DataManager_o *)0x0))
    goto LAB_181d0d124;
    pnVar16 = FrameWork_DataManager__GetNpcInfo(__this_03,iVar14,(MethodInfo *)0x0);
    if (pnVar16 == (npcBriefConfig_o *)0x0) {
      pSVar21 = STR____2703ec0;
    }
    else {
      pSVar21 = (pnVar16->fields).npcName;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d0d124;
      if ((STR____2703ec0 != (System_String_o *)0x0) &&
         (lVar30 = FUN_18011e180(STR____2703ec0,(((pSVar18->obj).klass)->_1).element_class),
         lVar30 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar18->m_Items[0] = (Il2CppObject *)STR____2703ec0;
      if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d0d124;
      pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
      pSVar21 = (System_String_o *)System_String__Concat(pSVar21,pSVar19,0);
    }
    break;
  case 0xb:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this,0xb,(int)fVar33,(MethodInfo *)0x0);
    pSVar21 = STR_______2710080;
    break;
  case 0xc:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this,0xc,(int)fVar33,(MethodInfo *)0x0);
    pSVar21 = STR______2704708;
    break;
  case 0xd:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this,0xd,(int)fVar33,(MethodInfo *)0x0);
    pSVar21 = STR______26dc288;
    break;
  case 0xe:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15,0);
    pPVar24 = (__this->fields).PlayerConf;
    if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
    (pPVar24->fields)._healthy = (float)(int)fVar33 + (pPVar24->fields)._healthy;
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar10 == (FrameWork_GameManager_o *)0x0) goto LAB_181d0d124;
    if ((pFVar10->fields).StroyID - 4U < 2) {
      pFVar7 = (pFVar10->fields).m_PlayerManager;
      if (((pFVar7 == (FrameWork_PlayerManager_o *)0x0) ||
          (pPVar24 = (pFVar7->fields).PlayerConf, pPVar24 == (PlayerConf_o *)0x0)) ||
         (pSVar6 = (pPVar24->fields).unlabellist,
         pSVar6 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181d0d124;
      cVar13 = FUN_180002540(pSVar6,0xbbb);
      if (cVar13 != '\0') {
        pPVar24 = (__this->fields).PlayerConf;
        if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
        if (DAT_1823666e4 < (pPVar24->fields)._healthy) {
          (pPVar24->fields)._healthy = 80.0;
        }
      }
    }
    pPVar24 = (__this->fields).PlayerConf;
    if (pPVar24 == (PlayerConf_o *)0x0) goto LAB_181d0d124;
    if (DAT_1823666f8 < (pPVar24->fields)._healthy) {
      (pPVar24->fields)._healthy = 100.0;
    }
    pSVar21 = STR____2703ce0;
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar11 = (pFVar10->fields).m_UIManager, pFVar11 == (FrameWork_UIManager_o *)0x0)) ||
       (pTVar22 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar11,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
       pTVar22 == (TransitionPanel_o *)0x0)) goto LAB_181d0d124;
    __this_04 = (MentailyShowDetail_o *)pTVar22[1].fields.WhiteObj;
    pPVar24 = (__this->fields).PlayerConf;
    if ((pPVar24 == (PlayerConf_o *)0x0) || (__this_04 == (MentailyShowDetail_o *)0x0))
    goto LAB_181d0d124;
    MentailyShowDetail__ShowHealthy(__this_04,(int)(pPVar24->fields)._healthy,(MethodInfo *)0x0);
    break;
  case 0x10:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this,6,(int)fVar33,(MethodInfo *)0x0);
    pSVar21 = STR______26dbc38;
    break;
  case 0x11:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this,5,(int)fVar33,(MethodInfo *)0x0);
    pSVar21 = STR______26dc5b0;
    break;
  case 0x12:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15);
    FrameWork_PlayerManager__ModifyPlayerAttribute(__this,3,(int)fVar33,(MethodInfo *)0x0);
    pSVar21 = STR______26dbb80;
    break;
  case 0x13:
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar26 = System_Number__ParseInt32(pIVar32,7,uVar15);
    pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar10->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0))
        || (pFVar8 = (pFVar7->fields).GetRankLabelSystem,
           pFVar8 == (FrameWork_RankLabelManager_o *)0x0)) ||
       (pFVar9 = (pFVar8->fields).model, pFVar9 == (FrameWork_RankLabelModel_o *)0x0))
    goto LAB_181d0d124;
    piVar1 = &(pFVar9->fields).ExpValue;
    *piVar1 = *piVar1 + iVar26;
    pSVar21 = STR_____26db0d0;
  }
  pSVar19 = string_TypeInfo->static_fields->Empty;
  if (pSVar21 == pSVar19) {
    return;
  }
  if (((pSVar21 != (System_String_o *)0x0) && (pSVar19 != (System_String_o *)0x0)) &&
     (iVar26 = (pSVar21->fields).m_stringLength, iVar26 == (pSVar19->fields).m_stringLength)) {
    puVar25 = &(pSVar21->fields).m_firstChar;
    puVar29 = &(pSVar19->fields).m_firstChar;
    for (; 0xb < iVar26; iVar26 = iVar26 + -0xc) {
      if (((*(longlong *)puVar25 != *(longlong *)puVar29) ||
          (*(longlong *)(puVar25 + 4) != *(longlong *)(puVar29 + 4))) ||
         (*(longlong *)(puVar25 + 8) != *(longlong *)(puVar29 + 8))) {
        bVar12 = false;
        goto LAB_181d0ccb8;
      }
      puVar25 = puVar25 + 0xc;
      puVar29 = puVar29 + 0xc;
    }
    if (0 < iVar26) {
      lVar30 = (longlong)puVar29 - (longlong)puVar25;
      do {
        if (*(int *)puVar25 != *(int *)(lVar30 + (longlong)puVar25)) break;
        puVar25 = puVar25 + 2;
        iVar26 = iVar26 + -2;
      } while (0 < iVar26);
    }
    bVar12 = iVar26 < 1;
LAB_181d0ccb8:
    if (bVar12) {
      return;
    }
  }
  if (iVar31 == 4) {
    return;
  }
  uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  fVar33 = (float)System_Number__ParseSingle(pIVar32,0xe7,uVar15,0);
  if ((0 < (int)fVar33) && (iVar31 != 5)) {
    pIVar32 = (Il2CppObject *)System_String__Concat(STR___2710a28,pIVar32);
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d0d124;
  if ((pSVar21 != (System_String_o *)0x0) &&
     (lVar30 = FUN_18011e180(pSVar21,(((pSVar18->obj).klass)->_1).element_class), lVar30 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)pSVar18->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pSVar18->m_Items[0] = (Il2CppObject *)pSVar21;
  if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d0d124;
  pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
  lVar30 = System_String__Concat(pSVar19,STR___2705e58,pIVar32,0);
  if ((int)fVar33 != 0) goto LAB_181d0cffa;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d0d124;
  if ((pSVar21 != (System_String_o *)0x0) &&
     (lVar20 = FUN_18011e180(pSVar21,(((pSVar18->obj).klass)->_1).element_class), lVar20 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)pSVar18->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pSVar18->m_Items[0] = (Il2CppObject *)pSVar21;
  if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d0d124;
  pSVar21 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
  pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d0d124;
  if ((STR_____2713bf0 != (System_String_o *)0x0) &&
     (lVar20 = FUN_18011e180(STR_____2713bf0,(((pSVar18->obj).klass)->_1).element_class),
     lVar20 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)pSVar18->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pSVar18->m_Items[0] = (Il2CppObject *)STR_____2713bf0;
  if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d0d124;
  pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
  if (pSVar21 == pSVar19) {
LAB_181d0cf50:
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar18 == (System_Object_array *)0x0) goto LAB_181d0d124;
    if ((STR______272bba0 != (Il2CppObject *)0x0) &&
       (lVar20 = FUN_18011e180(STR______272bba0,(((pSVar18->obj).klass)->_1).element_class),
       lVar20 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar18->m_Items[0] = STR______272bba0;
    if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_181d0d124;
    pSVar21 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
    lVar30 = System_String__Concat(lVar30,STR___2705e58,pSVar21,0);
  }
  else if (((pSVar21 != (System_String_o *)0x0) && (pSVar19 != (System_String_o *)0x0)) &&
          (iVar26 = (pSVar21->fields).m_stringLength, iVar26 == (pSVar19->fields).m_stringLength)) {
    puVar25 = &(pSVar21->fields).m_firstChar;
    puVar29 = &(pSVar19->fields).m_firstChar;
    for (; 0xb < iVar26; iVar26 = iVar26 + -0xc) {
      if (((*(longlong *)puVar25 != *(longlong *)puVar29) ||
          (*(longlong *)(puVar25 + 4) != *(longlong *)(puVar29 + 4))) ||
         (*(longlong *)(puVar25 + 8) != *(longlong *)(puVar29 + 8))) {
        bVar12 = false;
        goto LAB_181d0cf48;
      }
      puVar25 = puVar25 + 0xc;
      puVar29 = puVar29 + 0xc;
    }
    if (0 < iVar26) {
      lVar20 = (longlong)puVar29 - (longlong)puVar25;
      do {
        if (*(int *)puVar25 != *(int *)((longlong)puVar25 + lVar20)) break;
        puVar25 = puVar25 + 2;
        iVar26 = iVar26 + -2;
      } while (0 < iVar26);
    }
    bVar12 = iVar26 < 1;
LAB_181d0cf48:
    if (bVar12) goto LAB_181d0cf50;
  }
LAB_181d0cffa:
  pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar10 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar11 = (pFVar10->fields).m_UIManager, pFVar11 != (FrameWork_UIManager_o *)0x0)) {
    pTVar22 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar11,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar23 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if (plVar23 != (longlong *)0x0) {
      if ((lVar30 != 0) &&
         (lVar20 = FUN_18011e180(lVar30,*(undefined8 *)(*plVar23 + 0x40)), lVar20 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)plVar23[3] == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar23[4] = lVar30;
      local_res10[0] = iVar31;
      lVar30 = FUN_18011de60(int_TypeInfo,local_res10);
      if ((lVar30 != 0) &&
         (lVar20 = FUN_18011e180(lVar30,*(undefined8 *)(*plVar23 + 0x40)), lVar20 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar23 + 3) < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar23[5] = lVar30;
      if (pTVar22 != (TransitionPanel_o *)0x0) {
        (*(pTVar22->klass->vtable)._10_ShowPanel.methodPtr)
                  (pTVar22,plVar23,(pTVar22->klass->vtable)._10_ShowPanel.method);
        return;
      }
    }
  }
LAB_181d0d124:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$SetisUpdateMove @ 181d0d330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__SetisUpdateMove
               (FrameWork_PlayerManager_o *__this,System_Object_array *parms,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  PlayerMoveController_o *__this_00;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d571b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d571b = '\x01';
  }
  if (parms != (System_Object_array *)0x0) {
    if ((int)parms->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pIVar1 = parms->m_Items[0];
    if (pIVar1 != (Il2CppObject *)0x0) {
      if ((pIVar1->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar1);
      }
      (__this->fields).isUpdateMove = *(bool *)&pIVar1[1].klass;
      __this_00 = (__this->fields).PlayerMove;
      if (__this_00 != (PlayerMoveController_o *)0x0) {
        PlayerMoveController__Stop(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$get_isCheckElevator @ 181d0d410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_PlayerManager__get_isCheckElevator
               (FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._isCheckElevator;
}


// ==== FrameWork.PlayerManager$$set_isCheckElevator @ 181d0d420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__set_isCheckElevator
               (FrameWork_PlayerManager_o *__this,bool value,MethodInfo *method)

{
  PlayerMoveController_o *pPVar1;
  UnityEngine_CharacterController_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_SceneManager_o *pFVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826d5715 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3943c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5715 = '\x01';
  }
  (__this->fields)._isCheckElevator = value;
  (__this->fields).checkElevatorTime = 0.5;
  pPVar1 = (__this->fields).PlayerMove;
  if ((pPVar1 == (PlayerMoveController_o *)0x0) ||
     (pUVar2 = (pPVar1->fields).character, pUVar2 == (UnityEngine_CharacterController_o *)0x0))
  goto LAB_181d0d941;
  if (DAT_1826d3230 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Collider::get_enabled()");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Collider::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826d3230 = pcVar7;
  }
  cVar6 = (*DAT_1826d3230)(pUVar2);
  if (cVar6 == '\0') {
    pUVar3 = (__this->fields).PlayerPrefab;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0d941;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar3);
    pUVar3 = (__this->fields).PlayerPrefab;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0d941;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar3);
    if (lVar9 == 0) goto LAB_181d0d941;
    local_38 = 0;
    local_30 = 0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb250 = pcVar7;
    }
    (*DAT_1826cb250)(lVar9,&local_38);
    pUVar3 = (__this->fields).PlayerPrefab;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0d941;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar3);
    if (lVar9 == 0) goto LAB_181d0d941;
    local_48 = 0;
    local_40 = 0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb250 = pcVar7;
    }
    (*DAT_1826cb250)(lVar9,&local_48);
    pUVar3 = (__this->fields).PlayerPrefab;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0d941;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar3);
    if (lVar9 == 0) goto LAB_181d0d941;
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb250 = pcVar7;
    }
    (*DAT_1826cb250)(lVar9,&local_28);
    if (lVar8 == 0) goto LAB_181d0d941;
    local_38 = CONCAT44(local_48._4_4_ + DAT_182365cd4,(int)local_38);
    local_30 = (undefined4)local_20;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ca9c0 = pcVar7;
    }
    (*DAT_1826ca9c0)(lVar8,&local_38);
    pPVar1 = (__this->fields).PlayerMove;
    if ((pPVar1 == (PlayerMoveController_o *)0x0) ||
       (pUVar2 = (pPVar1->fields).character, pUVar2 == (UnityEngine_CharacterController_o *)0x0))
    goto LAB_181d0d941;
    if (DAT_1826d31b0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d31b0 = pcVar7;
    }
    (*DAT_1826d31b0)(pUVar2,1);
  }
  pUVar3 = (__this->fields).PlayerPrefab;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar7;
    }
    lVar8 = (*DAT_1826cbf40)(pUVar3);
    if (lVar8 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cabe8 = pcVar7;
      }
      uVar10 = (*DAT_1826cabe8)(lVar8);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar4->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0)) &&
         (pUVar3 = (pFVar5->fields).currentScene, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cbf40 = pcVar7;
        }
        uVar11 = (*DAT_1826cbf40)(pUVar3);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar6 = UnityEngine_Object__op_Equality(uVar10,uVar11,0);
        if (cVar6 != '\0') {
          return;
        }
        pUVar3 = (__this->fields).PlayerPrefab;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar8 = (*DAT_1826cbf40)(pUVar3);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar4->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar3 = (pFVar5->fields).currentScene, pUVar3 != (UnityEngine_GameObject_o *)0x0))
          {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            uVar10 = (*DAT_1826cbf40)(pUVar3);
            if (lVar8 != 0) {
              UnityEngine_Transform__SetParent(lVar8,uVar10,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_181d0d941:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$OnUpdate @ 181d0da90

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__OnUpdate(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  PlayerMoveController_o *pPVar5;
  UnityEngine_CharacterController_o *pUVar6;
  FrameWork_SceneManager_o *pFVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  TransitionPanel_o *pTVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  undefined4 local_res8 [2];
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  if (DAT_1826d5724 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393b4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5724 = '\x01';
  }
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  local_30 = 0;
  pUVar2 = (__this->fields).PlayerPrefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar8 != '\0') {
    return;
  }
  pUVar2 = (__this->fields).PlayerPrefab;
  if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0e439;
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar11 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cc9b8 = pcVar11;
  }
  cVar8 = (*DAT_1826cc9b8)(pUVar2);
  if (cVar8 == '\0') {
    return;
  }
  if ((__this->fields).isUpdateMove == false) {
    if ((__this->fields)._ismovingfurniture != false) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_UIManager, pFVar4 == (FrameWork_UIManager_o *)0x0))
      goto LAB_181d0e439;
      if ((pFVar4->fields).currentCorePanel == 0x2f) {
        pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar4,0x2f,Method_FrameWork_UIManager_GetPanel<MovingFurniturePanel>__
                            );
        if (pTVar12 == (TransitionPanel_o *)0x0) goto LAB_181d0e439;
        if ((char)pTVar12[1].fields.super.panelName == '\0') goto LAB_181d0dc58;
      }
    }
    if ((__this->fields)._istakeoutstate != false) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_UIManager, pFVar4 == (FrameWork_UIManager_o *)0x0))
      goto LAB_181d0e439;
      if ((pFVar4->fields).currentCorePanel == 0x72) {
        pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar4,0x72,Method_FrameWork_UIManager_GetPanel<TakeOutGamePanel>__);
        if (pTVar12 == (TransitionPanel_o *)0x0) goto LAB_181d0e439;
        if ((char)pTVar12[1].fields.super.super.super.super.super.m_CachedPtr == '\0')
        goto LAB_181d0dc58;
      }
    }
  }
  else {
LAB_181d0dc58:
    pPVar5 = (__this->fields).PlayerMove;
    if (pPVar5 == (PlayerMoveController_o *)0x0) goto LAB_181d0e439;
    PlayerMoveController__Update(pPVar5,(MethodInfo *)0x0);
  }
  if ((__this->fields)._isCheckElevator == false) {
    return;
  }
  if ((__this->fields)._curmaptype != 2) {
    return;
  }
  fVar19 = (__this->fields).checkElevatorTime;
  if (0.0 < fVar19) {
    fVar18 = (float)UnityEngine_Time__get_deltaTime(0);
    (__this->fields).checkElevatorTime = fVar19 - fVar18;
    return;
  }
  (__this->fields).checkElevatorTime = 0.2;
  pUVar2 = (__this->fields).PlayerPrefab;
  if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
     (lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar13 == 0)) goto LAB_181d0e439;
  local_88 = 0;
  local_80 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar11 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cade8 = pcVar11;
  }
  (*DAT_1826cade8)(lVar13,&local_88);
  pUVar2 = (__this->fields).PlayerPrefab;
  if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
     (lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar13 == 0)) goto LAB_181d0e439;
  local_98 = 0;
  local_90 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar11 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cade8 = pcVar11;
  }
  (*DAT_1826cade8)(lVar13,&local_98);
  pUVar2 = (__this->fields).PlayerPrefab;
  if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
     (lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar13 == 0)) goto LAB_181d0e439;
  local_78 = 0;
  local_70 = local_70 & 0xffffffff00000000;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar11 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cade8 = pcVar11;
  }
  (*DAT_1826cade8)(lVar13,&local_78);
  fVar19 = local_98._4_4_ + DAT_182365e44;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar14 = (undefined8 *)UnityEngine_Vector3__get_down(&local_98,0);
  uVar15 = *puVar14;
  uVar1 = *(undefined4 *)(puVar14 + 1);
  local_res8[0] = 0;
  if (DAT_1826d2e80 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0(
                                   "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                   );
    if (pcVar11 == (code *)0x0) {
      uVar15 = FUN_180116240(
                            "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826d2e80 = pcVar11;
  }
  (*DAT_1826d2e80)(local_res8);
  local_88 = CONCAT44(fVar19,(int)local_88);
  local_80 = (undefined4)local_70;
  local_98 = uVar15;
  local_90 = uVar1;
  cVar8 = FUN_181c550a0(local_res8,&local_88,&local_98,&local_58,DAT_182365f50,0xfbfff7ff,0);
  if (cVar8 == '\0') {
LAB_181d0e167:
    pPVar5 = (__this->fields).PlayerMove;
    if ((pPVar5 == (PlayerMoveController_o *)0x0) ||
       (pUVar6 = (pPVar5->fields).character, pUVar6 == (UnityEngine_CharacterController_o *)0x0))
    goto LAB_181d0e439;
    cVar8 = UnityEngine_Collider__get_enabled(pUVar6,0);
    if (cVar8 == '\0') {
      pUVar2 = (__this->fields).PlayerPrefab;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0e439;
      lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0);
      pUVar2 = (__this->fields).PlayerPrefab;
      if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar17 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar17 == 0))
      goto LAB_181d0e439;
      local_88 = 0;
      local_80 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cb250 = pcVar11;
      }
      (*DAT_1826cb250)(lVar17,&local_88);
      pUVar2 = (__this->fields).PlayerPrefab;
      if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar17 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar17 == 0))
      goto LAB_181d0e439;
      local_78 = 0;
      local_70 = local_70 & 0xffffffff00000000;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cb250 = pcVar11;
      }
      (*DAT_1826cb250)(lVar17,&local_78);
      pUVar2 = (__this->fields).PlayerPrefab;
      if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar17 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar17 == 0))
      goto LAB_181d0e439;
      local_98 = 0;
      local_90 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cb250 = pcVar11;
      }
      (*DAT_1826cb250)(lVar17,&local_98);
      if (lVar13 == 0) goto LAB_181d0e439;
      local_78 = CONCAT44(local_78._4_4_ + DAT_182365cd4,(int)local_88);
      local_70 = CONCAT44(local_70._4_4_,local_90);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ca9c0 = pcVar11;
      }
      (*DAT_1826ca9c0)(lVar13,&local_78);
      pPVar5 = (__this->fields).PlayerMove;
      if ((pPVar5 == (PlayerMoveController_o *)0x0) ||
         (pUVar6 = (pPVar5->fields).character, pUVar6 == (UnityEngine_CharacterController_o *)0x0))
      goto LAB_181d0e439;
      UnityEngine_Collider__set_enabled(pUVar6,1,0);
    }
    pUVar2 = (__this->fields).PlayerPrefab;
    if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar13 == 0)) goto LAB_181d0e439;
    uVar15 = UnityEngine_Transform__GetParent(lVar13,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar7 = (pFVar3->fields).m_SceneManager, pFVar7 == (FrameWork_SceneManager_o *)0x0 ||
        (pUVar2 = (pFVar7->fields).currentScene, pUVar2 == (UnityEngine_GameObject_o *)0x0))))
    goto LAB_181d0e439;
    uVar16 = UnityEngine_GameObject__get_transform(pUVar2,0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(uVar15,uVar16,0);
    if (cVar8 != '\0') {
      return;
    }
    pUVar2 = (__this->fields).PlayerPrefab;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0e439;
    lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar7 = (pFVar3->fields).m_SceneManager, pFVar7 == (FrameWork_SceneManager_o *)0x0)) ||
       (pUVar2 = (pFVar7->fields).currentScene, pUVar2 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_181d0e439;
    uVar15 = UnityEngine_GameObject__get_transform(pUVar2,0);
  }
  else {
    lVar13 = FUN_181c55cd0(&local_58);
    if ((lVar13 == 0) ||
       (lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar13,0),
       lVar13 == 0)) goto LAB_181d0e439;
    iVar9 = UnityEngine_GameObject__get_layer(lVar13,0);
    iVar10 = UnityEngine_LayerMask__NameToLayer(STR_Elevator_26d9108,0);
    if (iVar9 != iVar10) goto LAB_181d0e167;
    pUVar2 = (__this->fields).PlayerPrefab;
    if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar13 == 0)) goto LAB_181d0e439;
    uVar15 = UnityEngine_Transform__GetParent(lVar13,0);
    uVar16 = FUN_181c55de0(&local_58);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(uVar15,uVar16,0);
    if (cVar8 != '\0') {
      return;
    }
    pPVar5 = (__this->fields).PlayerMove;
    if ((pPVar5 == (PlayerMoveController_o *)0x0) ||
       (pUVar6 = (pPVar5->fields).character, pUVar6 == (UnityEngine_CharacterController_o *)0x0))
    goto LAB_181d0e439;
    cVar8 = UnityEngine_Collider__get_enabled(pUVar6,0);
    if (cVar8 != '\0') {
      pPVar5 = (__this->fields).PlayerMove;
      if ((pPVar5 == (PlayerMoveController_o *)0x0) ||
         (pUVar6 = (pPVar5->fields).character, pUVar6 == (UnityEngine_CharacterController_o *)0x0))
      goto LAB_181d0e439;
      UnityEngine_Collider__set_enabled(pUVar6,0,0);
      pUVar2 = (__this->fields).PlayerPrefab;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0e439;
      lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0);
      pUVar2 = (__this->fields).PlayerPrefab;
      if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar17 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar17 == 0))
      goto LAB_181d0e439;
      local_88 = 0;
      local_80 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cb250 = pcVar11;
      }
      (*DAT_1826cb250)(lVar17,&local_88);
      pUVar2 = (__this->fields).PlayerPrefab;
      if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar17 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar17 == 0))
      goto LAB_181d0e439;
      local_78 = 0;
      local_70 = local_70 & 0xffffffff00000000;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cb250 = pcVar11;
      }
      (*DAT_1826cb250)(lVar17,&local_78);
      pUVar2 = (__this->fields).PlayerPrefab;
      if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar17 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar17 == 0))
      goto LAB_181d0e439;
      local_98 = 0;
      local_90 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cb250 = pcVar11;
      }
      (*DAT_1826cb250)(lVar17,&local_98);
      if (lVar13 == 0) goto LAB_181d0e439;
      local_78 = CONCAT44(local_78._4_4_ + DAT_182365cd4,(int)local_88);
      local_70 = CONCAT44(local_70._4_4_,local_90);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar15 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ca9c0 = pcVar11;
      }
      (*DAT_1826ca9c0)(lVar13,&local_78);
    }
    pUVar2 = (__this->fields).PlayerPrefab;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d0e439;
    lVar13 = UnityEngine_GameObject__get_transform(pUVar2,0);
    uVar15 = FUN_181c55de0(&local_58);
  }
  if (lVar13 != 0) {
    UnityEngine_Transform__SetParent(lVar13,uVar15,0);
    return;
  }
LAB_181d0e439:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$OnDispose @ 181d0e560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager__OnDispose(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  FrameWork_MessageCallback_o *pFVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5706 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5706 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_FrameWork_PlayerManager_SetisUpdateMove__;
    (pFVar4->fields).super.super.method_ptr = *Method_FrameWork_PlayerManager_SetisUpdateMove__;
    (pFVar4->fields).super.super.method = (intptr_t)piVar3;
    (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0x1392,pFVar4,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_FrameWork_PlayerManager_ModifyPlayerConf__;
        (pFVar4->fields).super.super.method_ptr = *Method_FrameWork_PlayerManager_ModifyPlayerConf__
        ;
        (pFVar4->fields).super.super.method = (intptr_t)piVar3;
        (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0xbb9,pFVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.PlayerManager$$.ctor @ 181d0e690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager___ctor(FrameWork_PlayerManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PlayerState__o *pSVar1;
  System_Collections_Generic_List_CutTakeOutListInfo__o *pSVar2;
  System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d572b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x393ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d572b = '\x01';
  }
  (__this->fields)._curmaptype = 1;
  pSVar1 = (System_Collections_Generic_List_PlayerState__o *)
           FUN_18011e230(System_Collections_Generic_List<PlayerState>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<PlayerState>__ctor__);
  (__this->fields).CurPlayerBuffList = pSVar1;
  pSVar2 = (System_Collections_Generic_List_CutTakeOutListInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<CutTakeOutListInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<CutTakeOutListInfo>__ctor__);
  (__this->fields).CurHoldTakeOutList = pSVar2;
  pSVar3 = (System_Collections_Generic_List_CurCompleteTakeOutListInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<CurCompleteTakeOutListInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<CurCompleteTakeOutListInfo>__ctor__);
  (__this->fields).curCompleteTakeOutListInfos = pSVar3;
  return;
}


// ==== FrameWork.PlayerManager.<>c$$.cctor @ 181d0e780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager_<>c___cctor(MethodInfo *method)

{
  FrameWork_PlayerManager___c_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d572c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d572c = '\x01';
  }
  pFVar1 = (FrameWork_PlayerManager___c_o *)FUN_18011e230(FrameWork_PlayerManager_<>c_TypeInfo);
  FrameWork_PlayerManager_<>c_TypeInfo->static_fields->__9 = pFVar1;
  return;
}


// ==== FrameWork.PlayerManager.<>c$$<SetDisAble>b__77_0 @ 181d0e800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_PlayerManager_<>c__<SetDisAble>b__77_0
               (FrameWork_PlayerManager___c_o *__this,NPCGossip_o *v,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (v == (NPCGossip_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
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
  if ((v->fields).npcSay == (INpcUISayBase_o *)0x0) {
    return;
  }
  FUN_1800022d0(0,INpcUISayBase_TypeInfo);
  return;
}


// ==== FrameWork.PlayerManager.<>c$$<RemovePlayerBuff>b__79_0 @ 181d0e890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_PlayerManager_<>c__<RemovePlayerBuff>b__79_0
                  (FrameWork_PlayerManager___c_o *__this,int32_t a,int32_t b,MethodInfo *method)

{
  return a - b;
}


