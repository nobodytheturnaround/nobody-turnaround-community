// ==== RestaurantTableItem.<WalkIn>d__30$$MoveNext @ 18023d5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem_<WalkIn>d__30__MoveNext
               (RestaurantTableItem__WalkIn_d__30_o *__this,MethodInfo *method)

{
  FUN_181dbb610(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantTableItem.<WalkOut>d__31$$MoveNext @ 18023d5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem_<WalkOut>d__31__MoveNext
               (RestaurantTableItem__WalkOut_d__31_o *__this,MethodInfo *method)

{
  FUN_181dbc110(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantTableItem$$get_State @ 1802a9a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantTableItem__get_State(RestaurantTableItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._state;
}


// ==== RestaurantTableItem$$.ctor @ 181db9e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem___ctor
               (RestaurantTableItem_o *__this,int32_t tableId,bool isHavePeople,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar4;
  System_Collections_Generic_List_List_GameObject___o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b60 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b60 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_RestaurantOrderItem__o *)
           FUN_18011e230(System_Collections_Generic_List<RestaurantOrderItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<RestaurantOrderItem>__ctor__);
  (__this->fields).orderList = pSVar4;
  (__this->fields).totalTime = 45.0;
  (__this->fields)._mealTime = 0x1e;
  pSVar5 = (System_Collections_Generic_List_List_GameObject___o *)
           FUN_18011e230(System_Collections_Generic_List<List<GameObject>>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<List<GameObject>>__ctor__);
  (__this->fields)._npcList = pSVar5;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._restaurantSystem = (pFVar2->fields).restaurantSystem;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
      (__this->fields)._cfg = (pFVar3->fields).restaurantConfig;
      (__this->fields).tableId = tableId;
      (__this->fields).isHavePeople = isHavePeople;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTableItem$$GetNpc @ 181db9f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_GameObject__o *
RestaurantTableItem__GetNpc(RestaurantTableItem_o *__this,int32_t index,MethodInfo *method)

{
  RestaurantGameManager_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b19 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f694 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b19 = '\x01';
  }
  switch(index) {
  case 1:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc1;
    }
    break;
  case 2:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc2;
    }
    break;
  case 3:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc3;
    }
    break;
  case 4:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc4;
    }
    break;
  case 5:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc5;
    }
    break;
  case 6:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc6;
    }
    break;
  case 7:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc7;
    }
    break;
  case 8:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc8;
    }
    break;
  case 9:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc9;
    }
    break;
  case 10:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc10;
    }
    break;
  case 0xb:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc11;
    }
    break;
  case 0xc:
    pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RestaurantGameManager_o *)0x0) {
      return (pRVar1->fields).npc12;
    }
    break;
  default:
    return (System_Collections_Generic_List_GameObject__o *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTableItem$$��������� @ 181dba270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem___________
               (RestaurantTableItem_o *__this,int32_t index,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_List_GameObject___o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826d5b22 == '\0') {
    local_50 = (System_Collections_Generic_List_List_GameObject___o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f68c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b22 = '\x01';
  }
  pSVar2 = (__this->fields)._npcList;
  if (pSVar2 == (System_Collections_Generic_List_List_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar2->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar2,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_50 = pSVar2;
  do {
    cVar5 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<List<GameObject>>_MoveNext__
                         );
    lVar4 = local_28;
    if (cVar5 == '\0') {
      return;
    }
    uVar6 = 0;
    if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    for (; uVar1 = *(uint *)(lVar4 + 0x18), (int)uVar6 < (int)uVar1; uVar6 = uVar6 + 1) {
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar4 + 0x10) + 0x20 + (longlong)(int)uVar6 * 8);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar3,uVar6 == index,0);
    }
  } while( true );
}


// ==== RestaurantTableItem$$������ @ 181dba3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem________(RestaurantTableItem_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *plStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  RestaurantTableItem_o *pRStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5af4 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6b4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af4 = '\x01';
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  pRStack_40 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dba4ab;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dba4ab:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_181c9eb90(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantTableItem_<WalkIn>d__30>__
               );
  return;
}


// ==== RestaurantTableItem$$WalkOut @ 181dba510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem__WalkOut(RestaurantTableItem_o *__this,MethodInfo *method)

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
  RestaurantTableItem_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826d5b54 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6bc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b54 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dba5cf;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dba5cf:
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
  FUN_181c9ec80(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantTableItem_<WalkOut>d__31>__
               );
  return;
}


// ==== RestaurantTableItem$$WalkEnd @ 181dba630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem__WalkEnd
               (RestaurantTableItem_o *__this,int32_t seatIndex,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_List_GameObject___o *pSVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  longlong lVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  int32_t value;
  uint uVar8;
  longlong lVar9;
  
  uVar8 = 0;
  if (DAT_1826d5b1c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b1c = '\x01';
  }
  iVar5 = (__this->fields)._state;
  if (iVar5 == 1) {
    pSVar2 = (__this->fields)._npcList;
    if (pSVar2 != (System_Collections_Generic_List_List_GameObject___o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= (uint)seatIndex) {
LAB_181dba7ac:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar3 = ((pSVar2->fields)._items)->m_Items[seatIndex];
      if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        lVar9 = 0x20;
        for (; uVar1 = (pSVar3->fields)._size, (int)uVar8 < (int)uVar1; uVar8 = uVar8 + 1) {
          if (uVar1 <= uVar8) goto LAB_181dba7ac;
          lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar9 + -0x20);
          if (lVar4 == 0) goto LAB_181dba7b4;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar6;
          }
          (*DAT_1826ccce0)(lVar4);
          lVar9 = lVar9 + 8;
        }
        iVar5 = (__this->fields)._walkEndNum + 1;
        (__this->fields)._walkEndNum = iVar5;
        pSVar2 = (__this->fields)._npcList;
        if (pSVar2 != (System_Collections_Generic_List_List_GameObject___o *)0x0) {
          if (iVar5 != (pSVar2->fields)._size) {
            return;
          }
          value = 2;
          goto LAB_181dba6d8;
        }
      }
    }
  }
  else {
    if (iVar5 != 7) {
      return;
    }
    iVar5 = (__this->fields)._walkEndNum + 1;
    (__this->fields)._walkEndNum = iVar5;
    pSVar2 = (__this->fields)._npcList;
    if (pSVar2 != (System_Collections_Generic_List_List_GameObject___o *)0x0) {
      if (iVar5 != (pSVar2->fields)._size) {
        return;
      }
      value = 8;
LAB_181dba6d8:
      RestaurantTableItem__set_State(__this,value,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181dba7b4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTableItem$$set_State @ 181dba7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem__set_State(RestaurantTableItem_o *__this,int32_t value,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  RestaurantUIPanel_o *pRVar3;
  UnityEngine_GameObject_o *pUVar4;
  RestaurantSystem_o *__this_00;
  UnityEngine_Animator_o *animator;
  System_Collections_Generic_Dictionary_string__int__o *pSVar5;
  RestaurantGameManager_o *pRVar6;
  System_Collections_Generic_List_Transform__o *pSVar7;
  UnityEngine_Transform_o *pUVar8;
  undefined8 uVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int32_t index;
  longlong lVar14;
  RestaurantPlayer_o *__this_01;
  code *pcVar15;
  undefined8 uVar16;
  System_Collections_Generic_List_GameObject__o *pSVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  uint uVar22;
  longlong lVar23;
  int local_res10 [2];
  longlong *local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  UnityEngine_Vector3_Fields local_d8;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  ulonglong local_a8;
  longlong *plStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  RestaurantTableItem_o *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 local_48 [16];
  
  if (DAT_1826d5b05 == '\0') {
    local_f8 = (longlong *)0x0;
    uStack_f0 = 0;
    uStack_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b05 = '\x01';
  }
  (__this->fields)._state = value;
  if (value == 1) {
    (__this->fields).totalTime = 3.4028235e+38;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar15 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cef00 = pcVar15;
    }
    iVar13 = (*DAT_1826cef00)(2);
    iVar12 = 0;
    if (0 < iVar13) {
      do {
        uVar22 = 0;
        pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
        if (pRVar6 == (RestaurantGameManager_o *)0x0) goto LAB_181dbb0a7;
        pSVar7 = (pRVar6->fields).tables;
        uVar1 = (__this->fields).tableId;
        if (pSVar7 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_181dbb0a7;
        if ((uint)(pSVar7->fields)._size <= uVar1) {
LAB_181dbb0ad:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar8 = ((pSVar7->fields)._items)->m_Items[(int)uVar1];
        if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_181dbb0a7;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar15 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cdc30 = pcVar15;
        }
        lVar14 = (*DAT_1826cdc30)(pUVar8);
        iVar12 = iVar12 + 1;
        local_res10[0] = iVar12;
        uVar16 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar16 = System_String__Concat(STR_npc_npc_0_2723fa8,uVar16);
        if (lVar14 == 0) goto LAB_181dbb0a7;
        uVar16 = UnityEngine_Transform__Find(lVar14,uVar16);
        pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
        local_d8._0_8_ = uVar16;
        if (pRVar6 == (RestaurantGameManager_o *)0x0) goto LAB_181dbb0a7;
        iVar2 = (pRVar6->fields).npcNum;
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar15 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cef00 = pcVar15;
        }
        index = (*DAT_1826cef00)(1,iVar2 + 1);
        lVar14 = FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (lVar14,Method_System_Collections_Generic_List<GameObject>__ctor__);
        lVar23 = 0x20;
        do {
          pSVar17 = RestaurantTableItem__GetNpc(__this,index,(MethodInfo *)0x0);
          if (pSVar17 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dbb0a7;
          if ((uint)(pSVar17->fields)._size <= uVar22) goto LAB_181dbb0ad;
          uVar9 = *(undefined8 *)((longlong)((pSVar17->fields)._items)->m_Items + lVar23 + -0x20);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar18 = UnityEngine_Object__Instantiate<object>
                             (uVar9,uVar16,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (lVar18 == 0) goto LAB_181dbb0a7;
          lVar19 = UnityEngine_GameObject__get_transform(lVar18,0);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar20 = (undefined8 *)UnityEngine_Vector3__get_zero(local_48,0);
          if (lVar19 == 0) goto LAB_181dbb0a7;
          local_c8 = *puVar20;
          local_c0 = *(undefined4 *)(puVar20 + 1);
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar15 == (code *)0x0) {
              uVar16 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826ca9c0 = pcVar15;
          }
          (*DAT_1826ca9c0)(lVar19,&local_c8);
          lVar19 = UnityEngine_GameObject__get_transform(lVar18,0);
          puVar20 = (undefined8 *)UnityEngine_Vector3__get_one(&local_f8,0);
          if (lVar19 == 0) goto LAB_181dbb0a7;
          local_b8 = *puVar20;
          local_b0 = *(undefined4 *)(puVar20 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar15 == (code *)0x0) {
              uVar16 = FUN_180116240(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cae70 = pcVar15;
          }
          (*DAT_1826cae70)(lVar19,&local_b8);
          UnityEngine_GameObject__SetActive(lVar18,0,0);
          if (lVar14 == 0) goto LAB_181dbb0a7;
          System_Collections_Generic_List<lossItemInfo>__Add(lVar14,lVar18);
          uVar22 = uVar22 + 1;
          lVar23 = lVar23 + 8;
          uVar16 = local_d8._0_8_;
        } while ((int)uVar22 < 4);
        if ((__this->fields)._npcList == (System_Collections_Generic_List_List_GameObject___o *)0x0)
        goto LAB_181dbb0a7;
        System_Collections_Generic_List<lossItemInfo>__Add();
      } while (iVar12 < iVar13);
    }
    if (DAT_1826d5af4 == '\0') {
      local_f8 = (longlong *)0x0;
      uStack_f0 = 0;
      uStack_e8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6b0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6b4 + DAT_1826bf490),&local_f8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5af4 = '\x01';
    }
    local_a8 = 0;
    plStack_a0 = (longlong *)0x0;
    uStack_98 = 0;
    uStack_90 = 0;
    uStack_88 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    local_80 = __this;
    lVar14 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar14 != 0) {
      if (((*(longlong *)(lVar14 + 0x40) != 0) &&
          (plVar21 = *(longlong **)(*(longlong *)(lVar14 + 0x40) + 0x18), plVar21 != (longlong *)0x0
          )) || (plVar21 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                plVar21 != (longlong *)0x0)) {
        (**(code **)(*plVar21 + 400))(plVar21,*(undefined8 *)(*plVar21 + 0x198));
      }
      uStack_f0 = 0;
      uStack_e8 = 0;
      uStack_e0 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      local_a8 = CONCAT44(local_a8._4_4_,0xffffffff);
      local_f8 = plVar21;
      plStack_a0 = plVar21;
      FUN_181c9eb90(&local_f8,&local_a8,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantTableItem_<WalkIn>d__30>__
                   );
      return;
    }
    goto LAB_181dbb0a7;
  }
  if (value == 2) {
    (__this->fields).curTime = 0.0;
    pSVar5 = (__this->fields)._cfg;
    if (pSVar5 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_181dbb0a7;
    iVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar5,STR_WaiterTIme_26d62f8);
    (__this->fields).totalTime = (float)iVar12;
    pRVar3 = (__this->fields)._ui;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Inequality(pRVar3,0);
    if (cVar11 != '\0') {
      pRVar3 = (__this->fields)._ui;
      if (pRVar3 == (RestaurantUIPanel_o *)0x0) goto LAB_181dbb0a7;
      RestaurantUIPanel__CalcTableStateUi(pRVar3,(__this->fields).tableId,(MethodInfo *)0x0);
    }
    if ((__this->fields)._restaurantSystem == (RestaurantSystem_o *)0x0) goto LAB_181dbb0a7;
  }
  else {
    if (value != 3) {
      if (value == 4) {
        RestaurantTableItem___________(__this,1,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).waiter;
        if ((pUVar4 != (UnityEngine_GameObject_o *)0x0) &&
           (lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar4,
                                Method_UnityEngine_GameObject_GetComponent<RestaurantPlayer>__),
           lVar14 != 0)) {
          if (DAT_1826c2fdb == '\0') {
            local_f8 = (longlong *)0x0;
            uStack_f0 = 0;
            uStack_e8 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f450 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f454 + DAT_1826bf490),
                          &local_f8);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c2fdb = '\x01';
          }
          animator = *(UnityEngine_Animator_o **)(lVar14 + 0x30);
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          Tools__ForceCrossFade(animator,STR_order_26d6ae8,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
          (__this->fields).curTime = 0.0;
          pSVar5 = (__this->fields)._cfg;
          if (pSVar5 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
            iVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                               (pSVar5,STR_OrderDishTIme_271d290,
                                Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                               );
            (__this->fields).totalTime = (float)iVar12;
            return;
          }
        }
      }
      else if (value == 5) {
        (__this->fields).curTime = 0.0;
        (__this->fields).totalTime = (float)(__this->fields)._mealTime;
        RestaurantTableItem___________(__this,0,(MethodInfo *)0x0);
        (__this->fields).haveOrdered = true;
        pUVar4 = (__this->fields).waiter;
        if ((pUVar4 != (UnityEngine_GameObject_o *)0x0) &&
           (__this_01 = (RestaurantPlayer_o *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (pUVar4,
                                   Method_UnityEngine_GameObject_GetComponent<RestaurantPlayer>__),
           __this_01 != (RestaurantPlayer_o *)0x0)) {
          (__this_01->fields)._isOrderOver = true;
          local_d8.x = (__this_01->fields)._oriPos.fields.x;
          local_d8.y = (__this_01->fields)._oriPos.fields.y;
          local_d8.z = (__this_01->fields)._oriPos.fields.z;
          RestaurantPlayer__MoveTo
                    (__this_01,(UnityEngine_Vector3_o *)&local_d8,(UnityEngine_GameObject_o *)0x0,-1
                     ,(MethodInfo *)0x0);
          __this_00 = (__this->fields)._restaurantSystem;
          if (__this_00 != (RestaurantSystem_o *)0x0) {
            bVar10 = RestaurantSystem__TableOrderStart
                               (__this_00,(__this->fields).tableId,(MethodInfo *)0x0);
            if (!bVar10) {
              return;
            }
            if ((__this->fields)._restaurantSystem != (RestaurantSystem_o *)0x0) {
              return;
            }
          }
        }
      }
      else {
        if (value == 6) {
          RestaurantTableItem___________(__this,2,(MethodInfo *)0x0);
          return;
        }
        if (value != 7) {
          if (value == 8) {
            (__this->fields).totalTime = 3.4028235e+38;
            RestaurantTableItem__Reset(__this,(MethodInfo *)0x0);
            return;
          }
          return;
        }
        (__this->fields).totalTime = 3.4028235e+38;
        pRVar3 = (__this->fields)._ui;
        if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
          RestaurantUIPanel__DelTableUi(pRVar3,(__this->fields).tableId,(MethodInfo *)0x0);
          if (DAT_1826d5b54 == '\0') {
            local_f8 = (longlong *)0x0;
            uStack_f0 = 0;
            uStack_e8 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6b8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6bc + DAT_1826bf490),
                          &local_f8);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5b54 = '\x01';
          }
          local_a8 = (ulonglong)(uint)local_a8;
          local_78 = 0;
          uStack_70 = 0;
          local_80 = __this;
          lVar14 = System_Threading_Thread__get_CurrentThread(0);
          if (lVar14 != 0) {
            if (((*(longlong *)(lVar14 + 0x40) != 0) &&
                (plStack_a0 = *(longlong **)(*(longlong *)(lVar14 + 0x40) + 0x18),
                plStack_a0 != (longlong *)0x0)) ||
               (plStack_a0 = (longlong *)
                             System_Threading_SynchronizationContext__GetThreadLocalContext(0),
               plStack_a0 != (longlong *)0x0)) {
              (**(code **)(*plStack_a0 + 400))(plStack_a0,*(undefined8 *)(*plStack_a0 + 0x198));
            }
            uStack_f0 = 0;
            uStack_e8 = 0;
            uStack_e0 = 0;
            uStack_98 = 0;
            uStack_90 = 0;
            uStack_88 = 0;
            local_a8 = CONCAT44(local_a8._4_4_,0xffffffff);
            local_f8 = plStack_a0;
            FUN_181c9ec80(&local_f8,&local_a8,
                          Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantTableItem_<WalkOut>d__31>__
                         );
            return;
          }
        }
      }
      goto LAB_181dbb0a7;
    }
    (__this->fields).totalTime = 3.4028235e+38;
  }
  pRVar3 = (__this->fields)._ui;
  if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
    RestaurantUIPanel__SetTableUiColor(pRVar3,(__this->fields).tableId,(MethodInfo *)0x0);
    return;
  }
LAB_181dbb0a7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTableItem$$GuestWalkIn @ 181dbb120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem__GuestWalkIn(RestaurantTableItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *pSVar3;
  RestaurantSystem_o *pRVar4;
  RestaurantUIPanel_o *pRVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b27 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f69c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b27 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pRVar5 = (RestaurantUIPanel_o *)
             FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,0x91,Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__);
    (__this->fields)._ui = pRVar5;
    RestaurantTableItem__Reset(__this,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      pSVar3 = (pFVar2->fields).restaurantBorn;
      pRVar4 = (__this->fields)._restaurantSystem;
      if ((pRVar4 != (RestaurantSystem_o *)0x0) &&
         (pSVar3 != (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)0x0))
      {
        lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar3,(pRVar4->fields).hour);
        if (lVar6 != 0) {
          (__this->fields)._mealTime = *(int32_t *)(lVar6 + 0x2c);
          RestaurantTableItem__set_State(__this,1,(MethodInfo *)0x0);
          (__this->fields).isHavePeople = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantTableItem$$AddMenu @ 181dbb240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem__AddMenu
               (RestaurantTableItem_o *__this,RestaurantOrderItem_o *order,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5afc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f684 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5afc = '\x01';
  }
  pSVar1 = (__this->fields).orderList;
  if (pSVar1 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,order,Method_System_Collections_Generic_List<RestaurantOrderItem>_Add__);
  return;
}


// ==== RestaurantTableItem$$Reset @ 181dbb2e0

/* WARNING: Removing unreachable block (ram,0x000181dbb5ec) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantTableItem__Reset(RestaurantTableItem_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar2;
  RestaurantUIPanel_o *pRVar3;
  System_Collections_Generic_List_List_GameObject___o *pSVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int local_b8 [4];
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  System_Collections_Generic_List_List_GameObject___o *local_90;
  int *local_88;
  System_Collections_Generic_List_List_GameObject___o **local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  System_Collections_Generic_List_List_GameObject___o *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined8 local_50;
  
  if (DAT_1826d5b59 == '\0') {
    local_a8 = (System_Collections_Generic_List_List_GameObject___o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6a4 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b59 = '\x01';
  }
  iVar6 = -1;
  (__this->fields).isHavePeople = false;
  pSVar2 = (__this->fields).orderList;
  local_88 = local_b8;
  if (pSVar2 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
    iVar7 = (pSVar2->fields)._size;
    if (0 < iVar7) {
      System_Array__Clear((pSVar2->fields)._items,0,iVar7,0);
      (pSVar2->fields)._size = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (__this->fields).curTime = 0.0;
    (__this->fields).isSpecial = false;
    (__this->fields).haveOrdered = false;
    (__this->fields).waiter = (UnityEngine_GameObject_o *)0x0;
    (__this->fields)._state = 0;
    (__this->fields).dishesTypeNumExcept = 0;
    (__this->fields).dishesTypeNumReal = 0;
    (__this->fields).dishesNumExcept1 = 0;
    (__this->fields).dishesNumReal1 = 0;
    (__this->fields).dishesNumExcept2 = 0;
    (__this->fields).dishesNumReal2 = 0;
    (__this->fields).dishesNumExcept3 = 0;
    (__this->fields).dishesNumReal3 = 0;
    (__this->fields).dishesNumExcept4 = 0;
    (__this->fields).dishesNumReal4 = 0;
    (__this->fields).dishesNumRealCanDo = 0;
    pRVar3 = (__this->fields)._ui;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pRVar3,0);
    if (cVar5 != '\0') {
      pRVar3 = (__this->fields)._ui;
      if (pRVar3 == (RestaurantUIPanel_o *)0x0) goto LAB_181dbb5e6;
      RestaurantUIPanel__DelTableUi(pRVar3,(__this->fields).tableId,(MethodInfo *)0x0);
    }
    local_80 = &(__this->fields)._npcList;
    pSVar4 = *local_80;
    if (pSVar4 != (System_Collections_Generic_List_List_GameObject___o *)0x0) {
      uStack_6c = (pSVar4->fields)._version;
      lStack_a0 = (ulonglong)uStack_6c << 0x20;
      local_98 = 0;
      local_a8._0_4_ = SUB84(pSVar4,0);
      local_a8._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_78 = (undefined4)local_a8;
      uStack_74 = local_a8._4_4_;
      uStack_70 = 0;
      local_68 = (System_Collections_Generic_List_List_GameObject___o *)0x0;
      local_a8 = pSVar4;
      while( true ) {
        cVar5 = FUN_180c27ae0(&local_78,
                              Method_System_Collections_Generic_List_Enumerator<List<GameObject>>_MoveNext__
                             );
        pSVar4 = local_68;
        if (cVar5 == '\0') break;
        local_90 = local_68;
        if (local_68 == (System_Collections_Generic_List_List_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_a8 = local_68;
        uStack_54 = (local_68->fields)._version;
        lStack_a0 = (ulonglong)uStack_54 << 0x20;
        local_98 = 0;
        local_a8._0_4_ = SUB84(local_68,0);
        local_a8._4_4_ = (undefined4)((ulonglong)local_68 >> 0x20);
        local_60 = (undefined4)local_a8;
        uStack_5c = local_a8._4_4_;
        uStack_58 = 0;
        local_50 = 0;
        local_a8 = pSVar4;
        while (cVar5 = FUN_180c27ae0(&local_60,
                                     Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                    ), cVar5 != '\0') {
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(local_50,0);
        }
        iVar7 = iVar6 + 1;
        local_b8[(longlong)iVar6 + 1] = 0xe9;
        if (((iVar7 != -1) && (local_b8[iVar7] == 0xe9)) && (-1 < iVar7)) {
          iVar7 = iVar6;
        }
        iVar6 = iVar7;
        FUN_180002ab0(pSVar4);
      }
      local_b8[(longlong)iVar6 + 1] = 0x108;
      pSVar4 = *local_80;
      if (pSVar4 != (System_Collections_Generic_List_List_GameObject___o *)0x0) {
        iVar6 = (pSVar4->fields)._size;
        if (0 < iVar6) {
          System_Array__Clear((pSVar4->fields)._items,0,iVar6,0);
          (pSVar4->fields)._size = 0;
        }
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (__this->fields)._walkEndNum = 0;
        (__this->fields).isForceOut = false;
        return;
      }
    }
  }
LAB_181dbb5e6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


