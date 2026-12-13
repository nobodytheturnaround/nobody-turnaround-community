// ==== ChefGameManager$$Awake @ 181d3f3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__Awake(ChefGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5896 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5896 = '\x01';
  }
  ChefGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== ChefGameManager$$OnDestroy @ 181d3f470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__OnDestroy(ChefGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5864 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5864 = '\x01';
  }
  ChefGameManager_TypeInfo->static_fields->SP = (ChefGameManager_o *)0x0;
  return;
}


// ==== ChefGameManager$$Start @ 181d3f4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__Start(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).GuoChan;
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
      (*DAT_1826ccce0)(lVar3);
      ChefGameManager__SeasonInit(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$PotChopInit @ 181d3f5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__PotChopInit(ChefGameManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  System_Collections_Generic_List_ChefFoodCfg__o *pSVar3;
  int iVar4;
  int iVar5;
  System_Collections_Generic_Dictionary_int__Transform__o *pSVar6;
  code *pcVar7;
  ChefData_o *pCVar8;
  undefined8 uVar9;
  longlong lVar10;
  UnityEngine_Transform_o *pUVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d585d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e54 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d585d = '\x01';
  }
  pSVar6 = (System_Collections_Generic_Dictionary_int__Transform__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_Transform>_TypeInfo);
  if (pSVar6 != (System_Collections_Generic_Dictionary_int__Transform__o *)0x0) {
    puVar2 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_Transform>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar2)(pSVar6,0,0,puVar2);
    (__this->fields).chefTrans = pSVar6;
    uVar12 = 0;
    pUVar11 = (__this->fields).PotTrans;
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      lVar13 = 0x20;
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ca918 = pcVar7;
        }
        iVar4 = (*DAT_1826ca918)(pUVar11);
        if (iVar4 <= (int)uVar12) {
          return;
        }
        pSVar6 = (__this->fields).chefTrans;
        pCVar8 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
        if ((pCVar8 == (ChefData_o *)0x0) ||
           (pSVar3 = (pCVar8->fields).arrFood,
           pSVar3 == (System_Collections_Generic_List_ChefFoodCfg__o *)0x0)) break;
        if ((uint)(pSVar3->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar10 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar13 + -0x20);
        if (lVar10 == 0) break;
        uVar1 = *(undefined4 *)(lVar10 + 0x10);
        pUVar11 = (__this->fields).PotTrans;
        if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cac48 = pcVar7;
        }
        uVar9 = (*DAT_1826cac48)(pUVar11,uVar12);
        if (pSVar6 == (System_Collections_Generic_Dictionary_int__Transform__o *)0x0) break;
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_Transform>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar2)(pSVar6,uVar1,uVar9,
                           CONCAT71((int7)((ulonglong)
                                           *(longlong *)
                                            (
                                            Method_System_Collections_Generic_Dictionary<int,_Transform>_Add__
                                            + 0x18) >> 8),2),puVar2);
        iVar4 = 0;
        while( true ) {
          pUVar11 = (__this->fields).PotTrans;
          if ((pUVar11 == (UnityEngine_Transform_o *)0x0) ||
             (lVar10 = UnityEngine_Transform__GetChild(pUVar11,uVar12,0), lVar10 == 0))
          goto LAB_181d3f84a;
          iVar5 = UnityEngine_Transform__get_childCount(lVar10);
          pUVar11 = (__this->fields).PotTrans;
          if (iVar5 <= iVar4) break;
          if ((((pUVar11 == (UnityEngine_Transform_o *)0x0) ||
               (lVar10 = UnityEngine_Transform__GetChild(pUVar11,uVar12,0), lVar10 == 0)) ||
              (lVar10 = UnityEngine_Transform__GetChild(lVar10,iVar4,0), lVar10 == 0)) ||
             (lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar10,0), lVar10 == 0)) goto LAB_181d3f84a;
          UnityEngine_GameObject__SetActive(lVar10,0);
          iVar4 = iVar4 + 1;
        }
        uVar12 = uVar12 + 1;
        lVar13 = lVar13 + 8;
        if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
      }
    }
  }
LAB_181d3f84a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$AddGameUI @ 181d3f880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__AddGameUI(ChefGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5878 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10da4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5878 = '\x01';
  }
  (__this->fields).super.workID = 0xf;
  (__this->fields).super.CurUIPanelName = 0x6d;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_ChefGameManager_<AddGameUI>b__5_0__;
    (act->fields).super.super.method_ptr = *Method_ChefGameManager_<AddGameUI>b__5_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x6d,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$GameOver @ 181d3f980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__GameOver(ChefGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *__this_00;
  bool bVar3;
  PlayerDeBuffInfo_o *pPVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d583c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e00 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d583c = '\x01';
  }
  if (isWin) {
    bVar3 = ChefGameManager__get_isAchieve(__this,(MethodInfo *)0x0);
    if (bVar3) {
      if ((__this->fields).super.overState == 0) {
        local_28._0_4_ = (__this->fields).money.fields.currentCryptoKey;
        local_28._4_4_ = (__this->fields).money.fields.hiddenValue;
        uStack_20._0_4_ = (__this->fields).money.fields.hiddenValueOldByte4;
        uStack_20._4_1_ = (__this->fields).money.fields.inited;
        uStack_20._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0xd;
        local_18._0_4_ = (__this->fields).money.fields.fakeValue;
        local_18._4_1_ = (__this->fields).money.fields.fakeValueActive;
        local_18._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x15;
        fVar5 = (float)FUN_18085f9b0(&local_28);
        (__this->fields).super.extrawages = fVar5;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_00 = (pFVar2->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar4 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
        if (pPVar4 != (PlayerDeBuffInfo_o *)0x0) {
          (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
        }
      }
      goto LAB_181d3fa9b;
    }
  }
  (__this->fields).super.overState = 2;
  if (!isWin) {
    (__this->fields).super.overState = 2;
  }
LAB_181d3fa9b:
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000181d3fabc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== ChefGameManager$$SmallOverAction @ 181d3fad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__SmallOverAction(ChefGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826d5859 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5859 = '\x01';
  }
  (*(__this->klass->vtable)._8_ReleaseSmallGame.methodPtr)
            (__this,(__this->klass->vtable)._8_ReleaseSmallGame.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$get_NowTime @ 181d3fba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ChefGameManager__get_NowTime(ChefGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).gameTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return (fVar1 - fVar4) + (__this->fields).startTime;
}


// ==== ChefGameManager$$get_Score @ 181d3fc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ChefGameManager__get_Score(ChefGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t local_28;
  int32_t iStack_24;
  MemoryCheck_TkByte4_Fields MStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_28 = (__this->fields).money.fields.currentCryptoKey;
  iStack_24 = (__this->fields).money.fields.hiddenValue;
  MStack_20 = (__this->fields).money.fields.hiddenValueOldByte4.fields;
  uStack_1c = *(undefined4 *)&(__this->fields).money.fields.inited;
  local_18._0_4_ = (__this->fields).money.fields.fakeValue;
  local_18._4_1_ = (__this->fields).money.fields.fakeValueActive;
  local_18._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x15;
  fVar1 = (float)FUN_18085f9b0(&local_28);
  return fVar1;
}


// ==== ChefGameManager$$get_isAchieve @ 181d3fc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChefGameManager__get_isAchieve(ChefGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ChefRankCfg__o *pSVar2;
  ChefRankCfg_o *pCVar3;
  ChefData_o *pCVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826d587a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10eb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10eb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d587a = '\x01';
  }
  pSVar5 = (__this->fields).chopCount;
  if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
LAB_181d3fd72:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = 0x20;
LAB_181d3fcbd:
  if ((pSVar5->fields)._size <= (int)uVar6) {
    return false;
  }
  if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d3fd72;
  if (uVar6 < (uint)(pSVar5->fields)._size) {
    if (*(int *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20) < 0) {
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 4;
      goto LAB_181d3fcbd;
    }
    pCVar4 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pCVar4 == (ChefData_o *)0x0) goto LAB_181d3fd72;
    pSVar2 = (pCVar4->fields).arrRank;
    pSVar5 = (__this->fields).chopCount;
    if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d3fd72;
    if (uVar6 < (uint)(pSVar5->fields)._size) {
      uVar1 = *(uint *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if (pSVar2 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0) goto LAB_181d3fd72;
      if ((uint)(pSVar2->fields)._size <= uVar1) goto LAB_181d3fd6a;
      pCVar3 = ((pSVar2->fields)._items)->m_Items[(int)uVar1];
      if (pCVar3 == (ChefRankCfg_o *)0x0) goto LAB_181d3fd72;
      if ((pCVar3->fields).ranknum < 3) {
        return true;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 4;
      goto LAB_181d3fcbd;
    }
  }
LAB_181d3fd6a:
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== ChefGameManager$$get_Data @ 181d3fd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ChefData_o * ChefGameManager__get_Data(ChefGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  ChefData_o *pCVar3;
  System_Collections_Generic_List_ChefFoodCfg__o *pSVar4;
  System_Collections_Generic_List_ChefPoolCfg__o *pSVar5;
  System_Collections_Generic_List_ChefRankCfg__o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d584e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10eac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d584e = '\x01';
  }
  pCVar3 = (__this->fields).data;
  if (pCVar3 != (ChefData_o *)0x0) {
    return pCVar3;
  }
  pCVar3 = (ChefData_o *)FUN_18011e230(ChefData_TypeInfo);
  if (DAT_1826d584a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10d94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d584a = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_ChefFoodCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<ChefFoodCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<ChefFoodCfg>__ctor__);
  (pCVar3->fields).arrFood = pSVar4;
  pSVar5 = (System_Collections_Generic_List_ChefPoolCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<ChefPoolCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<ChefPoolCfg>__ctor__);
  (pCVar3->fields).arrPool = pSVar5;
  pSVar6 = (System_Collections_Generic_List_ChefRankCfg__o *)
           FUN_18011e230(System_Collections_Generic_List<ChefRankCfg>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<ChefRankCfg>__ctor__);
  (pCVar3->fields).arrRank = pSVar6;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    (pCVar3->fields).arrFood = (pFVar2->fields).chefFoodCfgs;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      (pCVar3->fields).arrPool = (pFVar2->fields).chefPoolCfgs;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
        (pCVar3->fields).arrRank = (pFVar2->fields).chefRankCfgs;
        (__this->fields).data = pCVar3;
        return pCVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$DelayStart @ 181d3ff70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__DelayStart(ChefGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FMColor_o *pFVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_UI_Text_array *pUVar6;
  UnityEngine_Animator_o *pUVar7;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  undefined8 *puVar10;
  int32_t iVar11;
  int32_t iVar12;
  RZChefUIPanel_o *pRVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  undefined8 uVar17;
  Il2CppObject *pIVar18;
  System_String_o *pSVar19;
  code *pcVar20;
  longlong *plVar21;
  undefined8 uVar22;
  UnityEngine_UI_Text_o *pUVar23;
  float local_res8 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d587b == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10df4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d587b = '\x01';
  }
  pFVar3 = (__this->fields).super.fM;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RZInsert_TypeInfo);
  }
  if (pFVar3 != (FMColor_o *)0x0) {
    (pFVar3->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
    pFVar3 = (__this->fields).super.fM;
    if (pFVar3 != (FMColor_o *)0x0) {
      (pFVar3->fields).PaintBlurLevel = RZInsert_TypeInfo->static_fields->PaintBlurLevel;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
        iVar11 = FrameWork_PlayerManager__get_physiqueLevel(pFVar5,(MethodInfo *)0x0);
        (__this->fields).DishTime = (float)(0x14 - iVar11);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           ((pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0
            && (__this_00 = (pFVar5->fields).GetPlayerDataSystem,
               __this_00 != (PlayerDataSystem_o *)0x0)))) {
          iVar12 = PlayerDataSystem__GetAbilityValue(__this_00,0x40d,(MethodInfo *)0x0);
          (__this->fields).chefabilityValue = iVar12;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            iVar12 = FrameWork_PlayerManager__get_mentalityLevel(pFVar5,(MethodInfo *)0x0);
            (__this->fields).xinzhi = iVar12;
            (__this->fields).nowChefChop = (ChefChopCom_o *)0x0;
            (__this->fields).Number = 0;
            (__this->fields).gameTime = 60.0;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
               (__this_01 = (pFVar4->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)
               ) {
              pRVar13 = (RZChefUIPanel_o *)
                        FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (__this_01,0x6d,
                                   Method_FrameWork_UIManager_GetPanel<RZChefUIPanel>__);
              (__this->fields).UIPanel = pRVar13;
              if (pRVar13 != (RZChefUIPanel_o *)0x0) {
                SmallBaseManager__ShowSmallWorkTool
                          ((pRVar13->fields).tooltipsObj,(__this->fields).super.workID,
                           (MethodInfo *)0x0);
                pRVar13 = (__this->fields).UIPanel;
                if (iVar11 < 10) {
                  if ((pRVar13 == (RZChefUIPanel_o *)0x0) ||
                     (pUVar6 = (pRVar13->fields).ExplainsText,
                     pUVar6 == (UnityEngine_UI_Text_array *)0x0)) goto LAB_181d40d1f;
                  if ((int)pUVar6->max_length == 0) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pUVar23 = pUVar6->m_Items[0];
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                  if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d40d1f;
                  if ((STR__________________0_________1___2716640 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(STR__________________0_________1___2716640,
                                             (((pSVar15->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((int)pSVar15->max_length == 0) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar15->m_Items[0] = STR__________________0_________1___2716640;
                  uVar22 = STR_F0_27327c8;
                  uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar11,uVar22,uVar17,0);
                  if ((pIVar18 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(pIVar18,(((pSVar15->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((uint)pSVar15->max_length < 2) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar15->m_Items[1] = pIVar18;
                  uVar22 = STR_F0_27327c8;
                  uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar11 + 1,uVar22,uVar17,0);
                  if ((pIVar18 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(pIVar18,(((pSVar15->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((uint)pSVar15->max_length < 3) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar15->m_Items[2] = pIVar18;
                }
                else {
                  if ((pRVar13 == (RZChefUIPanel_o *)0x0) ||
                     (pUVar6 = (pRVar13->fields).ExplainsText,
                     pUVar6 == (UnityEngine_UI_Text_array *)0x0)) goto LAB_181d40d1f;
                  if ((int)pUVar6->max_length == 0) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pUVar23 = pUVar6->m_Items[0];
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                  if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d40d1f;
                  if ((STR__________________0___272acd8 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(STR__________________0___272acd8,
                                             (((pSVar15->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((int)pSVar15->max_length == 0) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar15->m_Items[0] = STR__________________0___272acd8;
                  uVar22 = STR_F0_27327c8;
                  uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar11,uVar22,uVar17,0);
                  if ((pIVar18 != (Il2CppObject *)0x0) &&
                     (lVar16 = FUN_18011e180(pIVar18,(((pSVar15->obj).klass)->_1).element_class),
                     lVar16 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((uint)pSVar15->max_length < 2) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar15->m_Items[1] = pIVar18;
                }
                if ((pLVar14 != (LanguageTools_o *)0x0) &&
                   (pSVar19 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                   pUVar23 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar23->klass->vtable)._75_set_text.methodPtr)
                            (pUVar23,pSVar19,(pUVar23->klass->vtable)._75_set_text.method);
                  pRVar13 = (__this->fields).UIPanel;
                  if ((__this->fields).xinzhi < 10) {
                    if ((pRVar13 == (RZChefUIPanel_o *)0x0) ||
                       (pUVar6 = (pRVar13->fields).ExplainsText,
                       pUVar6 == (UnityEngine_UI_Text_array *)0x0)) goto LAB_181d40d1f;
                    if ((uint)pUVar6->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pUVar23 = pUVar6->m_Items[1];
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                    if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d40d1f;
                    if ((STR______________0_________1___271c2a0 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(STR______________0_________1___271c2a0,
                                               (((pSVar15->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar15->m_Items[0] = STR______________0_________1___271c2a0;
                    uVar22 = STR_F0_27327c8;
                    iVar11 = (__this->fields).xinzhi;
                    uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar11,uVar22,uVar17,0);
                    if ((pIVar18 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(pIVar18,(((pSVar15->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar15->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar15->m_Items[1] = pIVar18;
                    uVar22 = STR_F0_27327c8;
                    iVar2 = (__this->fields).xinzhi;
                    uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar2 + 1,uVar22,uVar17,0);
                    if ((pIVar18 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(pIVar18,(((pSVar15->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar15->max_length < 3) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar15->m_Items[2] = pIVar18;
                  }
                  else {
                    if ((pRVar13 == (RZChefUIPanel_o *)0x0) ||
                       (pUVar6 = (pRVar13->fields).ExplainsText,
                       pUVar6 == (UnityEngine_UI_Text_array *)0x0)) goto LAB_181d40d1f;
                    if ((uint)pUVar6->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pUVar23 = pUVar6->m_Items[1];
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d40d1f;
                    if ((STR______________0___271df98 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(STR______________0___271df98,
                                               (((pSVar15->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar15->m_Items[0] = STR______________0___271df98;
                    uVar22 = STR_F0_27327c8;
                    iVar11 = (__this->fields).xinzhi;
                    uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar11,uVar22,uVar17,0);
                    if ((pIVar18 != (Il2CppObject *)0x0) &&
                       (lVar16 = FUN_18011e180(pIVar18,(((pSVar15->obj).klass)->_1).element_class),
                       lVar16 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar15->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar15->m_Items[1] = pIVar18;
                  }
                  if ((pLVar14 != (LanguageTools_o *)0x0) &&
                     (LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                     pUVar23 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar23->klass->vtable)._75_set_text.methodPtr)(pUVar23);
                    pRVar13 = (__this->fields).UIPanel;
                    if (pRVar13 != (RZChefUIPanel_o *)0x0) {
                      RZChefUIPanel__ShowTask(pRVar13,false,(MethodInfo *)0x0);
                      pRVar13 = (__this->fields).UIPanel;
                      if ((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                         (pUVar7 = (pRVar13->fields).menuAnima,
                         pUVar7 != (UnityEngine_Animator_o *)0x0)) {
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar20 == (code *)0x0) {
                            uVar22 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar22,0);
                          }
                          DAT_1826cdea0 = pcVar20;
                        }
                        (*DAT_1826cdea0)(pUVar7);
                        pRVar13 = (__this->fields).UIPanel;
                        if (pRVar13 != (RZChefUIPanel_o *)0x0) {
                          RZChefUIPanel__SetTrans(pRVar13,false,(MethodInfo *)0x0);
                          pRVar13 = (__this->fields).UIPanel;
                          if (((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                              (pUVar8 = (pRVar13->fields).CloseBtn,
                              pUVar8 != (UnityEngine_UI_Button_o *)0x0)) &&
                             (pUVar9 = (pUVar8->fields).m_OnClick,
                             pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                            pRVar13 = (__this->fields).UIPanel;
                            if ((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                               (pUVar8 = (pRVar13->fields).CloseBtn,
                               pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                              pUVar9 = (pUVar8->fields).m_OnClick;
                              lVar16 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar10 = Method_ChefGameManager_ClickQuitHideBall__;
                              *(undefined8 *)(lVar16 + 0x10) =
                                   *Method_ChefGameManager_ClickQuitHideBall__;
                              *(undefined8 **)(lVar16 + 0x28) = puVar10;
                              *(ChefGameManager_o **)(lVar16 + 0x20) = __this;
                              if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar9);
                                pRVar13 = (__this->fields).UIPanel;
                                if ((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                                   (pUVar8 = (pRVar13->fields).CloseBtn,
                                   pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar20 == (code *)0x0) {
                                      uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar22,0);
                                    }
                                    DAT_1826cda70 = pcVar20;
                                  }
                                  lVar16 = (*DAT_1826cda70)(pUVar8);
                                  if (lVar16 != 0) {
                                    if (DAT_1826ccce0 == (code *)0x0) {
                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                      if (pcVar20 == (code *)0x0) {
                                        uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar22,0);
                                      }
                                      DAT_1826ccce0 = pcVar20;
                                    }
                                    (*DAT_1826ccce0)(lVar16);
                                    pRVar13 = (__this->fields).UIPanel;
                                    if (pRVar13 != (RZChefUIPanel_o *)0x0) {
                                      RZChefUIPanel__SetNaCaiTips(pRVar13,false,(MethodInfo *)0x0);
                                      pRVar13 = (__this->fields).UIPanel;
                                      if (((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                                          (pUVar8 = (pRVar13->fields).GuideCloseBtn,
                                          pUVar8 != (UnityEngine_UI_Button_o *)0x0)) &&
                                         (pUVar9 = (pUVar8->fields).m_OnClick,
                                         pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                         )) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar9,0);
                                        pRVar13 = (__this->fields).UIPanel;
                                        if ((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                                           (pUVar8 = (pRVar13->fields).GuideCloseBtn,
                                           pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                          pUVar9 = (pUVar8->fields).m_OnClick;
                                          lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar10 = Method_ChefGameManager_ClickGuideCloseButton__;
                                          *(undefined8 *)(lVar16 + 0x10) =
                                               *Method_ChefGameManager_ClickGuideCloseButton__;
                                          *(undefined8 **)(lVar16 + 0x28) = puVar10;
                                          *(ChefGameManager_o **)(lVar16 + 0x20) = __this;
                                          if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar9,lVar16);
                                            pRVar13 = (__this->fields).UIPanel;
                                            if ((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                                               (pUVar8 = (pRVar13->fields).GuideCloseBtn,
                                               pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                              if (DAT_1826cdc30 == (code *)0x0) {
                                                pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                if (pcVar20 == (code *)0x0) {
                                                  uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                }
                                                DAT_1826cdc30 = pcVar20;
                                              }
                                              lVar16 = (*DAT_1826cdc30)(pUVar8);
                                              if (lVar16 != 0) {
                                                if (DAT_1826cac48 == (code *)0x0) {
                                                  pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                  }
                                                  DAT_1826cac48 = pcVar20;
                                                }
                                                lVar16 = (*DAT_1826cac48)(lVar16,0);
                                                if (lVar16 != 0) {
                                                  plVar21 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar16,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar14 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar15 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar15 != (System_Object_array *)0x0) {
                                                    if ((STR______2711210 != (Il2CppObject *)0x0) &&
                                                       (lVar16 = FUN_18011e180(STR______2711210,
                                                                               (((pSVar15->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar16 == 0)) {
                                                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar22,0);
                                                    }
                                                    if ((int)pSVar15->max_length == 0) {
                                                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar22,0);
                                                    }
                                                    pSVar15->m_Items[0] = STR______2711210;
                                                    if ((pLVar14 != (LanguageTools_o *)0x0) &&
                                                       (pSVar19 = LanguageTools__GetLanguage
                                                                            (pLVar14,pSVar15,
                                                                             (MethodInfo *)0x0),
                                                       plVar21 != (longlong *)0x0)) {
                                                      (**(code **)(*plVar21 + 0x5e0))
                                                                (plVar21,pSVar19,
                                                                 *(undefined8 *)(*plVar21 + 0x5e8));
                                                      pRVar13 = (__this->fields).UIPanel;
                                                      if ((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                                                         ((pUVar8 = (pRVar13->fields).HelpBtn,
                                                          pUVar8 != (UnityEngine_UI_Button_o *)0x0
                                                          && (pUVar9 = (pUVar8->fields).m_OnClick,
                                                             pUVar9 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar9,0);
                                                  pRVar13 = (__this->fields).UIPanel;
                                                  if ((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                                                     (pUVar8 = (pRVar13->fields).HelpBtn,
                                                     pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar9 = (pUVar8->fields).m_OnClick;
                                                    lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar10 = Method_ChefGameManager_ClickHelpButton__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *Method_ChefGameManager_ClickHelpButton__;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar10;
                                                  *(ChefGameManager_o **)(lVar16 + 0x20) = __this;
                                                  if (pUVar9 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar9);
                                                    pRVar13 = (__this->fields).UIPanel;
                                                    if ((pRVar13 != (RZChefUIPanel_o *)0x0) &&
                                                       (pUVar8 = (pRVar13->fields).HelpBtn,
                                                       pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar20;
                                                  }
                                                  lVar16 = (*DAT_1826cdc30)(pUVar8);
                                                  if (lVar16 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar20;
                                                  }
                                                  lVar16 = (*DAT_1826cabe8)(lVar16);
                                                  if (lVar16 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                  }
                                                  DAT_1826cda70 = pcVar20;
                                                  }
                                                  lVar16 = (*DAT_1826cda70)(lVar16);
                                                  if (lVar16 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar20;
                                                  }
                                                  (*DAT_1826ccce0)(lVar16);
                                                  pRVar13 = (__this->fields).UIPanel;
                                                  if (pRVar13 != (RZChefUIPanel_o *)0x0) {
                                                    RZChefUIPanel__ShowTasAndDon
                                                              (pRVar13,false,(MethodInfo *)0x0);
                                                    pRVar13 = (__this->fields).UIPanel;
                                                    fVar1 = (__this->fields).gameTime;
                                                    if (pRVar13 != (RZChefUIPanel_o *)0x0) {
                                                      if (DAT_1826d5ab4 == '\0') {
                                                        local_78 = 0;
                                                        uStack_70 = 0;
                                                        local_68 = 0;
                                                        FUN_18011c660(*(undefined4 *)
                                                                       ((longlong)
                                                                        *(int *)(DAT_1826bf4b8 +
                                                                                0xb8) + 0x3b818 +
                                                                       DAT_1826bf490),
                                                                      *(undefined4 *)
                                                                       ((longlong)
                                                                        *(int *)(DAT_1826bf4b8 +
                                                                                0xb8) + 0x3b81c +
                                                                       DAT_1826bf490),&local_78);
                                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                  (0);
                                                        DAT_1826d5ab4 = '\x01';
                                                      }
                                                      pUVar23 = (pRVar13->fields).countdownText;
                                                      local_res8[0] = fVar1;
                                                      uVar17 = FUN_18011de60(float_TypeInfo,
                                                                             local_res8);
                                                      uVar22 = STR__0_N0__271ac18;
                                                      local_78 = 0;
                                                      uStack_70 = 0;
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      FUN_181694ea0(&local_78,uVar17);
                                                      local_58 = local_78;
                                                      uStack_50 = uStack_70;
                                                      local_48 = (undefined4)local_68;
                                                      uStack_44 = local_68._4_4_;
                                                      uStack_40 = (undefined4)uStack_60;
                                                      uStack_3c = uStack_60._4_4_;
                                                      System_String__FormatHelper
                                                                (0,uVar22,&local_58,0);
                                                      if (pUVar23 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar23->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar23);
                                                        ChefGameManager__PotChopInit
                                                                  (__this,(MethodInfo *)0x0);
                                                        ChefGameManager__PotInit
                                                                  (__this,(MethodInfo *)0x0);
                                                        ChefGameManager__PoolInit
                                                                  (__this,(__this->fields).NeedCount
                                                                   ,(MethodInfo *)0x0);
                                                        (__this->fields).needCount =
                                                             (__this->fields).NeedCount;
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
LAB_181d40d1f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$ClickGuideCloseButton @ 181d40f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ClickGuideCloseButton(ChefGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RZChefUIPanel_o *pRVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *objs;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d584f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d584f = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZChefUIPanel_o *)0x0) {
        RZChefUIPanel__SetTrans(pRVar2,true,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).UIPanel;
        if (pRVar2 != (RZChefUIPanel_o *)0x0) {
          if (DAT_1826d5acf == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b808 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b80c + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5acf = '\x01';
          }
          pUVar3 = (pRVar2->fields).menuAnima;
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cdea0 = pcVar7;
            }
            (*DAT_1826cdea0)(pUVar3,1);
            pUVar3 = (pRVar2->fields).menuAnima;
            if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,0,0);
              pRVar2 = (__this->fields).UIPanel;
              if ((pRVar2 != (RZChefUIPanel_o *)0x0) &&
                 (pUVar4 = (pRVar2->fields).GuideCloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)
                 ) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cdc30 = pcVar7;
                }
                lVar8 = (*DAT_1826cdc30)(pUVar4);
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
                  lVar8 = (*DAT_1826cabe8)(lVar8);
                  if (lVar8 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar7 == (code *)0x0) {
                        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cda70 = pcVar7;
                    }
                    lVar8 = (*DAT_1826cda70)(lVar8);
                    if (lVar8 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826ccce0 = pcVar7;
                      }
                      (*DAT_1826ccce0)(lVar8,0);
                      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                        __this_00 = (pFVar5->fields).m_UIManager;
                        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pIVar9 = (Il2CppObject *)
                                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar6 = Method_ChefGameManager_GameStart__;
                        pIVar9[1].klass = (Il2CppClass *)*Method_ChefGameManager_GameStart__;
                        pIVar9[2].monitor = puVar6;
                        pIVar9[2].klass = (Il2CppClass *)__this;
                        if (objs != (System_Object_array *)0x0) {
                          lVar8 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
                          if (lVar8 == 0) {
                            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          if ((int)objs->max_length == 0) {
                            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          objs->m_Items[0] = pIVar9;
                          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                            FrameWork_UIManager__ShowTopUI
                                      (__this_00,0x50,true,objs,(MethodInfo *)0x0);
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


// ==== ChefGameManager$$ClickHelpButton @ 181d41350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ClickHelpButton(ChefGameManager_o *__this,MethodInfo *method)

{
  RZChefUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826d581e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ddc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d581e = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZChefUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______2711000 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR______2711000;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pRVar1 = (__this->fields).UIPanel;
            if ((pRVar1 != (RZChefUIPanel_o *)0x0) &&
               (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                lVar6 = (*DAT_1826cabe8)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6);
                    ChefGameManager__OnStop(__this,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).UIPanel;
                    if (((pRVar1 != (RZChefUIPanel_o *)0x0) &&
                        (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pRVar1 = (__this->fields).UIPanel;
                      if ((pRVar1 != (RZChefUIPanel_o *)0x0) &&
                         (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_ChefGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_ChefGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(ChefGameManager_o **)(lVar6 + 0x20) = __this;
                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$ClickHelpGuideCloseButtn @ 181d41760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ClickHelpGuideCloseButtn(ChefGameManager_o *__this,MethodInfo *method)

{
  RZChefUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  ChefGameManager__OnContinue(__this,(MethodInfo *)0x0);
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZChefUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar2);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      lVar4 = (*DAT_1826cabe8)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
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
                    /* WARNING: Could not recover jumptable at 0x000181d4185a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$ClickQuitHideBall @ 181d418c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ClickQuitHideBall(ChefGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5822 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10de0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5822 = '\x01';
  }
  ChefGameManager__OnStop(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__________________270fa80,(((pars->obj).klass)->_1).element_class
                               ), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR__________________270fa80;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_ChefGameManager_ClickQuitBtn__;
        pIVar5[1].klass = (Il2CppClass *)*Method_ChefGameManager_ClickQuitBtn__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_ChefGameManager_OnContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_ChefGameManager_OnContinue__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$PotInit @ 181d41b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__PotInit(ChefGameManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_ChefFoodCfg__o *pSVar2;
  RZChefUIPanel_o *__this_00;
  int iVar3;
  System_Collections_Generic_Dictionary_int__ChefChopCom__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  ChefData_o *pCVar8;
  UnityEngine_Transform_o *pUVar9;
  uint cnt;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58a8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e5c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a8 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_Dictionary_int__ChefChopCom__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_ChefChopCom>_TypeInfo);
  if (pSVar4 != (System_Collections_Generic_Dictionary_int__ChefChopCom__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_ChefChopCom>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar4,0,0,puVar1);
    (__this->fields).chopTrans = pSVar4;
    cnt = 0;
    pUVar9 = (__this->fields).ChopTrans;
    if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
      lVar10 = 0x20;
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ca918 = pcVar5;
        }
        iVar3 = (*DAT_1826ca918)(pUVar9);
        if (iVar3 <= (int)cnt) {
          return;
        }
        pUVar9 = (__this->fields).ChopTrans;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cac48 = pcVar5;
        }
        lVar6 = (*DAT_1826cac48)(pUVar9,cnt);
        if (lVar6 == 0) break;
        uVar7 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
        pSVar4 = (__this->fields).chopTrans;
        pCVar8 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
        if ((pCVar8 == (ChefData_o *)0x0) ||
           (pSVar2 = (pCVar8->fields).arrFood,
           pSVar2 == (System_Collections_Generic_List_ChefFoodCfg__o *)0x0)) break;
        if ((uint)(pSVar2->fields)._size <= cnt) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar6 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20);
        if ((lVar6 == 0) ||
           (pSVar4 == (System_Collections_Generic_Dictionary_int__ChefChopCom__o *)0x0)) break;
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_ChefChopCom>_Add__ + 0x18)
                    + 0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar4,*(undefined4 *)(lVar6 + 0x10),uVar7,2,puVar1);
        __this_00 = (__this->fields).UIPanel;
        pUVar9 = (__this->fields).ChopTrans;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cac48 = pcVar5;
        }
        pUVar9 = (UnityEngine_Transform_o *)(*DAT_1826cac48)(pUVar9,cnt);
        if (__this_00 == (RZChefUIPanel_o *)0x0) break;
        RZChefUIPanel__InitChopFollow
                  (__this_00,cnt,pUVar9,(__this->fields).m_camera,(MethodInfo *)0x0);
        cnt = cnt + 1;
        lVar10 = lVar10 + 8;
        pUVar9 = (__this->fields).ChopTrans;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$SeasonInit @ 181d41e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__SeasonInit(ChefGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_ParticleSystem_array *pUVar4;
  undefined8 *puVar5;
  int iVar6;
  System_Collections_Generic_List_ParticleSystem__o *pSVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_ParticleSystem_o *pUVar10;
  undefined8 uVar11;
  int iVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar12 = 0;
  if (DAT_1826d5815 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5815 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_ParticleSystem__o *)
           FUN_18011e230(System_Collections_Generic_List<ParticleSystem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<ParticleSystem>__ctor__);
  (__this->fields).Seasons = pSVar7;
  while (pUVar3 = (__this->fields).SeasonTrans, pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ca918 = pcVar8;
    }
    iVar6 = (*DAT_1826ca918)(pUVar3);
    if (iVar6 <= iVar12) {
      return;
    }
    pUVar3 = (__this->fields).SeasonTrans;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cac48 = pcVar8;
    }
    lVar9 = (*DAT_1826cac48)(pUVar3,iVar12);
    if (lVar9 == 0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(lVar9);
    if (lVar9 == 0) break;
    pUVar10 = (UnityEngine_ParticleSystem_o *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar9,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
    if (pUVar10 == (UnityEngine_ParticleSystem_o *)0x0) break;
    if (DAT_1826d22e8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d22e8 = pcVar8;
    }
    (*DAT_1826d22e8)(pUVar10,1);
    pSVar7 = (__this->fields).Seasons;
    if ((pSVar7 == (System_Collections_Generic_List_ParticleSystem__o *)0x0) ||
       (pUVar4 = (pSVar7->fields)._items, pUVar4 == (UnityEngine_ParticleSystem_array *)0x0)) break;
    iVar6 = (pSVar7->fields)._size;
    if (iVar6 == (int)pUVar4->max_length) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<ParticleSystem>_Add__ + 0x18) + 0xc0) +
                0x60);
      (*(code *)*puVar5)(pSVar7,iVar6 + 1,puVar5);
    }
    pUVar4 = (pSVar7->fields)._items;
    uVar2 = (pSVar7->fields)._size;
    (pSVar7->fields)._size = uVar2 + 1;
    if (pUVar4 == (UnityEngine_ParticleSystem_array *)0x0) break;
    if ((uint)pUVar4->max_length <= uVar2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pUVar4->m_Items[(int)uVar2] = pUVar10;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar12 = iVar12 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$OnSeason @ 181d42100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__OnSeason(ChefGameManager_o *__this,bool isShow,MethodInfo *method)

{
  int32_t iVar1;
  longlong lVar2;
  UnityEngine_ParticleSystem_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_ParticleSystem__o *pSVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826d58af == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58af = '\x01';
  }
  pSVar6 = (__this->fields).Seasons;
  if (isShow) {
    if (pSVar6 != (System_Collections_Generic_List_ParticleSystem__o *)0x0) {
      iVar1 = (pSVar6->fields)._size;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cef00 = pcVar4;
      }
      uVar7 = (*DAT_1826cef00)(0,iVar1);
      pSVar6 = (__this->fields).Seasons;
      if (pSVar6 != (System_Collections_Generic_List_ParticleSystem__o *)0x0) {
        if ((uint)(pSVar6->fields)._size <= uVar7) {
LAB_181d422cb:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar3 = ((pSVar6->fields)._items)->m_Items[(int)uVar7];
        if (pUVar3 != (UnityEngine_ParticleSystem_o *)0x0) {
          if (DAT_1826d25c0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826d25c0 = pcVar4;
          }
          (*DAT_1826d25c0)(pUVar3,1);
          return;
        }
      }
    }
  }
  else if (pSVar6 != (System_Collections_Generic_List_ParticleSystem__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar7) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_ParticleSystem__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_181d422cb;
      lVar2 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826d22e8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d22e8 = pcVar4;
      }
      (*DAT_1826d22e8)(lVar2,1);
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields).Seasons;
    } while (pSVar6 != (System_Collections_Generic_List_ParticleSystem__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$ResetPot @ 181d42310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ResetPot(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  
  pUVar1 = (__this->fields).PotTrans;
  iVar7 = 0;
  while (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    if (iVar2 <= iVar7) {
      return;
    }
    iVar2 = 0;
    while( true ) {
      pUVar1 = (__this->fields).PotTrans;
      if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
         (lVar5 = UnityEngine_Transform__GetChild(pUVar1,iVar7,0), lVar5 == 0)) goto LAB_181d42427;
      iVar3 = UnityEngine_Transform__get_childCount(lVar5);
      pUVar1 = (__this->fields).PotTrans;
      if (iVar3 <= iVar2) break;
      if ((((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
           (lVar5 = UnityEngine_Transform__GetChild(pUVar1,iVar7,0), lVar5 == 0)) ||
          (lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar2,0), lVar5 == 0)) ||
         (lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar5,0),
         lVar5 == 0)) goto LAB_181d42427;
      UnityEngine_GameObject__SetActive(lVar5,0);
      iVar2 = iVar2 + 1;
    }
    iVar7 = iVar7 + 1;
  }
LAB_181d42427:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$JugdeClickChop @ 181d42450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChefGameManager__JugdeClickChop(ChefGameManager_o *__this,int32_t cnt,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d580b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d580b = '\x01';
  }
  pSVar1 = (__this->fields).countlist;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = FUN_180002540(pSVar1,cnt);
  return cVar2 == '\0';
}


// ==== ChefGameManager$$GetChop @ 181d424e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__GetChop(ChefGameManager_o *__this,int32_t cnt,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__Transform__o *pSVar1;
  undefined4 uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5874 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5874 = '\x01';
  }
  pSVar1 = (__this->fields).chefTrans;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__Transform__o *)0x0) {
    lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,cnt,
                       Method_System_Collections_Generic_Dictionary<int,_Transform>_get_Item__);
    if (lVar3 != 0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      uVar2 = (*DAT_1826ca918)(lVar3);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cef00 = pcVar4;
      }
      uVar2 = (*DAT_1826cef00)(0,uVar2);
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar3 = (*DAT_1826cac48)(lVar3,uVar2);
      if (lVar3 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar3 = (*DAT_1826cda70)(lVar3);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x000181d42675. Too many branches */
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


// ==== ChefGameManager$$ContainPoolsID @ 181d42700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChefGameManager__ContainPoolsID(ChefGameManager_o *__this,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d582b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d582b = '\x01';
  }
  pSVar1 = (__this->fields).poolsId;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = FUN_180002540(pSVar1,id);
  return cVar2 != '\0';
}


// ==== ChefGameManager$$AddScroe @ 181d427a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__AddScroe(ChefGameManager_o *__this,int32_t rankID,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  System_Collections_Generic_List_ChefRankCfg__o *pSVar3;
  ChefRankCfg_o *pCVar4;
  RZChefUIPanel_o *pRVar5;
  bool isTrue;
  uint uVar6;
  ChefData_o *pCVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  DetectorsInst_o *pDVar10;
  uint uVar11;
  float fVar12;
  float addmoney;
  undefined4 local_res20;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (DAT_1826d5858 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10da8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5858 = '\x01';
  }
  pCVar7 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
  if ((pCVar7 != (ChefData_o *)0x0) &&
     (pSVar3 = (pCVar7->fields).arrRank,
     pSVar3 != (System_Collections_Generic_List_ChefRankCfg__o *)0x0)) {
    if ((uint)(pSVar3->fields)._size <= (uint)rankID) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pCVar4 = ((pSVar3->fields)._items)->m_Items[rankID];
    if (pCVar4 != (ChefRankCfg_o *)0x0) {
      addmoney = (float)(pCVar4->fields).award;
      if (0.0 < addmoney) {
        local_res20 = (float)(__this->fields).xinzhi;
        uVar8 = FUN_18011de60(int_TypeInfo,&local_res20);
        local_res20 = addmoney;
        uVar9 = FUN_18011de60(float_TypeInfo,&local_res20);
        local_res20 = (float)(__this->fields).chefabilityValue;
        FUN_18011de60(int_TypeInfo,&local_res20);
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        FUN_181695030(&local_88,uVar8,uVar9);
        local_68 = local_88;
        uStack_60 = uStack_80;
        local_58 = local_78;
        uStack_50 = uStack_70;
        uVar8 = System_String__FormatHelper(0);
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__Log(uVar8);
        addmoney = (float)(__this->fields).xinzhi + addmoney +
                   (float)((__this->fields).chefabilityValue << 2);
        piVar1 = &(__this->fields).Number;
        *piVar1 = *piVar1 + 1;
      }
      local_88._0_4_ = (__this->fields).money.fields.currentCryptoKey;
      local_88._4_4_ = (__this->fields).money.fields.hiddenValue;
      uStack_80._0_4_ = (__this->fields).money.fields.hiddenValueOldByte4;
      uStack_80._4_1_ = (__this->fields).money.fields.inited;
      uStack_80._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0xd;
      local_78._0_4_ = (__this->fields).money.fields.fakeValue;
      local_78._4_1_ = (__this->fields).money.fields.fakeValueActive;
      local_78._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x15;
      fVar12 = (float)FUN_18085f9b0();
      fVar12 = fVar12 + addmoney;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      uVar6 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      uVar11 = (uint)fVar12 ^ uVar6;
      local_res20._3_1_ = (undefined1)(uVar11 >> 0x18);
      local_res20._0_3_ =
           CONCAT12((char)(uVar11 >> 8),CONCAT11((char)(uVar11 >> 0x10),(char)uVar11));
      local_88 = CONCAT44(local_res20,uVar6);
      uStack_80 = uStack_80 & 0xffffffff00000000;
      pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar10 != (DetectorsInst_o *)0x0) {
        bVar2 = (pDVar10->fields).isCheckMemoryModify;
        if (bVar2 == false) {
          fVar12 = 0.0;
        }
        uStack_80._0_5_ = CONCAT14(1,(undefined4)uStack_80);
        (__this->fields).money.fields.currentCryptoKey = (undefined4)local_88;
        (__this->fields).money.fields.hiddenValue = local_88._4_4_;
        (__this->fields).money.fields.hiddenValueOldByte4 =
             (MemoryCheck_TkByte4_o)(undefined4)uStack_80;
        (__this->fields).money.fields.inited = true;
        *(undefined3 *)&(__this->fields).money.fields.field_0xd = uStack_80._5_3_;
        local_78 = CONCAT44(CONCAT31(local_78._5_3_,bVar2),fVar12);
        (__this->fields).money.fields.fakeValue = fVar12;
        (__this->fields).money.fields.fakeValueActive = bVar2;
        *(undefined3 *)&(__this->fields).money.fields.field_0x15 = local_78._5_3_;
        pRVar5 = (__this->fields).UIPanel;
        fVar12 = (float)FUN_18085f9b0(&local_88);
        if (pRVar5 != (RZChefUIPanel_o *)0x0) {
          RZChefUIPanel__ShowAddKPIAnima(pRVar5,fVar12,addmoney,(MethodInfo *)0x0);
          pRVar5 = (__this->fields).UIPanel;
          isTrue = ChefGameManager__get_isAchieve(__this,(MethodInfo *)0x0);
          if (pRVar5 != (RZChefUIPanel_o *)0x0) {
            RZChefUIPanel__ShowTask(pRVar5,isTrue,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$SetPool @ 181d42aa0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__SetPool(ChefGameManager_o *__this,int32_t id,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_List_ChefPoolCfg__o *pSVar3;
  ChefPoolCfg_o *pCVar4;
  RZChefUIPanel_o *__this_00;
  System_Collections_Generic_List_ChefRankCfg__o *pSVar5;
  ChefRankCfg_o *pCVar6;
  bool bVar7;
  uint uVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  ChefData_o *pCVar11;
  System_String_o *pSVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint cnt;
  
  if (DAT_1826d5845 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5845 = '\x01';
  }
  bVar7 = ChefGameManager__ContainPoolsID(__this,id,(MethodInfo *)0x0);
  if (!bVar7) {
    uVar8 = 4;
LAB_181d42b2c:
    ChefGameManager__AddScroe(__this,uVar8,(MethodInfo *)0x0);
    return;
  }
  cnt = 0;
  pSVar2 = (__this->fields).poolsId;
  if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) {
LAB_181d42dba:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar8 = (pSVar2->fields)._size;
  lVar15 = 0x20;
LAB_181d42b70:
  if ((int)uVar8 <= (int)cnt) {
    return;
  }
  if (cnt < uVar8) {
    if (id != *(int *)((longlong)((pSVar2->fields)._items)->m_Items + lVar15 + -0x20)) {
      cnt = cnt + 1;
      lVar15 = lVar15 + 4;
      goto LAB_181d42b70;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pCVar11 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pCVar11 == (ChefData_o *)0x0) goto LAB_181d42dba;
    pSVar3 = (pCVar11->fields).arrPool;
    pSVar2 = (__this->fields).poolsId;
    if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d42dba;
    if (cnt < (uint)(pSVar2->fields)._size) {
      if (pSVar3 == (System_Collections_Generic_List_ChefPoolCfg__o *)0x0) goto LAB_181d42dba;
      iVar1 = ((pSVar2->fields)._items)->m_Items[(int)cnt];
      if ((uint)(pSVar3->fields)._size <= iVar1 - 1U) goto LAB_181d42db2;
      pCVar4 = ((pSVar3->fields)._items)->m_Items[(longlong)iVar1 + -1];
      if ((pCVar4 == (ChefPoolCfg_o *)0x0) ||
         (pSVar12 = (pCVar4->fields).poolName, pSVar10 == (System_Object_array *)0x0))
      goto LAB_181d42dba;
      if ((pSVar12 != (System_String_o *)0x0) &&
         (lVar15 = FUN_18011e180(pSVar12,(((pSVar10->obj).klass)->_1).element_class), lVar15 == 0))
      {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar10->m_Items[0] = (Il2CppObject *)pSVar12;
      if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_181d42dba;
      pSVar12 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
      pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar10 == (System_Object_array *)0x0) goto LAB_181d42dba;
      if ((STR____2700da8 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(STR____2700da8,(((pSVar10->obj).klass)->_1).element_class),
         lVar15 == 0)) {
        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar10->m_Items[0] = STR____2700da8;
      if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_181d42dba;
      pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
      pSVar12 = (System_String_o *)
                System_String__Concat(pSVar12,STR___2705950,pSVar13,STR___27058c8,0);
      uVar8 = ChefGameManager__ChefComplete
                        (__this,(int)(__this->fields).doneness,(int)(__this->fields).taste,
                         (MethodInfo *)0x0);
      __this_00 = (__this->fields).UIPanel;
      pCVar11 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
      if ((pCVar11 == (ChefData_o *)0x0) ||
         (pSVar5 = (pCVar11->fields).arrRank,
         pSVar5 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0)) goto LAB_181d42dba;
      if (uVar8 < (uint)(pSVar5->fields)._size) {
        pCVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar8];
        if ((pCVar6 == (ChefRankCfg_o *)0x0) || (__this_00 == (RZChefUIPanel_o *)0x0))
        goto LAB_181d42dba;
        RZChefUIPanel__ShowUIFood
                  (__this_00,cnt,pSVar12,(pCVar6->fields).ranknum + -1,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).chopCount;
        if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d42dba;
        FUN_180003cf0(pSVar2,uVar8);
        pSVar2 = (__this->fields).poolsId;
        if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d42dba;
        FUN_18000a780(pSVar2,cnt);
        goto LAB_181d42b2c;
      }
    }
  }
LAB_181d42db2:
                    /* WARNING: Subroutine does not return */
  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
}


// ==== ChefGameManager$$PoolInit @ 181d42e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__PoolInit(ChefGameManager_o *__this,int32_t lenght,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_ChefPoolCfg__o *pSVar5;
  ChefPoolCfg_o *pCVar6;
  System_Int32_array *pSVar7;
  undefined8 *puVar8;
  RZChefUIPanel_o *__this_00;
  undefined4 uVar9;
  uint uVar10;
  System_Collections_Generic_List_int__o *pSVar11;
  code *pcVar12;
  ChefData_o *pCVar13;
  undefined8 uVar14;
  int cnt;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  cnt = 0;
  if (DAT_1826d58ae == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e4c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ae = '\x01';
  }
  pSVar11 = (System_Collections_Generic_List_int__o *)
            FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar11);
  (__this->fields).poolsId = pSVar11;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cef00 = pcVar12;
  }
  uVar9 = (*DAT_1826cef00)(0);
  if (DAT_1826ce7d8 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Random::InitState(System.Int32)");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Random::InitState(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ce7d8 = pcVar12;
  }
  (*DAT_1826ce7d8)(uVar9);
  if (0 < lenght) {
    do {
      pCVar13 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
      if ((pCVar13 == (ChefData_o *)0x0) ||
         ((pCVar13->fields).arrPool == (System_Collections_Generic_List_ChefPoolCfg__o *)0x0)) {
LAB_181d43081:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar12 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cef00 = pcVar12;
      }
      uVar10 = (*DAT_1826cef00)(0);
      pSVar11 = (__this->fields).poolsId;
      pCVar13 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
      if ((pCVar13 == (ChefData_o *)0x0) ||
         (pSVar5 = (pCVar13->fields).arrPool,
         pSVar5 == (System_Collections_Generic_List_ChefPoolCfg__o *)0x0)) goto LAB_181d43081;
      if ((uint)(pSVar5->fields)._size <= uVar10) {
LAB_181d43079:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar10];
      if (((pCVar6 == (ChefPoolCfg_o *)0x0) ||
          (iVar2 = (pCVar6->fields).poolId, pSVar11 == (System_Collections_Generic_List_int__o *)0x0
          )) || (pSVar7 = (pSVar11->fields)._items, pSVar7 == (System_Int32_array *)0x0))
      goto LAB_181d43081;
      iVar3 = (pSVar11->fields)._size;
      if (iVar3 == (int)pSVar7->max_length) {
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar8)(pSVar11,iVar3 + 1,puVar8);
      }
      pSVar7 = (pSVar11->fields)._items;
      uVar4 = (pSVar11->fields)._size;
      (pSVar11->fields)._size = uVar4 + 1;
      if (pSVar7 == (System_Int32_array *)0x0) goto LAB_181d43081;
      if ((uint)pSVar7->max_length <= uVar4) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[(int)uVar4] = iVar2;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      __this_00 = (__this->fields).UIPanel;
      pCVar13 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
      if ((pCVar13 == (ChefData_o *)0x0) ||
         (pSVar5 = (pCVar13->fields).arrPool,
         pSVar5 == (System_Collections_Generic_List_ChefPoolCfg__o *)0x0)) goto LAB_181d43081;
      if ((uint)(pSVar5->fields)._size <= uVar10) goto LAB_181d43079;
      pCVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar10];
      if ((pCVar6 == (ChefPoolCfg_o *)0x0) || (__this_00 == (RZChefUIPanel_o *)0x0))
      goto LAB_181d43081;
      RZChefUIPanel__InitUIFood(__this_00,cnt,(pCVar6->fields).poolName,(MethodInfo *)0x0);
      cnt = cnt + 1;
    } while (cnt < lenght);
  }
  return;
}


// ==== ChefGameManager$$GameStart @ 181d430e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__GameStart(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  RZChefUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  
  pUVar1 = (__this->fields).m_bgm;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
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
      pUVar1 = (__this->fields).m_bgm;
      if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar1,1);
        pRVar2 = (__this->fields).UIPanel;
        if ((pRVar2 != (RZChefUIPanel_o *)0x0) &&
           (pUVar3 = (pRVar2->fields).CloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(pUVar3);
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
            pRVar2 = (__this->fields).UIPanel;
            if ((pRVar2 != (RZChefUIPanel_o *)0x0) &&
               (pUVar3 = (pRVar2->fields).HelpBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar5 = (*DAT_1826cdc30)(pUVar3);
              if (lVar5 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cabe8 = pcVar4;
                }
                lVar5 = (*DAT_1826cabe8)(lVar5);
                if (lVar5 != 0) {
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
                  if (lVar5 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826ccce0 = pcVar4;
                    }
                    (*DAT_1826ccce0)(lVar5);
                    (__this->fields).gameover = false;
                    (__this->fields).isClickMouse = false;
                    (__this->fields).enable = true;
                    ChefGameManager__ResetChef(__this,(MethodInfo *)0x0);
                    if (DAT_1826cb258 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cb258 = pcVar4;
                    }
                    fVar7 = (float)(*DAT_1826cb258)();
                    (__this->fields).startTime = fVar7;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$ShowFood @ 181d43470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ShowFood(ChefGameManager_o *__this,int32_t cnt,MethodInfo *method)

{
  RZChefUIPanel_o *__this_00;
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  
  if (cnt == 0) {
    __this_00 = (__this->fields).UIPanel;
    if (__this_00 == (RZChefUIPanel_o *)0x0) goto LAB_181d435da;
    RZChefUIPanel__ShowErrorPool(__this_00,true,(MethodInfo *)0x0);
  }
  iVar6 = 0;
  pUVar1 = (__this->fields).CookedFoods;
  while (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    if (iVar2 <= iVar6) {
      return;
    }
    pUVar1 = (__this->fields).CookedFoods;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(pUVar1,iVar6);
    if (lVar4 == 0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(lVar4);
    if (lVar4 == 0) break;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4);
    iVar6 = iVar6 + 1;
    pUVar1 = (__this->fields).CookedFoods;
  }
LAB_181d435da:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$ResetChef @ 181d43640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ResetChef(ChefGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ChefChopCom__o *pSVar1;
  RZChefUIPanel_o *pRVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  undefined8 uVar9;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  
  if (DAT_1826d5869 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5869 = '\x01';
  }
  ChefGameManager__ShowFood(__this,-1,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).chopTrans;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ChefChopCom__o *)0x0) {
    lVar5 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<int,_ChefChopCom>_get_Values__);
    if (lVar5 != 0) {
      lVar5 = *(longlong *)(lVar5 + 0x10);
      if (lVar5 != 0) {
        uStack_3c = *(undefined4 *)(lVar5 + 0x24);
        local_60 = (undefined4)lVar5;
        uStack_5c = (undefined4)((ulonglong)lVar5 >> 0x20);
        local_48 = local_60;
        uStack_44 = uStack_5c;
        uStack_40 = 0;
        local_38 = 0;
        while( true ) {
          cVar3 = FUN_180f57050(&local_48,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_ChefChopCom>_MoveNext__
                               );
          lVar5 = local_38;
          if (cVar3 == '\0') break;
          if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(local_38 + 0x30) = 0;
          lVar7 = *(longlong *)(local_38 + 0x28);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ca918 = pcVar6;
          }
          iVar4 = (*DAT_1826ca918)(lVar7);
          while (iVar4 = iVar4 + -1, 0 < iVar4) {
            lVar7 = *(longlong *)(lVar5 + 0x28);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cac48 = pcVar6;
            }
            lVar7 = (*DAT_1826cac48)(lVar7,iVar4);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar6;
            }
            lVar7 = (*DAT_1826cdc30)(lVar7);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Transform__set_parent(lVar7);
          }
        }
        pSVar8 = (System_Collections_Generic_List_int__o *)
                 FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
        FUN_18000a950(pSVar8);
        (__this->fields).countlist = pSVar8;
        (__this->fields).doneness = 0.0;
        (__this->fields).taste = 0.0;
        pRVar2 = (__this->fields).UIPanel;
        if (pRVar2 != (RZChefUIPanel_o *)0x0) {
          RZChefUIPanel__ShowDoneness(pRVar2,0.0,(MethodInfo *)0x0);
          pRVar2 = (__this->fields).UIPanel;
          if (pRVar2 != (RZChefUIPanel_o *)0x0) {
            RZChefUIPanel__ShowTaste(pRVar2,0.0,(MethodInfo *)0x0);
            (__this->fields).isClickMouse = true;
            (__this->fields).gameover = false;
            pRVar2 = (__this->fields).UIPanel;
            if (pRVar2 != (RZChefUIPanel_o *)0x0) {
              RZChefUIPanel__SetNaCaiTips(pRVar2,true,(MethodInfo *)0x0);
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


// ==== ChefGameManager$$Update @ 181d43960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__Update(ChefGameManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).enable == false) {
    return;
  }
  ChefGameManager__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== ChefGameManager$$Loading @ 181d43970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__Loading(ChefGameManager_o *__this,MethodInfo *method)

{
  RZChefUIPanel_o *pRVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = ChefGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar4 <= 0.0) {
    pRVar1 = (__this->fields).UIPanel;
    if (pRVar1 == (RZChefUIPanel_o *)0x0) goto LAB_181d43afc;
    NetBarGameUIPanel__StopCountdownAnimator((NetBarGameUIPanel_o *)pRVar1,false,(MethodInfo *)0x0);
    (__this->fields).gameover = true;
    if (((__this->fields).isSaute == false) ||
       (((__this->fields).isToss == false && ((__this->fields).isCond == false)))) {
      ChefGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isClickMouse != false) {
    ChefGameManager__OnClickMouse(__this,(MethodInfo *)0x0);
    ChefGameManager__OnMouseMove(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).isSaute != false) {
    pRVar1 = (__this->fields).UIPanel;
    fVar4 = (__this->fields).DishTime;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar5 = (float)(*DAT_1826cb258)();
    if (pRVar1 == (RZChefUIPanel_o *)0x0) {
LAB_181d43afc:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RZChefUIPanel__SettingTimeFloat
              (pRVar1,fVar4 - (fVar5 - (__this->fields).sauteTime),(MethodInfo *)0x0);
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb258)();
    if ((__this->fields).DishTime <= fVar4 - (__this->fields).sauteTime) {
      (__this->fields).gameover = true;
      (__this->fields).isSaute = false;
      if ((__this->fields).isToss != false) {
        return;
      }
      if ((__this->fields).isCond == false) {
        ChefGameManager__SauteEnd(__this,(MethodInfo *)0x0);
        return;
      }
      return;
    }
    ChefGameManager__OnSaute(__this,(MethodInfo *)0x0);
  }
  if (((__this->fields).isToss != false) || ((__this->fields).isCond != false)) {
    ChefGameManager__AnimatorLoading(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== ChefGameManager$$OnSaute @ 181d43b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__OnSaute(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a60 = pcVar3;
  }
  cVar2 = (*DAT_1826d4a60)(0x20);
  if ((cVar2 == '\0') || ((__this->fields).isToss != false)) {
LAB_181d43cb4:
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar2 = (*DAT_1826d4a60)(0x66);
    if ((cVar2 != '\0') && ((__this->fields).isCond == false)) {
      ChefGameManager_________(__this,(MethodInfo *)0x0);
    }
    return;
  }
  if (DAT_1826d582f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d582f = '\x01';
  }
  (__this->fields).isToss = true;
  uVar4 = STR_take_26de2a8;
  pUVar1 = (__this->fields).potAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d1a40 = pcVar3;
    }
    (*DAT_1826d1a40)(pUVar1,uVar4,1);
    uVar4 = STR_take_26de2a8;
    pUVar1 = (__this->fields).panAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1a40 = pcVar3;
      }
      (*DAT_1826d1a40)(pUVar1,uVar4,1);
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb258 = pcVar3;
      }
      fVar5 = (float)(*DAT_1826cb258)();
      (__this->fields).tossTime = fVar5 + DAT_182365f58;
      goto LAB_181d43cb4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$AnimatorLoading @ 181d43d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__AnimatorLoading(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RZChefUIPanel_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  if ((__this->fields).isCond != false) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar5 = (float)(*DAT_1826cb258)();
    if (0.0 <= fVar5 - (__this->fields).________) {
      pUVar1 = (__this->fields).GuoChan;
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
          (*DAT_1826ccce0)(lVar3);
          fVar6 = (__this->fields).delicious + (__this->fields).taste;
          fVar5 = DAT_1823666f8;
          if (fVar6 <= DAT_1823666f8) {
            fVar5 = fVar6;
          }
          if (fVar5 < 0.0) {
            fVar5 = 0.0;
          }
          __this_00 = (__this->fields).UIPanel;
          (__this->fields).taste = fVar5;
          if (__this_00 != (RZChefUIPanel_o *)0x0) {
            RZChefUIPanel__ShowTaste(__this_00,fVar5 * DAT_182365c88,(MethodInfo *)0x0);
            (__this->fields).isCond = false;
            ChefGameManager__OnSeason(__this,false,(MethodInfo *)0x0);
            ChefGameManager__ResetSaute(__this,(MethodInfo *)0x0);
            if ((__this->fields).gameover != false) {
              ChefGameManager__SauteEnd(__this,(MethodInfo *)0x0);
            }
            goto LAB_181d43ee6;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
LAB_181d43ee6:
  if ((__this->fields).isToss != false) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar5 = (float)(*DAT_1826cb258)();
    if (0.0 <= fVar5 - (__this->fields).tossTime) {
      ChefGameManager__EndTossAnimator(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== ChefGameManager$$FixedUpdate @ 181d43fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__FixedUpdate(ChefGameManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  RZChefUIPanel_o *__this_00;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  if ((__this->fields).isSaute != false) {
    fVar3 = (__this->fields).fixedDonGrow + (__this->fields).doneness;
    fVar4 = DAT_1823666f8;
    if (fVar3 <= DAT_1823666f8) {
      fVar4 = fVar3;
    }
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    (__this->fields).doneness = fVar4;
    __this_00 = (__this->fields).UIPanel;
    if (__this_00 == (RZChefUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RZChefUIPanel__ShowDoneness(__this_00,fVar4 * DAT_182365c88,(MethodInfo *)0x0);
    if ((__this->fields).isToss == false) {
      pfVar1 = &(__this->fields).tasSub;
      fVar3 = (__this->fields).fixedTasSub + (__this->fields).tasNumber;
      fVar4 = (__this->fields).tasMax;
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        bVar2 = fVar4 < fVar3;
      }
      else {
        bVar2 = fVar3 < fVar4;
      }
      if (bVar2 || fVar3 == fVar4) {
        fVar4 = fVar3;
      }
      (__this->fields).tasNumber = fVar4;
    }
    if ((__this->fields).isCond == false) {
      pfVar1 = &(__this->fields).donSub;
      fVar3 = (__this->fields).fixedDonSub + (__this->fields).donNumber;
      fVar4 = (__this->fields).donMax;
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        bVar2 = fVar4 < fVar3;
      }
      else {
        bVar2 = fVar3 < fVar4;
      }
      if (bVar2 || fVar3 == fVar4) {
        fVar4 = fVar3;
      }
      (__this->fields).donNumber = fVar4;
    }
  }
  return;
}


// ==== ChefGameManager$$ChangesOfDonenessTaste @ 181d440a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ChangesOfDonenessTaste(ChefGameManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  RZChefUIPanel_o *__this_00;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = (__this->fields).fixedDonGrow + (__this->fields).doneness;
  fVar4 = DAT_1823666f8;
  if (fVar3 <= DAT_1823666f8) {
    fVar4 = fVar3;
  }
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
  (__this->fields).doneness = fVar4;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZChefUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZChefUIPanel__ShowDoneness(__this_00,fVar4 * DAT_182365c88,(MethodInfo *)0x0);
  if ((__this->fields).isToss == false) {
    pfVar1 = &(__this->fields).tasSub;
    fVar3 = (__this->fields).fixedTasSub + (__this->fields).tasNumber;
    fVar4 = (__this->fields).tasMax;
    if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
      bVar2 = fVar4 < fVar3;
    }
    else {
      bVar2 = fVar3 < fVar4;
    }
    if (bVar2 || fVar3 == fVar4) {
      fVar4 = fVar3;
    }
    (__this->fields).tasNumber = fVar4;
  }
  if ((__this->fields).isCond == false) {
    pfVar1 = &(__this->fields).donSub;
    fVar3 = (__this->fields).fixedDonSub + (__this->fields).donNumber;
    fVar4 = (__this->fields).donMax;
    if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
      bVar2 = fVar4 < fVar3;
    }
    else {
      bVar2 = fVar3 < fVar4;
    }
    if (bVar2 || fVar3 == fVar4) {
      fVar4 = fVar3;
    }
    (__this->fields).donNumber = fVar4;
  }
  return;
}


// ==== ChefGameManager$$AddDoneness @ 181d44190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__AddDoneness(ChefGameManager_o *__this,float number,MethodInfo *method)

{
  RZChefUIPanel_o *__this_00;
  float fVar1;
  float fVar2;
  
  fVar2 = number + (__this->fields).doneness;
  fVar1 = DAT_1823666f8;
  if (fVar2 <= DAT_1823666f8) {
    fVar1 = fVar2;
  }
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  (__this->fields).doneness = fVar2;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZChefUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZChefUIPanel__ShowDoneness(__this_00,fVar2 * DAT_182365c88,(MethodInfo *)0x0);
  return;
}


// ==== ChefGameManager$$AddTaste @ 181d441f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__AddTaste(ChefGameManager_o *__this,float number,MethodInfo *method)

{
  RZChefUIPanel_o *__this_00;
  float fVar1;
  float fVar2;
  
  fVar2 = number + (__this->fields).taste;
  fVar1 = DAT_1823666f8;
  if (fVar2 <= DAT_1823666f8) {
    fVar1 = fVar2;
  }
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  (__this->fields).taste = fVar2;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZChefUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZChefUIPanel__ShowTaste(__this_00,fVar2 * DAT_182365c88,(MethodInfo *)0x0);
  return;
}


// ==== ChefGameManager$$OnToss @ 181d44250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__OnToss(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d582f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d582f = '\x01';
  }
  (__this->fields).isToss = true;
  uVar3 = STR_take_26de2a8;
  pUVar1 = (__this->fields).potAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d1a40 = pcVar2;
    }
    (*DAT_1826d1a40)(pUVar1,uVar3,1);
    uVar3 = STR_take_26de2a8;
    pUVar1 = (__this->fields).panAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d1a40 = pcVar2;
      }
      (*DAT_1826d1a40)(pUVar1,uVar3,1);
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb258 = pcVar2;
      }
      fVar4 = (float)(*DAT_1826cb258)();
      (__this->fields).tossTime = fVar4 + DAT_182365f58;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$EndTossAnimator @ 181d443f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__EndTossAnimator(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  RZChefUIPanel_o *pRVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_1826d58a4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a4 = '\x01';
  }
  uVar4 = STR_take_26de2a8;
  pUVar1 = (__this->fields).potAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d1a40 = pcVar3;
    }
    (*DAT_1826d1a40)(pUVar1,uVar4);
    pUVar1 = (__this->fields).panAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1a40 = pcVar3;
      }
      (*DAT_1826d1a40)(pUVar1);
      fVar6 = DAT_1823666f8;
      fVar5 = (__this->fields).donNumber + (__this->fields).doneness;
      if (DAT_1823666f8 < fVar5) {
        fVar5 = DAT_1823666f8;
      }
      if (fVar5 < 0.0) {
        fVar5 = 0.0;
      }
      (__this->fields).doneness = fVar5;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZChefUIPanel_o *)0x0) {
        RZChefUIPanel__ShowDoneness(pRVar2,fVar5 * DAT_182365c88,(MethodInfo *)0x0);
        fVar5 = (__this->fields).tasNumber + (__this->fields).taste;
        if (fVar5 <= fVar6) {
          fVar6 = fVar5;
        }
        fVar5 = 0.0;
        if (0.0 <= fVar6) {
          fVar5 = fVar6;
        }
        (__this->fields).taste = fVar5;
        pRVar2 = (__this->fields).UIPanel;
        if (pRVar2 != (RZChefUIPanel_o *)0x0) {
          RZChefUIPanel__ShowTaste(pRVar2,fVar5 * DAT_182365c88,(MethodInfo *)0x0);
          (__this->fields).isToss = false;
          ChefGameManager__ResetSaute(__this,(MethodInfo *)0x0);
          if ((__this->fields).gameover != false) {
            ChefGameManager__SauteEnd(__this,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$������� @ 181d44610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager_________(ChefGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  
  if (DAT_1826d58a1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10d9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_Chef_GetTiaoLiao_27346a0,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).GuoChan;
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
        (*DAT_1826ccce0)(lVar4,1);
        (__this->fields).isCond = true;
        ChefGameManager__OnSeason(__this,true,(MethodInfo *)0x0);
        if (DAT_1826cb258 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb258 = pcVar3;
        }
        fVar6 = (float)(*DAT_1826cb258)();
        (__this->fields).________ = fVar6 + DAT_182365f34;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$EndCondAnimator @ 181d447d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__EndCondAnimator(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RZChefUIPanel_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  pUVar1 = (__this->fields).GuoChan;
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
      (*DAT_1826ccce0)(lVar3);
      fVar6 = (__this->fields).delicious + (__this->fields).taste;
      fVar5 = DAT_1823666f8;
      if (fVar6 <= DAT_1823666f8) {
        fVar5 = fVar6;
      }
      fVar6 = 0.0;
      if (0.0 <= fVar5) {
        fVar6 = fVar5;
      }
      __this_00 = (__this->fields).UIPanel;
      (__this->fields).taste = fVar6;
      if (__this_00 != (RZChefUIPanel_o *)0x0) {
        RZChefUIPanel__ShowTaste(__this_00,fVar6 * DAT_182365c88,(MethodInfo *)0x0);
        (__this->fields).isCond = false;
        ChefGameManager__OnSeason(__this,false,(MethodInfo *)0x0);
        ChefGameManager__ResetSaute(__this,(MethodInfo *)0x0);
        if ((__this->fields).gameover != false) {
          ChefGameManager__SauteEnd(__this,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$TossSpoonComplete @ 181d44920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__TossSpoonComplete(ChefGameManager_o *__this,MethodInfo *method)

{
  ChefGameManager__ResetSaute(__this,(MethodInfo *)0x0);
  if ((__this->fields).gameover == false) {
    return;
  }
  ChefGameManager__SauteEnd(__this,(MethodInfo *)0x0);
  return;
}


// ==== ChefGameManager$$OnClickMouse @ 181d44950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__OnClickMouse(ChefGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  RZChefUIPanel_o *pRVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *pFVar5;
  UnityEngine_AudioSource_o *pUVar6;
  FrameWork_AudioManager_o *__this_00;
  intptr_t *piVar7;
  char cVar8;
  bool bVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  ChefChopCom_o *__this_01;
  System_Action_o *pSVar14;
  float fVar15;
  float fVar16;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  Il2CppMethodPointer local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (DAT_1826d5810 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5810 = '\x01';
  }
  local_48 = (Il2CppMethodPointer)0x0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826d4a70 = pcVar10;
  }
  cVar8 = (*DAT_1826d4a70)(0);
  if (cVar8 != '\0') {
    pSVar1 = (__this->fields).countlist;
    if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d450d7;
    if ((pSVar1->fields)._size < (__this->fields).ChopNumber) {
      if (DAT_1826cdb48 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdb48 = pcVar10;
      }
      lVar11 = (*DAT_1826cdb48)();
      local_88 = 0;
      local_80 = 0;
      if (DAT_1826d4ac8 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d4ac8 = pcVar10;
      }
      (*DAT_1826d4ac8)(&local_88);
      if (lVar11 == 0) goto LAB_181d450d7;
      local_68 = local_88;
      uStack_60 = CONCAT44(uStack_60._4_4_,local_80);
      puVar12 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(&local_88,lVar11);
      local_68 = *puVar12;
      uStack_60 = puVar12[1];
      local_58 = puVar12[2];
      cVar8 = UnityEngine_Physics__Raycast(&local_68,&local_48);
      if (cVar8 != '\0') {
        uVar13 = FUN_181c55cd0(&local_48);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar8 = UnityEngine_Object__op_Inequality(uVar13,0);
        if (cVar8 != '\0') {
          lVar11 = FUN_181c55cd0(&local_48);
          if (lVar11 == 0) goto LAB_181d450d7;
          uVar13 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar11,Method_UnityEngine_Component_GetComponent<ChefChopCom>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar8 = UnityEngine_Object__op_Inequality(uVar13,0);
          if (cVar8 != '\0') {
            lVar11 = FUN_181c55cd0(&local_48);
            if ((lVar11 == 0) ||
               (__this_01 = (ChefChopCom_o *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,
                                       Method_UnityEngine_Component_GetComponent<ChefChopCom>__),
               __this_01 == (ChefChopCom_o *)0x0)) goto LAB_181d450d7;
            bVar9 = ChefGameManager__JugdeClickChop
                              (__this,(__this_01->fields).ChopID,(MethodInfo *)0x0);
            pSVar1 = (__this->fields).countlist;
            if (bVar9) {
              if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
                FUN_180003cf0();
                ChefChopCom__LightToDark(__this_01,(MethodInfo *)0x0);
                ChefChopCom__LightToDark(__this_01,(MethodInfo *)0x0);
                ChefGameManager__GetChop(__this,(__this_01->fields).ChopID,(MethodInfo *)0x0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_00 = (pFVar4->fields).m_AudioManager,
                   __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                  FrameWork_AudioManager__PlaySound
                            (__this_00,STR_Chef_GetShiCai_2722110,(MethodInfo *)0x0);
                  pSVar1 = (__this->fields).countlist;
                  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
                    if ((pSVar1->fields)._size != 1) {
                      return;
                    }
                    pRVar2 = (__this->fields).UIPanel;
                    if (pRVar2 != (RZChefUIPanel_o *)0x0) {
                      RZChefUIPanel__ShowTipSpaceCC(pRVar2,true,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
              goto LAB_181d450d7;
            }
            if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d450d7;
            if ((__this->fields).ChopNumber <= (pSVar1->fields)._size) {
              pRVar2 = (__this->fields).UIPanel;
              if (pRVar2 == (RZChefUIPanel_o *)0x0) goto LAB_181d450d7;
              if (DAT_1826d5a7b == '\0') {
                local_68 = 0;
                uStack_60 = 0;
                local_58 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b800 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b804 + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d5a7b = '\x01';
              }
              if ((pRVar2->fields).isShowClickError == false) {
                pUVar3 = (pRVar2->fields).ClickErrorTip;
                if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_181d450d7;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar10 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cda70 = pcVar10;
                }
                lVar11 = (*DAT_1826cda70)(pUVar3);
                if (lVar11 == 0) goto LAB_181d450d7;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ccce0 = pcVar10;
                }
                (*DAT_1826ccce0)(lVar11,1);
                (pRVar2->fields).isShowClickError = true;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181d450d7;
                pFVar5 = (pFVar4->fields).m_CoroutineManager;
                pSVar14 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar7 = Method_RZChefUIPanel_<ShowClickError>b__50_0__;
                (pSVar14->fields).super.super.method_ptr =
                     *Method_RZChefUIPanel_<ShowClickError>b__50_0__;
                (pSVar14->fields).super.super.method = (intptr_t)piVar7;
                (pSVar14->fields).super.super.m_target = (Il2CppObject *)pRVar2;
                if (pFVar5 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_181d450d7;
                FrameWork_CoroutineManager__CallDelay
                          (pFVar5,DAT_18236609c,pSVar14,(MethodInfo *)0x0);
              }
            }
          }
        }
      }
    }
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar10 == (code *)0x0) {
      uVar13 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar13,0);
    }
    DAT_1826d4a60 = pcVar10;
  }
  cVar8 = (*DAT_1826d4a60)(0x20);
  if (cVar8 == '\0') {
    return;
  }
  pSVar1 = (__this->fields).countlist;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    pUVar6 = (__this->fields).m_chaocai;
    if (pUVar6 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      lVar11 = (*DAT_1826cda70)(pUVar6);
      if (lVar11 != 0) {
        UnityEngine_GameObject__SetActive(lVar11,1);
        pUVar6 = (__this->fields).m_chaocai;
        if (pUVar6 != (UnityEngine_AudioSource_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(pUVar6,1);
          pUVar6 = (__this->fields).m_chaocai;
          if (pUVar6 != (UnityEngine_AudioSource_o *)0x0) {
            if (DAT_1826d4260 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0(
                                             "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                             );
              if (pcVar10 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d4260 = pcVar10;
            }
            (*DAT_1826d4260)(pUVar6,0);
            (__this->fields).isCond = false;
            (__this->fields).isClickMouse = false;
            (__this->fields).isToss = false;
            if (DAT_1826cb258 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
              if (pcVar10 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb258 = pcVar10;
            }
            fVar15 = (float)(*DAT_1826cb258)();
            (__this->fields).sauteTime = fVar15;
            pRVar2 = (__this->fields).UIPanel;
            if (pRVar2 != (RZChefUIPanel_o *)0x0) {
              RZChefUIPanel__ShowTasAndDon(pRVar2,true,(MethodInfo *)0x0);
              pRVar2 = (__this->fields).UIPanel;
              if (pRVar2 != (RZChefUIPanel_o *)0x0) {
                RZChefUIPanel__SetChaoCaiTime(pRVar2,true,(MethodInfo *)0x0);
                pRVar2 = (__this->fields).UIPanel;
                fVar15 = (__this->fields).DishTime;
                if (DAT_1826cb258 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                  if (pcVar10 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cb258 = pcVar10;
                }
                fVar16 = (float)(*DAT_1826cb258)();
                if (pRVar2 != (RZChefUIPanel_o *)0x0) {
                  RZChefUIPanel__SettingTimeFloat
                            (pRVar2,fVar15 - (fVar16 - (__this->fields).sauteTime),(MethodInfo *)0x0
                            );
                  fVar15 = (__this->fields).donenessGrow;
                  if (DAT_1826cab38 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Time::get_fixedDeltaTime()");
                    if (pcVar10 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.Time::get_fixedDeltaTime()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cab38 = pcVar10;
                  }
                  fVar16 = (float)(*DAT_1826cab38)();
                  (__this->fields).fixedDonGrow = fVar16 * fVar15;
                  ChefGameManager__ResetSaute(__this,(MethodInfo *)0x0);
                  pRVar2 = (__this->fields).UIPanel;
                  if (pRVar2 != (RZChefUIPanel_o *)0x0) {
                    RZChefUIPanel__SetNaCaiTips(pRVar2,false,(MethodInfo *)0x0);
                    pRVar2 = (__this->fields).UIPanel;
                    if (pRVar2 != (RZChefUIPanel_o *)0x0) {
                      RZChefUIPanel__HideAllChopTip(pRVar2,(MethodInfo *)0x0);
                      pRVar2 = (__this->fields).UIPanel;
                      if (pRVar2 != (RZChefUIPanel_o *)0x0) {
                        RZChefUIPanel__ShowTipSpaceCC(pRVar2,false,(MethodInfo *)0x0);
                        pRVar2 = (__this->fields).UIPanel;
                        if (pRVar2 != (RZChefUIPanel_o *)0x0) {
                          RZChefUIPanel__ShowTipFAdd(pRVar2,true,(MethodInfo *)0x0);
                          pRVar2 = (__this->fields).UIPanel;
                          if (pRVar2 != (RZChefUIPanel_o *)0x0) {
                            RZChefUIPanel__ShowTipSpaceAdd(pRVar2,true,(MethodInfo *)0x0);
                            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                              pFVar5 = (pFVar4->fields).m_CoroutineManager;
                              pSVar14 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                              piVar7 = Method_ChefGameManager_<OnClickMouse>b__100_0__;
                              (pSVar14->fields).super.super.method_ptr =
                                   *Method_ChefGameManager_<OnClickMouse>b__100_0__;
                              (pSVar14->fields).super.super.method = (intptr_t)piVar7;
                              (pSVar14->fields).super.super.m_target = (Il2CppObject *)__this;
                              if (pFVar5 != (FrameWork_CoroutineManager_o *)0x0) {
                                FrameWork_CoroutineManager__CallDelay
                                          (pFVar5,DAT_182365c9c,pSVar14,(MethodInfo *)0x0);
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
LAB_181d450d7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$OnMouseMove @ 181d451d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__OnMouseMove(ChefGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ChefChopCom_o *com;
  undefined4 local_res18 [2];
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  if (DAT_1826d588c == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e34 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d588c = '\x01';
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdb48 = pcVar3;
  }
  lVar4 = (*DAT_1826cdb48)();
  local_58 = 0;
  local_50 = 0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4ac8 = pcVar3;
  }
  (*DAT_1826d4ac8)(&local_58);
  if (lVar4 == 0) goto LAB_181d4549b;
  local_88 = local_58;
  local_80 = local_50;
  puVar5 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(&local_58,lVar4,&local_88,0);
  local_78 = *puVar5;
  uStack_70 = *(undefined4 *)(puVar5 + 1);
  uStack_6c = *(undefined4 *)((longlong)puVar5 + 0xc);
  uStack_68 = (undefined4)puVar5[2];
  uStack_64 = (undefined4)((ulonglong)puVar5[2] >> 0x20);
  local_res18[0] = 0;
  if (DAT_1826d2e80 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d2e80 = pcVar3;
  }
  (*DAT_1826d2e80)(local_res18);
  local_88 = CONCAT44(uStack_68,uStack_6c);
  local_80 = uStack_64;
  local_58 = local_78;
  local_50 = uStack_70;
  cVar1 = FUN_181c550a0(local_res18,&local_58,&local_88,&local_38,DAT_1823668bc,0xfffffffb,0);
  if (cVar1 != '\0') {
    uVar6 = FUN_181c55cd0(&local_38);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(uVar6);
    if (cVar1 != '\0') {
      lVar4 = FUN_181c55cd0(&local_38);
      if (lVar4 == 0) {
LAB_181d4549b:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar4);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Inequality(uVar6);
      if (cVar1 != '\0') {
        lVar4 = FUN_181c55cd0(&local_38);
        if ((lVar4 == 0) ||
           (com = (ChefChopCom_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<ChefChopCom>__),
           com == (ChefChopCom_o *)0x0)) goto LAB_181d4549b;
        bVar2 = ChefGameManager__JugdeClickChop(__this,(com->fields).ChopID,(MethodInfo *)0x0);
        if (!bVar2) {
          com = (ChefChopCom_o *)0x0;
        }
        goto LAB_181d45457;
      }
    }
  }
  com = (ChefChopCom_o *)0x0;
LAB_181d45457:
  ChefGameManager__ShowChopTip(__this,com,(MethodInfo *)0x0);
  return;
}


// ==== ChefGameManager$$ShowChopTip @ 181d454d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ShowChopTip(ChefGameManager_o *__this,ChefChopCom_o *com,MethodInfo *method)

{
  ChefChopCom_o *pCVar1;
  RZChefUIPanel_o *pRVar2;
  char cVar3;
  
  if (DAT_1826d585e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d585e = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(com,0);
  if (cVar3 != '\0') {
    pCVar1 = (__this->fields).nowChefChop;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pCVar1,0);
    if (cVar3 != '\0') {
      pRVar2 = (__this->fields).UIPanel;
      pCVar1 = (__this->fields).nowChefChop;
      if ((pCVar1 != (ChefChopCom_o *)0x0) && (pRVar2 != (RZChefUIPanel_o *)0x0)) {
        RZChefUIPanel__ShowChopTip(pRVar2,(pCVar1->fields).ChopID + -1,false,(MethodInfo *)0x0);
        (__this->fields).nowChefChop = (ChefChopCom_o *)0x0;
        return;
      }
      goto LAB_181d4564e;
    }
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(com,0,0);
  if (cVar3 != '\0') {
    pRVar2 = (__this->fields).UIPanel;
    if ((com == (ChefChopCom_o *)0x0) || (pRVar2 == (RZChefUIPanel_o *)0x0)) {
LAB_181d4564e:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RZChefUIPanel__ShowChopTip(pRVar2,(com->fields).ChopID + -1,true,(MethodInfo *)0x0);
    (__this->fields).nowChefChop = com;
  }
  return;
}


// ==== ChefGameManager$$ResetSaute @ 181d45660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ResetSaute(ChefGameManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar3 = DAT_182367740;
  fVar6 = DAT_182366690;
  fVar2 = (__this->fields).DonenessDefault;
  fVar7 = (__this->fields).DonSubDefault;
  pfVar1 = &(__this->fields).doneness;
  if (*pfVar1 <= DAT_182366690 && DAT_182366690 != *pfVar1) {
    fVar9 = (float)((uint)fVar2 ^ DAT_182367740);
    fVar7 = (float)((uint)fVar7 ^ DAT_182367740);
    fVar8 = fVar2;
  }
  else {
    fVar8 = (float)((uint)fVar2 ^ DAT_182367740);
    fVar9 = fVar2;
  }
  (__this->fields).donNumber = fVar8;
  (__this->fields).donSub = fVar7;
  (__this->fields).donMax = fVar9;
  fVar2 = (__this->fields).TasteDefault;
  fVar8 = (__this->fields).TasSubDefault;
  pfVar1 = &(__this->fields).taste;
  if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
    fVar9 = (float)((uint)fVar2 ^ uVar3);
    fVar8 = (float)((uint)fVar8 ^ uVar3);
    fVar6 = fVar2;
  }
  else {
    fVar6 = (float)((uint)fVar2 ^ uVar3);
    fVar9 = fVar2;
  }
  (__this->fields).tasNumber = fVar6;
  (__this->fields).tasSub = fVar8;
  (__this->fields).tasMax = fVar9;
  if (DAT_1826cab38 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_fixedDeltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_fixedDeltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cab38 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cab38)();
  pcVar4 = DAT_1826cab38;
  fVar2 = (__this->fields).tasSub;
  (__this->fields).fixedDonSub = fVar6 * fVar7;
  if (pcVar4 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_fixedDeltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_fixedDeltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cab38 = pcVar4;
  }
  fVar7 = (float)(*pcVar4)();
  (__this->fields).fixedTasSub = fVar7 * fVar2;
  return;
}


// ==== ChefGameManager$$SauteEnd @ 181d457b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__SauteEnd(ChefGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_AudioSource_o *pUVar2;
  RZChefUIPanel_o *pRVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  int32_t id;
  int iVar6;
  int iVar7;
  code *pcVar8;
  longlong lVar9;
  System_Action_o *pCallback;
  undefined8 uVar10;
  int iVar11;
  UnityEngine_Transform_o *pUVar12;
  
  if (DAT_1826d5854 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e68 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5854 = '\x01';
  }
  pUVar2 = (__this->fields).m_chaocai;
  if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdea0 = pcVar8;
    }
    (*DAT_1826cdea0)(pUVar2);
    pRVar3 = (__this->fields).UIPanel;
    if (pRVar3 != (RZChefUIPanel_o *)0x0) {
      RZChefUIPanel__ShowTipFAdd(pRVar3,false,(MethodInfo *)0x0);
      pRVar3 = (__this->fields).UIPanel;
      if (pRVar3 != (RZChefUIPanel_o *)0x0) {
        RZChefUIPanel__ShowTipSpaceAdd(pRVar3,false,(MethodInfo *)0x0);
        pRVar3 = (__this->fields).UIPanel;
        if (pRVar3 != (RZChefUIPanel_o *)0x0) {
          RZChefUIPanel__ShowTipSpaceCC(pRVar3,false,(MethodInfo *)0x0);
          id = ChefGameManager__GetPoolID(__this,(__this->fields).countlist,(MethodInfo *)0x0);
          ChefGameManager__SetPool(__this,id,(MethodInfo *)0x0);
          ChefGameManager__ShowFood(__this,id,(MethodInfo *)0x0);
          iVar11 = 0;
          pUVar12 = (__this->fields).PotTrans;
          while (pUVar12 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ca918 = pcVar8;
            }
            iVar6 = (*DAT_1826ca918)(pUVar12);
            if (iVar6 <= iVar11) {
              (__this->fields).isSaute = false;
              pRVar3 = (__this->fields).UIPanel;
              if (pRVar3 != (RZChefUIPanel_o *)0x0) {
                RZChefUIPanel__SetChaoCaiTime(pRVar3,false,(MethodInfo *)0x0);
                piVar1 = &(__this->fields).needCount;
                *piVar1 = *piVar1 + -1;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar4->fields).m_CoroutineManager;
                  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar5 = Method_ChefGameManager_<SauteEnd>b__113_0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_ChefGameManager_<SauteEnd>b__113_0__;
                  (pCallback->fields).super.super.method = (intptr_t)piVar5;
                  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                    FrameWork_CoroutineManager__CallDelay
                              (__this_00,DAT_182366168,pCallback,(MethodInfo *)0x0);
                    if ((__this->fields).needCount != 0) {
                      ChefGameManager__ResetChef(__this,(MethodInfo *)0x0);
                    }
                    return;
                  }
                }
              }
              break;
            }
            iVar6 = 0;
            while( true ) {
              if ((__this->fields).PotTrans == (UnityEngine_Transform_o *)0x0) goto LAB_181d45a8e;
              lVar9 = UnityEngine_Transform__GetChild();
              if (lVar9 == 0) goto LAB_181d45a8e;
              iVar7 = UnityEngine_Transform__get_childCount(lVar9);
              pUVar12 = (__this->fields).PotTrans;
              if (iVar7 <= iVar6) break;
              if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_181d45a8e;
              lVar9 = UnityEngine_Transform__GetChild(pUVar12,iVar11);
              if (lVar9 == 0) goto LAB_181d45a8e;
              lVar9 = UnityEngine_Transform__GetChild(lVar9,iVar6);
              if (lVar9 == 0) goto LAB_181d45a8e;
              lVar9 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar9,0);
              if (lVar9 == 0) goto LAB_181d45a8e;
              UnityEngine_GameObject__SetActive(lVar9,0);
              iVar6 = iVar6 + 1;
            }
            iVar11 = iVar11 + 1;
          }
        }
      }
    }
  }
LAB_181d45a8e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$OnStop @ 181d45ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__OnStop(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  RZChefUIPanel_o *__this_01;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if ((__this->fields).isToss != false) {
    pUVar1 = (__this->fields).potAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_181d45c65;
    if (DAT_1826d1d00 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d1d00 = pcVar3;
    }
    (*DAT_1826d1d00)(pUVar1,0);
    pUVar1 = (__this->fields).panAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_181d45c65;
    if (DAT_1826d1d00 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d1d00 = pcVar3;
    }
    (*DAT_1826d1d00)(pUVar1,0);
  }
  (__this->fields).isSauteLoad = (__this->fields).isSaute;
  (__this->fields).isSaute = false;
  (__this->fields).enable = false;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb258)();
  (__this->fields).ftime = fVar5;
  if (DAT_1826d5840 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10db8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5840 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
LAB_181d45c65:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
  fVar5 = ChefGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar5 < DAT_182366598) {
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 == (RZChefUIPanel_o *)0x0) goto LAB_181d45c65;
    NetBarGameUIPanel__StopCountdownAnimator
              ((NetBarGameUIPanel_o *)__this_01,false,(MethodInfo *)0x0);
  }
  return;
}


// ==== ChefGameManager$$AudioStop @ 181d45ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__AudioStop(ChefGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5840 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10db8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5840 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ChefGameManager$$AudioContinue @ 181d45d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__AudioContinue(ChefGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d585b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10db0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10db4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d585b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ChefGameManager$$OnContinue @ 181d45dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__OnContinue(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  RZChefUIPanel_o *__this_01;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  (__this->fields).enable = true;
  (__this->fields).isSaute = (__this->fields).isSauteLoad;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb258)();
  fVar5 = fVar5 - (__this->fields).ftime;
  (__this->fields).startTime = (__this->fields).startTime + fVar5;
  (__this->fields).sauteTime = (__this->fields).sauteTime + fVar5;
  if ((__this->fields).isToss != false) {
    pUVar1 = (__this->fields).potAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_181d45fd8;
    if (DAT_1826d1d00 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d1d00 = pcVar3;
    }
    (*DAT_1826d1d00)(pUVar1,DAT_182365f50);
    pUVar1 = (__this->fields).panAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_181d45fd8;
    if (DAT_1826d1d00 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d1d00 = pcVar3;
    }
    (*DAT_1826d1d00)(pUVar1,DAT_182365f50);
    (__this->fields).________ = (__this->fields).________ + fVar5;
  }
  if ((__this->fields).isCond != false) {
    (__this->fields).tossTime = (__this->fields).tossTime + fVar5;
  }
  if (DAT_1826d585b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10db0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d585b = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
LAB_181d45fd8:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  fVar5 = ChefGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar5 < DAT_182366598) {
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 == (RZChefUIPanel_o *)0x0) goto LAB_181d45fd8;
    NetBarGameUIPanel__StopCountdownAnimator
              ((NetBarGameUIPanel_o *)__this_01,true,(MethodInfo *)0x0);
  }
  return;
}


// ==== ChefGameManager$$ShowTopUISmallGameSettlementTip @ 181d46010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__ShowTopUISmallGameSettlementTip(ChefGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  int32_t local_res8 [2];
  
  if (DAT_1826d585a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e88 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d585a = '\x01';
  }
  ChefGameManager__OnStop(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).m_chaocai;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pUVar1 = (__this->fields).m_bgm;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar1,0);
      pIVar5 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pIVar5,Method_System_Collections_Generic_List<string>__ctor__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar6 != (System_Object_array *)0x0) {
        if ((STR______0___2729a80 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR______0___2729a80,(((pSVar6->obj).klass)->_1).element_class),
           lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar6->m_Items[0] = STR______0___2729a80;
        local_res8[0] = (__this->fields).Number;
        pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar8,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((uint)pSVar6->max_length < 2) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar6->m_Items[1] = pIVar8;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar9 = LanguageTools__GetLanguage(__this_01,pSVar6,(MethodInfo *)0x0),
           pIVar5 != (Il2CppObject *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pIVar5,pSVar9,Method_System_Collections_Generic_List<string>_Add__);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar2->fields).m_UIManager;
            pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar6 != (System_Object_array *)0x0) {
              lVar7 = FUN_18011e180(pIVar5,(((pSVar6->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)pSVar6->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar6->m_Items[0] = pIVar5;
              pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar3 = Method_ChefGameManager_GameOver__;
              pIVar5[1].klass = (Il2CppClass *)*Method_ChefGameManager_GameOver__;
              pIVar5[2].monitor = puVar3;
              pIVar5[2].klass = (Il2CppClass *)__this;
              lVar7 = FUN_18011e180(pIVar5,(((pSVar6->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((uint)pSVar6->max_length < 2) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar6->m_Items[1] = pIVar5;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar6,(MethodInfo *)0x0);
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


// ==== ChefGameManager$$GetPoolID @ 181d463b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ChefGameManager__GetPoolID
                  (ChefGameManager_o *__this,System_Collections_Generic_List_int__o *_countlist,
                  MethodInfo *method)

{
  System_Collections_Generic_List_ChefPoolCfg__o *pSVar1;
  longlong lVar2;
  char cVar3;
  bool bVar4;
  longlong lVar5;
  ChefData_o *pCVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  longlong local_res20;
  
  uVar10 = 0;
  if (DAT_1826d5833 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e10 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5833 = '\x01';
  }
  if (_countlist != (System_Collections_Generic_List_int__o *)0x0) {
    if ((_countlist->fields)._size < 1) {
      return 0;
    }
    lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar5);
    uVar11 = 0;
    pCVar6 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pCVar6 != (ChefData_o *)0x0) {
      local_res20 = 0x20;
      lVar9 = 0x20;
      while (pSVar1 = (pCVar6->fields).arrPool,
            pSVar1 != (System_Collections_Generic_List_ChefPoolCfg__o *)0x0) {
        if ((pSVar1->fields)._size <= (int)uVar11) {
          if (lVar5 != 0) goto LAB_181d465e8;
          break;
        }
        iVar8 = 0;
        for (uVar7 = 0; (int)uVar7 < (_countlist->fields)._size; uVar7 = uVar7 + 1) {
          pCVar6 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
          if ((pCVar6 == (ChefData_o *)0x0) ||
             (pSVar1 = (pCVar6->fields).arrPool,
             pSVar1 == (System_Collections_Generic_List_ChefPoolCfg__o *)0x0)) goto LAB_181d4665b;
          if ((uint)(pSVar1->fields)._size <= uVar11) goto LAB_181d46653;
          lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar9 + -0x20);
          if (lVar2 == 0) goto LAB_181d4665b;
          if ((uint)(_countlist->fields)._size <= uVar7) goto LAB_181d46653;
          if (*(longlong *)(lVar2 + 0x30) == 0) goto LAB_181d4665b;
          cVar3 = FUN_180002540();
          if (cVar3 != '\0') {
            iVar8 = iVar8 + 1;
          }
        }
        pCVar6 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
        if ((pCVar6 == (ChefData_o *)0x0) ||
           (pSVar1 = (pCVar6->fields).arrPool,
           pSVar1 == (System_Collections_Generic_List_ChefPoolCfg__o *)0x0)) break;
        if ((uint)(pSVar1->fields)._size <= uVar11) goto LAB_181d46653;
        lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar9 + -0x20);
        if ((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x30), lVar2 == 0)) break;
        if (*(int *)(lVar2 + 0x18) <= iVar8) {
          pCVar6 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
          if ((pCVar6 == (ChefData_o *)0x0) ||
             (pSVar1 = (pCVar6->fields).arrPool,
             pSVar1 == (System_Collections_Generic_List_ChefPoolCfg__o *)0x0)) break;
          if ((uint)(pSVar1->fields)._size <= uVar11) goto LAB_181d46653;
          if ((*(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar9 + -0x20) == 0) ||
             (lVar5 == 0)) break;
          FUN_180003cf0(lVar5);
        }
        uVar11 = uVar11 + 1;
        lVar9 = lVar9 + 8;
        pCVar6 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
        if (pCVar6 == (ChefData_o *)0x0) break;
      }
    }
  }
LAB_181d4665b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d465e8:
  if ((int)*(uint *)(lVar5 + 0x18) <= (int)uVar10) {
    return 0;
  }
  if (*(uint *)(lVar5 + 0x18) <= uVar10) goto LAB_181d46653;
  bVar4 = ChefGameManager__ContainPoolsID
                    (__this,*(int32_t *)(local_res20 + *(longlong *)(lVar5 + 0x10)),
                     (MethodInfo *)0x0);
  if (bVar4) {
    if (uVar10 < *(uint *)(lVar5 + 0x18)) {
      return *(int32_t *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar10 * 4);
    }
LAB_181d46653:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  uVar10 = uVar10 + 1;
  local_res20 = local_res20 + 4;
  goto LAB_181d465e8;
}


// ==== ChefGameManager$$ChefComplete @ 181d46670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ChefGameManager__ChefComplete
                  (ChefGameManager_o *__this,int32_t _doneness,int32_t _taste,MethodInfo *method)

{
  System_Collections_Generic_List_ChefRankCfg__o *pSVar1;
  longlong lVar2;
  ChefData_o *pCVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d587c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10dcc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d587c = '\x01';
  }
  uVar5 = 0;
  pCVar3 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
  if (pCVar3 != (ChefData_o *)0x0) {
    lVar6 = 0x20;
    while (pSVar1 = (pCVar3->fields).arrRank,
          pSVar1 != (System_Collections_Generic_List_ChefRankCfg__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar5) {
        return 0;
      }
      pCVar3 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
      if ((pCVar3 == (ChefData_o *)0x0) ||
         (pSVar1 = (pCVar3->fields).arrRank,
         pSVar1 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar5) {
LAB_181d468cd:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x38), lVar2 == 0)) break;
      if (*(int *)(lVar2 + 0x18) == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (*(int *)(lVar2 + 0x20) <= _doneness) {
        pCVar3 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
        if ((pCVar3 == (ChefData_o *)0x0) ||
           (pSVar1 = (pCVar3->fields).arrRank,
           pSVar1 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0)) break;
        if ((uint)(pSVar1->fields)._size <= uVar5) goto LAB_181d468cd;
        lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
        if ((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x38), lVar2 == 0)) break;
        if (*(uint *)(lVar2 + 0x18) < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if (_doneness <= *(int *)(lVar2 + 0x24)) {
          pCVar3 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
          if ((pCVar3 == (ChefData_o *)0x0) ||
             (pSVar1 = (pCVar3->fields).arrRank,
             pSVar1 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0)) break;
          if ((uint)(pSVar1->fields)._size <= uVar5) goto LAB_181d468cd;
          lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
          if ((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x40), lVar2 == 0)) break;
          if (*(int *)(lVar2 + 0x18) == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          if (*(int *)(lVar2 + 0x20) <= _taste) {
            pCVar3 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
            if ((pCVar3 == (ChefData_o *)0x0) ||
               (pSVar1 = (pCVar3->fields).arrRank,
               pSVar1 == (System_Collections_Generic_List_ChefRankCfg__o *)0x0)) break;
            if ((uint)(pSVar1->fields)._size <= uVar5) goto LAB_181d468cd;
            lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
            if ((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x40), lVar2 == 0)) break;
            if (*(uint *)(lVar2 + 0x18) < 2) {
              uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar4,0);
            }
            if (_taste <= *(int *)(lVar2 + 0x24)) {
              return uVar5;
            }
          }
        }
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pCVar3 = ChefGameManager__get_Data(__this,(MethodInfo *)0x0);
      if (pCVar3 == (ChefData_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$.ctor @ 181d46910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager___ctor(ChefGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5877 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10ea4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5877 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).chopCount = pSVar1;
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).countlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ChefGameManager$$<AddGameUI>b__5_0 @ 181d469c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__<AddGameUI>b__5_0(ChefGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5830 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10e9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5830 = '\x01';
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        ChefGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChefGameManager$$<OnClickMouse>b__100_0 @ 181d46b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__<OnClickMouse>b__100_0(ChefGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).isSaute = true;
  return;
}


// ==== ChefGameManager$$<SauteEnd>b__113_0 @ 181d46b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChefGameManager__<SauteEnd>b__113_0(ChefGameManager_o *__this,MethodInfo *method)

{
  RZChefUIPanel_o *pRVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZChefUIPanel_o *)0x0) {
    RZChefUIPanel__ShowErrorPool(pRVar1,false,(MethodInfo *)0x0);
    pRVar1 = (__this->fields).UIPanel;
    if ((pRVar1 != (RZChefUIPanel_o *)0x0) &&
       (pUVar2 = (pRVar1->fields).scoreImg, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar2);
      if ((__this->fields).needCount == 0) {
        ChefGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


