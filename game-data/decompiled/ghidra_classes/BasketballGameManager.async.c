// ==== BasketballGameManager.<<GameOver>b__87_0>d$$MoveNext -> FUN_1806d7ef0 @ 1806d7ef0

void FUN_1806d7ef0(undefined4 *param_1,undefined8 param_2)

{
  BasketballGameManager_o *__this;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  PlayerConf_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  FrameWork_MessageManager_o *pFVar7;
  FrameWork_CameraManager_o *pFVar8;
  UnityEngine_Transform_o *pUVar9;
  PlayerMoveController_o *__this_00;
  FrameWork_SceneManager_o *__this_01;
  char cVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  code *pcVar15;
  undefined8 local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c4207 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4207 = '\x01';
  }
  __this = *(BasketballGameManager_o **)(param_1 + 10);
  if (__this == (BasketballGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (3 < (__this->fields).count) {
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
    pPVar3 = (pFVar2->fields).GetPlayerDataSystem;
    if (pPVar3 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar4 = (pPVar3->fields).model;
    if (pPVar4 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pPVar4->fields).IsLanQiu == false) {
      pPVar5 = (pFVar2->fields).PlayerConf;
      if (pPVar5 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pPVar5->fields).unlabellist;
      if (pSVar6 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      cVar10 = FUN_180002540(pSVar6,0x402);
      if (cVar10 != '\0') {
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
        pPVar3 = (pFVar2->fields).GetPlayerDataSystem;
        if (pPVar3 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar4 = (pPVar3->fields).model;
        if (pPVar4 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pPVar4->fields).IsLanQiu = true;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar1->fields).m_MessageManager;
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res10 = CONCAT44(local_res10._4_4_,7);
        pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
        if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (pIVar12 != (Il2CppObject *)0x0) {
          lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class);
          if (lVar13 == 0) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
        }
        if ((int)pSVar11->max_length == 0) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pSVar11->m_Items[0] = pIVar12;
        uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar12 = (Il2CppObject *)System_Number__FormatSingle(DAT_1823665fc,0,uVar14);
        if (pIVar12 != (Il2CppObject *)0x0) {
          lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class);
          if (lVar13 == 0) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
        }
        if ((uint)pSVar11->max_length < 2) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pSVar11->m_Items[1] = pIVar12;
        if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbb9,pSVar11,(MethodInfo *)0x0);
      }
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar8 = (pFVar1->fields).m_CameraManager;
  if (pFVar8 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar9 = (pFVar8->fields).Canvas;
  if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(pUVar9,STR_TopUI_26db798);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar15 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cda70 = pcVar15;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar15 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ccce0 = pcVar15;
  }
  (*DAT_1826ccce0)(lVar13,1);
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
  FrameWork_PlayerManager__SetDisAble(pFVar2,true,(MethodInfo *)0x0);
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
  __this_00 = (pFVar2->fields).PlayerMove;
  if (__this_00 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this_00,(pFVar2->fields)._curState,(MethodInfo *)0x0);
  if (DAT_1826c41e3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbce0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbce4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e3 = '\x01';
  }
  BasketballGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar1->fields).m_SceneManager;
  if (__this_01 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckTaskTrigger(__this_01,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar7 = (pFVar1->fields).m_MessageManager;
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = CONCAT44(local_res10._4_4_,10);
  pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar12 != (Il2CppObject *)0x0) {
    lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class);
    if (lVar13 == 0) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
  }
  if ((int)pSVar11->max_length == 0) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pSVar11->m_Items[0] = pIVar12;
  if (pFVar7 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar7,0xbbd,pSVar11,(MethodInfo *)0x0);
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


