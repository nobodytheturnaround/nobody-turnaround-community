// ==== SceneObjectActive$$Awake @ 1809475c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneObjectActive__Awake(SceneObjectActive_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f17 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40d9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f17 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_SceneObjectActive_CheckisActive__;
    (pCallback->fields).super.super.method_ptr = *Method_SceneObjectActive_CheckisActive__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x139e,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneObjectActive$$CheckisActive @ 1809476d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneObjectActive__CheckisActive
               (SceneObjectActive_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_String_o *pSVar4;
  bool bVar5;
  uint16_t *puVar6;
  int iVar7;
  uint16_t *puVar8;
  longlong lVar9;
  
  if (DAT_1826c4eb7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40db0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_18094789c;
  pPVar3 = (pFVar2->fields).PlayerConf;
  bVar5 = SceneObjectActive__CheckCondition(__this,(MethodInfo *)0x0);
  if (!bVar5) goto LAB_180947885;
  pSVar4 = (__this->fields).DayCheck;
  if (pSVar4 != STR_0_26d6b90) {
    if (((pSVar4 != (System_String_o *)0x0) && (STR_0_26d6b90 != (System_String_o *)0x0)) &&
       (iVar7 = (pSVar4->fields).m_stringLength, iVar7 == (STR_0_26d6b90->fields).m_stringLength)) {
      puVar6 = &(pSVar4->fields).m_firstChar;
      puVar8 = &(STR_0_26d6b90->fields).m_firstChar;
      for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
        if (((*(longlong *)puVar6 != *(longlong *)puVar8) ||
            (*(longlong *)(puVar6 + 4) != *(longlong *)(puVar8 + 4))) ||
           (*(longlong *)(puVar6 + 8) != *(longlong *)(puVar8 + 8))) {
          bVar5 = false;
          goto LAB_1809477ff;
        }
        puVar6 = puVar6 + 0xc;
        puVar8 = puVar8 + 0xc;
      }
      if (0 < iVar7) {
        lVar9 = (longlong)puVar8 - (longlong)puVar6;
        do {
          if (*(int *)puVar6 != *(int *)(lVar9 + (longlong)puVar6)) break;
          puVar6 = puVar6 + 2;
          iVar7 = iVar7 + -2;
        } while (0 < iVar7);
      }
      bVar5 = iVar7 < 1;
LAB_1809477ff:
      if (bVar5) goto LAB_180947811;
    }
    bVar5 = SceneObjectActive__CheckDay(__this,(MethodInfo *)0x0);
    if (!bVar5) {
LAB_180947885:
      SceneObjectActive__SetEnable(__this,false,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180947811:
  if (pPVar3 != (PlayerConf_o *)0x0) {
    iVar7 = (pPVar3->fields).hour;
    if (iVar7 - 7U < 10) {
      SceneObjectActive__SetEnable(__this,(__this->fields).isDay,(MethodInfo *)0x0);
    }
    else {
      if (iVar7 - 0x11U < 4) {
        SceneObjectActive__SetEnable(__this,(__this->fields).isDusk,(MethodInfo *)0x0);
        return;
      }
      if (0x14 < iVar7) {
        SceneObjectActive__SetEnable(__this,(__this->fields).isNight,(MethodInfo *)0x0);
        return;
      }
    }
    return;
  }
LAB_18094789c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneObjectActive$$CheckDay @ 1809478b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SceneObjectActive__CheckDay(SceneObjectActive_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *__this_00;
  System_String_o *pSVar3;
  int iVar4;
  int iVar5;
  int32_t iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4f58 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40da8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40dac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f58 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).PlayerConf;
    pSVar3 = (__this->fields).DayCheck;
    lVar7 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x18) == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      *(undefined2 *)(lVar7 + 0x20) = 0x7c;
      if (pSVar3 != (System_String_o *)0x0) {
        lVar7 = System_String__SplitInternal(pSVar3,lVar7,0x7fffffff,0,0);
        bVar13 = false;
        uVar12 = 0;
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        do {
          while( true ) {
            if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar12) {
              return bVar13;
            }
            if (*(uint *)(lVar7 + 0x18) <= uVar12) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            lVar9 = *(longlong *)(lVar7 + 0x20 + (longlong)(int)uVar12 * 8);
            lVar8 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar8 + 0x18) == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            *(undefined2 *)(lVar8 + 0x20) = 0x2c;
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar9 = System_String__SplitInternal(lVar9,lVar8,0x7fffffff,0,0);
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar9 + 0x18) == 2) break;
LAB_180947ace:
            uVar12 = uVar12 + 1;
          }
          uVar11 = *(undefined8 *)(lVar9 + 0x20);
          uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar4 = System_Number__ParseInt32(uVar11,7,uVar10);
          if (*(uint *)(lVar9 + 0x18) < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          uVar11 = *(undefined8 *)(lVar9 + 0x28);
          uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar5 = System_Number__ParseInt32(uVar11,7,uVar10);
          if (__this_00 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar6 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
          if ((iVar6 < iVar4) ||
             (iVar6 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0), iVar5 < iVar6))
          goto LAB_180947ace;
          bVar13 = true;
          uVar12 = uVar12 + 1;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneObjectActive$$SetEnable @ 180947b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneObjectActive__SetEnable(SceneObjectActive_o *__this,bool isEnable,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (isEnable) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(__this);
    if (lVar3 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cc9b8 = pcVar2;
      }
      cVar1 = (*DAT_1826cc9b8)(lVar3);
      if (cVar1 != '\0') {
        return;
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(__this);
      if (lVar3 != 0) {
        UnityEngine_GameObject__SetActive(lVar3,1,0);
        return;
      }
    }
  }
  else {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(__this);
    if (lVar3 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cc9b8 = pcVar2;
      }
      cVar1 = (*DAT_1826cc9b8)(lVar3);
      if (cVar1 != '\0') {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(__this);
        if (lVar3 == 0) goto LAB_180947cd5;
        UnityEngine_GameObject__SetActive(lVar3,0,0);
      }
      return;
    }
  }
LAB_180947cd5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneObjectActive$$CheckCondition @ 180947d70

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SceneObjectActive__CheckCondition(SceneObjectActive_o *__this,MethodInfo *method)

{
  int iVar1;
  BirthConInfo_o *pBVar2;
  System_String_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_TaskManager_o *pFVar7;
  System_Collections_Generic_List_string__o *pSVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int32_t iVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  System_Collections_Generic_List_BirthConInfo__o *pSVar18;
  bool bVar19;
  uint uVar20;
  longlong lVar21;
  uint uVar22;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4ee1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40da4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee1 = '\x01';
  }
  pSVar18 = (__this->fields).birthconditionlist;
  if (pSVar18 == (System_Collections_Generic_List_BirthConInfo__o *)0x0) {
LAB_18094845b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar18->fields)._size < 1) {
    return true;
  }
  bVar19 = true;
  uVar22 = 0;
  lVar21 = 0;
LAB_180947e10:
  uVar20 = 0;
  if ((pSVar18->fields)._size <= (int)uVar22) {
    return bVar19;
  }
  if (pSVar18 == (System_Collections_Generic_List_BirthConInfo__o *)0x0) goto LAB_18094845b;
  if ((uint)(pSVar18->fields)._size <= uVar22) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pBVar2 = ((pSVar18->fields)._items)->m_Items[lVar21];
  if (pBVar2 == (BirthConInfo_o *)0x0) goto LAB_18094845b;
  iVar10 = (pBVar2->fields).condition;
  if (iVar10 == 0) {
    pSVar3 = (pBVar2->fields).arg;
    lVar13 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x18) == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      *(undefined2 *)(lVar13 + 0x20) = 0x7c;
      if ((pSVar3 != (System_String_o *)0x0) &&
         (lVar13 = System_String__SplitInternal(pSVar3,lVar13,0x7fffffff,0,0), lVar13 != 0)) {
        for (; (int)uVar20 < (int)*(uint *)(lVar13 + 0x18); uVar20 = uVar20 + 1) {
          if (*(uint *)(lVar13 + 0x18) <= uVar20) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar7 = (pFVar4->fields).m_TaskManager, pFVar7 == (FrameWork_TaskManager_o *)0x0))
          goto LAB_18094845b;
          pSVar8 = (pFVar7->fields).completetasklist;
          if (pSVar8 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18094845b;
          cVar9 = System_Collections_Generic_List<Node>__Contains
                            (pSVar8,*(undefined8 *)(lVar13 + 0x20 + (longlong)(int)uVar20 * 8),
                             Method_System_Collections_Generic_List<string>_Contains__);
          if (cVar9 != '\0') goto LAB_180948090;
          bVar19 = false;
        }
LAB_18094840b:
        if (bVar19 == false) {
          return false;
        }
        goto LAB_180948414;
      }
    }
    goto LAB_18094845b;
  }
  if (iVar10 == 1) {
    pSVar3 = (pBVar2->fields).arg;
    lVar13 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x18) == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      *(undefined2 *)(lVar13 + 0x20) = 0x7c;
      if ((pSVar3 != (System_String_o *)0x0) &&
         (lVar13 = System_String__SplitInternal(pSVar3,lVar13,0x7fffffff,0,0), lVar13 != 0)) {
        for (; (int)uVar20 < (int)*(uint *)(lVar13 + 0x18); uVar20 = uVar20 + 1) {
          if (*(uint *)(lVar13 + 0x18) <= uVar20) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar7 = (pFVar4->fields).m_TaskManager, pFVar7 == (FrameWork_TaskManager_o *)0x0))
          goto LAB_18094845b;
          pSVar8 = (pFVar7->fields).holdtasklist;
          if (pSVar8 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18094845b;
          cVar9 = System_Collections_Generic_List<Node>__Contains
                            (pSVar8,*(undefined8 *)(lVar13 + 0x20 + (longlong)(int)uVar20 * 8),
                             Method_System_Collections_Generic_List<string>_Contains__);
          if (cVar9 != '\0') goto LAB_180948090;
          bVar19 = false;
        }
        goto LAB_18094840b;
      }
    }
    goto LAB_18094845b;
  }
  if (iVar10 == 3) {
    pSVar3 = (pBVar2->fields).arg;
    lVar13 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x18) == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      *(undefined2 *)(lVar13 + 0x20) = 0x7c;
      if ((pSVar3 != (System_String_o *)0x0) &&
         (lVar13 = System_String__SplitInternal(pSVar3,lVar13,0x7fffffff,0,0), lVar13 != 0)) {
        while ((int)uVar20 < (int)*(uint *)(lVar13 + 0x18)) {
          if (*(uint *)(lVar13 + 0x18) <= uVar20) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          lVar15 = *(longlong *)(lVar13 + 0x20 + (longlong)(int)uVar20 * 8);
          lVar14 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar14 == 0) goto LAB_18094845b;
          if (*(int *)(lVar14 + 0x18) == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          *(undefined2 *)(lVar14 + 0x20) = 0x2c;
          if ((lVar15 == 0) ||
             (lVar15 = System_String__SplitInternal(lVar15,lVar14,0x7fffffff,0,0), lVar15 == 0))
          goto LAB_18094845b;
          if (*(int *)(lVar15 + 0x18) == 1) {
            uVar17 = *(undefined8 *)(lVar15 + 0x20);
            uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar10 = System_Number__ParseInt32(uVar17,7,uVar16);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
            goto LAB_18094845b;
            if (iVar10 <= (pPVar6->fields).hour) goto LAB_180948090;
            bVar19 = false;
LAB_180948283:
            uVar20 = uVar20 + 1;
          }
          else {
            if (*(int *)(lVar15 + 0x18) != 2) goto LAB_180948283;
            uVar17 = *(undefined8 *)(lVar15 + 0x20);
            uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar10 = System_Number__ParseInt32(uVar17,7,uVar16);
            if (*(uint *)(lVar15 + 0x18) < 2) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            uVar17 = *(undefined8 *)(lVar15 + 0x28);
            uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar11 = System_Number__ParseInt32(uVar17,7,uVar16);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
            goto LAB_18094845b;
            iVar1 = (pPVar6->fields).hour;
            if ((iVar10 <= iVar1) && (iVar1 <= iVar11)) goto LAB_180948087;
            bVar19 = false;
            uVar20 = uVar20 + 1;
          }
        }
        goto LAB_18094840b;
      }
    }
    goto LAB_18094845b;
  }
  if (iVar10 == 2) {
    pSVar3 = (pBVar2->fields).arg;
    lVar13 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar13 != 0) {
      if (*(int *)(lVar13 + 0x18) == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      *(undefined2 *)(lVar13 + 0x20) = 0x7c;
      if ((pSVar3 != (System_String_o *)0x0) &&
         (lVar13 = System_String__SplitInternal(pSVar3,lVar13,0x7fffffff,0,0), lVar13 != 0)) {
        while ((int)uVar20 < (int)*(uint *)(lVar13 + 0x18)) {
          if (*(uint *)(lVar13 + 0x18) <= uVar20) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          lVar15 = *(longlong *)(lVar13 + 0x20 + (longlong)(int)uVar20 * 8);
          lVar14 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar14 == 0) goto LAB_18094845b;
          if (*(int *)(lVar14 + 0x18) == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          *(undefined2 *)(lVar14 + 0x20) = 0x2c;
          if ((lVar15 == 0) ||
             (lVar15 = System_String__SplitInternal(lVar15,lVar14,0x7fffffff,0,0), lVar15 == 0))
          goto LAB_18094845b;
          if (*(int *)(lVar15 + 0x18) == 1) {
            uVar17 = *(undefined8 *)(lVar15 + 0x20);
            uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar10 = System_Number__ParseInt32(uVar17,7,uVar16);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
            goto LAB_18094845b;
            iVar12 = PlayerConf__get_Days(pPVar6,(MethodInfo *)0x0);
            if (iVar10 <= iVar12) goto LAB_180948090;
            bVar19 = false;
LAB_180948080:
            uVar20 = uVar20 + 1;
          }
          else {
            if (*(int *)(lVar15 + 0x18) != 2) goto LAB_180948080;
            uVar17 = *(undefined8 *)(lVar15 + 0x20);
            uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar10 = System_Number__ParseInt32(uVar17,7,uVar16);
            if (*(uint *)(lVar15 + 0x18) < 2) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            uVar17 = *(undefined8 *)(lVar15 + 0x28);
            uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar11 = System_Number__ParseInt32(uVar17,7,uVar16);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
            goto LAB_18094845b;
            iVar12 = PlayerConf__get_Days(pPVar6,(MethodInfo *)0x0);
            if (iVar10 <= iVar12) {
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar4->fields).m_PlayerManager,
                  pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0))
              goto LAB_18094845b;
              iVar12 = PlayerConf__get_Days(pPVar6,(MethodInfo *)0x0);
              if (iVar12 <= iVar11) goto LAB_180948087;
            }
            bVar19 = false;
            uVar20 = uVar20 + 1;
          }
        }
        goto LAB_18094840b;
      }
    }
    goto LAB_18094845b;
  }
LAB_180948414:
  uVar22 = uVar22 + 1;
  lVar21 = lVar21 + 1;
  pSVar18 = (__this->fields).birthconditionlist;
  if (pSVar18 == (System_Collections_Generic_List_BirthConInfo__o *)0x0) goto LAB_18094845b;
  goto LAB_180947e10;
LAB_180948087:
  bVar19 = true;
  goto LAB_180948414;
LAB_180948090:
  bVar19 = true;
  goto LAB_180948414;
}


// ==== SceneObjectActive$$OnDestroy @ 180948530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneObjectActive__OnDestroy(SceneObjectActive_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ec7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40db8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40dbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ec7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_SceneObjectActive_CheckisActive__;
    (pCallback->fields).super.super.method_ptr = *Method_SceneObjectActive_CheckisActive__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x139e,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneObjectActive$$.ctor @ 180948640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneObjectActive___ctor(SceneObjectActive_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BirthConInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f60 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40dc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f60 = '\x01';
  }
  (__this->fields).DayCheck = STR_0_26d6b90;
  (__this->fields).isDay = true;
  (__this->fields).isDusk = true;
  (__this->fields).isNight = true;
  pSVar1 = (System_Collections_Generic_List_BirthConInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthConInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BirthConInfo>__ctor__);
  (__this->fields).birthconditionlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


