// ==== MuiscPlayPanel.<<ShowPanel>b__16_0>d$$MoveNext -> FUN_180769740 @ 180769740

void FUN_180769740(undefined4 *param_1,undefined8 param_2)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_CameraManager_o *pFVar5;
  FMColor_o *pFVar6;
  UnityEngine_Camera_o *pUVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  FrameWork_DataManager_o *__this;
  FrameWork_MessageManager_o *pFVar11;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar12;
  char cVar13;
  UnityEngine_UI_Image_o *pUVar14;
  longlong lVar15;
  code *pcVar16;
  longlong lVar17;
  FoodConfig_o *pFVar18;
  System_Object_array *pSVar19;
  Il2CppObject *pIVar20;
  undefined8 uVar21;
  undefined8 local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c440b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x508c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c440b = '\x01';
  }
  lVar17 = *(longlong *)(param_1 + 10);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(MuiscPlayPanelViewCom_o **)(lVar17 + 0x48) == (MuiscPlayPanelViewCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar14 = MuiscPlayPanelViewCom__get_Umask_Image
                      (*(MuiscPlayPanelViewCom_o **)(lVar17 + 0x48),(MethodInfo *)0x0);
  lVar15 = DG_Tweening_DOTweenModuleUI__DOFade(pUVar14,0,DAT_182365db4);
  if (((lVar15 != 0) && (*(char *)(lVar15 + 0xe8) != '\0')) && (*(char *)(lVar15 + 0x100) == '\0'))
  {
    *(undefined1 *)(lVar15 + 0x9c) = 1;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar2,false,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar1->fields).m_SceneManager;
  if (pFVar3 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar4 = (pFVar3->fields).currentScene;
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar16 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar16;
  }
  lVar15 = (*DAT_1826cbf40)(pUVar4);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_listen_to_the_music_Man09_listen_mus_272a868);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar16 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cda70 = pcVar16;
  }
  lVar15 = (*DAT_1826cda70)(lVar15);
  *(longlong *)(lVar17 + 0x60) = lVar15;
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar16 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826ccce0 = pcVar16;
  }
  (*DAT_1826ccce0)(lVar15,1);
  lVar17 = *(longlong *)(lVar17 + 0x60);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar16 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar16;
  }
  lVar17 = (*DAT_1826cbf40)(lVar17);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar17 = UnityEngine_Transform__Find(lVar17,STR_Main_Camera__1__272abb0);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar17 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar17,Method_UnityEngine_Component_GetComponent<FMColor>__);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar1->fields).m_CameraManager;
  if (pFVar5 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).FM;
  if (pFVar6 == (FMColor_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(int32_t *)(lVar17 + 0x3c) = (pFVar6->fields).LutMode;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar5 = (pFVar1->fields).m_CameraManager;
  if (pFVar5 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar7 = (pFVar5->fields).MainCamera;
  if (pUVar7 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar16 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cda70 = pcVar16;
  }
  lVar17 = (*DAT_1826cda70)(pUVar7);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar16 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826ccce0 = pcVar16;
  }
  (*DAT_1826ccce0)(lVar17,0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar8 = (pFVar2->fields).GetPlayerDataSystem;
  if (pPVar8 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar9 = (pPVar8->fields).model;
  if (pPVar9 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar10 = (pPVar9->fields).activeFoodList;
  if (pSVar10 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar13 = FUN_180002540(pSVar10,0xc353);
  if (cVar13 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar1->fields).m_DataManager;
    if (__this == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar18 = FrameWork_DataManager__GetFoodConfig(__this,0xc353,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if (pFVar2 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (pFVar2->fields).GetPlayerDataSystem;
    if (pPVar8 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar9 = (pPVar8->fields).model;
    if (pPVar9 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar10 = (pPVar9->fields).activeFoodList;
    if (pSVar10 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FUN_180003cf0(pSVar10,0xc353);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar11 = (pFVar1->fields).m_MessageManager;
    pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = CONCAT71(local_res10._1_7_,1);
    pIVar20 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
    if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar20 != (Il2CppObject *)0x0) &&
       (lVar17 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar17 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar19->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar19->m_Items[0] = pIVar20;
    if (pFVar11 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0x139d,pSVar19,(MethodInfo *)0x0);
    if (pFVar18 == (FoodConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < (pFVar18->fields).CityCollect) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar1->fields).m_UIManager;
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
      local_res10 = CONCAT44(local_res10._4_4_,(pFVar18->fields).CityCollect);
      pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar20 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar19->m_Items[0] = pIVar20;
      local_res10 = CONCAT44(local_res10._4_4_,1);
      pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar20 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      if ((uint)pSVar19->max_length < 2) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar19->m_Items[1] = pIVar20;
      pSVar12 = (pFVar18->fields).name;
      if ((pSVar12 != (System_String_o *)0x0) &&
         (lVar17 = FUN_18011e180(pSVar12,(((pSVar19->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      if ((uint)pSVar19->max_length < 3) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar19->m_Items[2] = (Il2CppObject *)pSVar12;
      local_res10 = CONCAT44(local_res10._4_4_,(pFVar18->fields).foodid);
      pIVar20 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar20 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      if ((uint)pSVar19->max_length < 4) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar19->m_Items[3] = pIVar20;
      if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowCatchTopUI(__this_00,0x68,true,pSVar19,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar1->fields).m_MessageManager;
      pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res10 = CONCAT44(local_res10._4_4_,0xe);
      pIVar20 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
      if (pSVar19 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar20 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(pIVar20,(((pSVar19->obj).klass)->_1).element_class), lVar17 == 0))
      {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      if ((int)pSVar19->max_length == 0) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar19->m_Items[0] = pIVar20;
      if ((STR_10_2733058 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR_10_2733058,(((pSVar19->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      if ((uint)pSVar19->max_length < 2) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar19->m_Items[1] = STR_10_2733058;
      if (pFVar11 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0xbb9,pSVar19,(MethodInfo *)0x0);
    }
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


