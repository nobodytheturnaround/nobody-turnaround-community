// ==== AudoGameManager.<>c__DisplayClass10_0.<<GameOver>b__0>d$$MoveNext @ 1800220a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<>c__DisplayClass10_0_<<GameOver>b__0>d__MoveNext
               (AudoGameManager___c__DisplayClass10_0___GameOver_b__0_d_o *__this,MethodInfo *method
               )

{
  FUN_180a4efc0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AudoGameManager.<>c__DisplayClass10_0.<<GameOver>b__1>d$$MoveNext @ 1800220b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<>c__DisplayClass10_0_<<GameOver>b__1>d__MoveNext
               (AudoGameManager___c__DisplayClass10_0___GameOver_b__1_d_o *__this,MethodInfo *method
               )

{
  FUN_180a4f250(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AudoGameManager.<EnterGame>d__9$$MoveNext @ 1800220c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<EnterGame>d__9__MoveNext
               (AudoGameManager__EnterGame_d__9_o *__this,MethodInfo *method)

{
  FUN_180a4f830(&(__this->fields).__4__this);
  return;
}


// ==== AudoGameManager.<GameOver>d__10$$MoveNext @ 1800220d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<GameOver>d__10__MoveNext
               (AudoGameManager__GameOver_d__10_o *__this,MethodInfo *method)

{
  FUN_180a4fb40(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AudoGameManager.<Start>d__8$$MoveNext @ 1800220e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<Start>d__8__MoveNext(AudoGameManager__Start_d__8_o *__this,MethodInfo *method)

{
  FUN_180a53ce0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== AudoGameManager$$Awake @ 180a4e180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager__Awake(AudoGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5642 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa80 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5642 = '\x01';
  }
  AudoGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== AudoGameManager$$OnDestroy @ 180a4e200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager__OnDestroy(AudoGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c560f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c560f = '\x01';
  }
  AudoGameManager_TypeInfo->static_fields->SP = (AudoGameManager_o *)0x0;
  return;
}


// ==== AudoGameManager$$Start @ 180a4e280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager__Start(AudoGameManager_o *__this,MethodInfo *method)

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
  AudoGameManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c5677 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaab0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaab4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5677 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180a4e33b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a4e33b:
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
  FUN_180c1b430(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AudoGameManager_<Start>d__8>__
               );
  return;
}


// ==== AudoGameManager$$EnterGame @ 180a4e3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o * AudoGameManager__EnterGame(AudoGameManager_o *__this,MethodInfo *method)

{
  ulonglong local_28;
  ET_ETAsyncTaskMethodBuilder_o local_20;
  AudoGameManager_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c561f == '\0') {
    local_28 = 0;
    local_20.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_18 = (AudoGameManager_o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c561f = '\x01';
  }
  local_28 = local_28 & 0xffffffff;
  local_10 = 0;
  local_18 = __this;
  local_20 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  FUN_180a4f830(&local_28);
  return local_20.fields.tcs.tcs;
}


// ==== AudoGameManager$$GameOver @ 180a4e450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager__GameOver(AudoGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  longlong *plStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  AudoGameManager_o *pAStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c5678 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaa94 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5678 = '\x01';
  }
  local_78 = 0;
  plStack_70 = (longlong *)0x0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  pAStack_50 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180a4e533;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a4e533:
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_78 = CONCAT44(local_78._4_4_,0xffffffff);
  local_98 = plVar2;
  plStack_70 = plVar2;
  FUN_180c1b340(&local_98,&local_78,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AudoGameManager_<GameOver>d__10>__
               );
  return;
}


// ==== AudoGameManager$$SmallOverAction @ 180a4e590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager__SmallOverAction(AudoGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  PlayerConf_o *pPVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  char cVar10;
  int32_t changeValue;
  longlong lVar11;
  float fVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5663 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaaa8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaaac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5663 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0 &&
        (pSVar4 = (pFVar3->fields).workStartConfigDic,
        pSVar4 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)))) {
      lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar4,(__this->fields).workID);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
          (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)))) {
        fVar12 = PlayerDataSystem__NightWorkFactor(pPVar6,(__this->fields).workID,(MethodInfo *)0x0)
        ;
        (__this->fields)._factor = fVar12;
        if (lVar11 != 0) {
          iVar1 = *(int *)(lVar11 + 0x30);
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          changeValue = UnityEngine_Mathf__RoundToInt((float)iVar1 * fVar12,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar5 = (pFVar2->fields).m_PlayerManager,
               pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0))
             && (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
            if ((pPVar7->fields)._toolid == 0x138c) {
              FrameWork_PlayerManager__ModifyPlayerAttribute
                        (pFVar5,0xe,changeValue,(MethodInfo *)0x0);
            }
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar5 = (pFVar2->fields).m_PlayerManager,
                pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
               ((pPVar8 = (pFVar5->fields).PlayerConf, pPVar8 != (PlayerConf_o *)0x0 &&
                (pSVar9 = (pPVar8->fields).unlabellist,
                pSVar9 != (System_Collections_Generic_List_int__o *)0x0)))) {
              cVar10 = FUN_180002540(pSVar9,0x7d5);
              if (cVar10 != '\0') {
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar5 = (pFVar2->fields).m_PlayerManager,
                   pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180a4e842;
                FrameWork_PlayerManager__ModifyPlayerAttribute
                          (pFVar5,0xe,changeValue * -2,(MethodInfo *)0x0);
              }
              if ((*(int32_t *)(lVar11 + 0x54) != 0) && ((__this->fields)._isNightWork == false)) {
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar5 = (pFVar2->fields).m_PlayerManager,
                   pFVar5 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180a4e842;
                FrameWork_PlayerManager__ModifyPlayerAttribute
                          (pFVar5,1,*(int32_t *)(lVar11 + 0x54),(MethodInfo *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_180a4e842:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AudoGameManager$$ReleaseSmallGame @ 180a4e850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager__ReleaseSmallGame(AudoGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  ResTools_o *__this_01;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined1 local_res18 [8];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c5636 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaaa0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xaaa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5636 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar5);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_UIManager;
          pSVar9 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar6,7,false,pSVar9,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar1->fields).m_MessageManager;
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 1;
              pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar9 != (System_Object_array *)0x0) {
                if (pIVar10 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                if ((int)pSVar9->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar9->m_Items[0] = pIVar10;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0x138a,pSVar9,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar6 = (pFVar1->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    FrameWork_UIManager__UnloadPanel(pFVar6,0x3f,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                      local_28.fields.m_InternalOp =
                           (__this->fields).SmallGamehandler.fields.m_InternalOp;
                      local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version
                      ;
                      local_28.fields._12_4_ =
                           *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                      ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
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


// ==== AudoGameManager$$.ctor @ 180a4eb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager___ctor(AudoGameManager_o *__this,MethodInfo *method)

{
  (__this->fields)._factor = 1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== AudoGameManager.<>c$$.cctor @ 180a4eba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<>c___cctor(MethodInfo *method)

{
  AudoGameManager___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5648 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5319c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5648 = '\x01';
  }
  pAVar1 = (AudoGameManager___c_o *)FUN_18011e230(AudoGameManager_<>c_TypeInfo);
  AudoGameManager_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== AudoGameManager.<>c$$<Start>b__8_0 @ 180a4ec20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<>c__<Start>b__8_0(AudoGameManager___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  TransitionPanel_o *__this_02;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c560a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c560a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    __this_02 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
    if (__this_02 != (TransitionPanel_o *)0x0) {
      TransitionPanel__CloseTopUI(__this_02,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_MessageManager;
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
          if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_01,0x138a,pParam,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AudoGameManager.<>c__DisplayClass10_0$$<GameOver>b__0 @ 180a4eda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<>c__DisplayClass10_0__<GameOver>b__0
               (AudoGameManager___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  AudoGameManager___c__DisplayClass10_0_o *local_10;
  
  if (DAT_1826c5624 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516c4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5624 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180a4ee53;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a4ee53:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1b160(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AudoGameManager_<>c__DisplayClass10_0_<<GameOver>b__0>d>__
               );
  return;
}


// ==== AudoGameManager.<>c__DisplayClass10_0$$<GameOver>b__1 @ 180a4eeb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudoGameManager_<>c__DisplayClass10_0__<GameOver>b__1
               (AudoGameManager___c__DisplayClass10_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  AudoGameManager___c__DisplayClass10_0_o *local_10;
  
  if (DAT_1826c5628 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516cc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5628 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180a4ef63;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a4ef63:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1b250(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<AudoGameManager_<>c__DisplayClass10_0_<<GameOver>b__1>d>__
               );
  return;
}


