// ==== ReceiveTask.<StartPanel>d__5$$MoveNext @ 180015b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceiveTask_<StartPanel>d__5__MoveNext
               (ReceiveTask__StartPanel_d__5_o *__this,MethodInfo *method)

{
  FUN_1805c5940(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ReceiveTask$$OnWillShowPanel @ 1805c5110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceiveTask__OnWillShowPanel(ReceiveTask_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d444 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aea = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d58 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d3d58 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001805c51bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d3d58)(lVar1,DAT_182365f50);
  return;
}


// ==== ReceiveTask$$ShowPanel @ 1805c51e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceiveTask__ShowPanel(ReceiveTask_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  UnityEngine_UI_Text_o *pUVar3;
  Il2CppClass *pIVar4;
  System_String_o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  System_Collections_Generic_Dictionary_string__LanguageConfig__o *pSVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char cVar10;
  int iVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pars;
  longlong lVar13;
  System_String_o *pSVar14;
  longlong *plVar15;
  longlong lVar16;
  Il2CppObject *pIVar17;
  System_String_o *pSVar18;
  undefined8 uVar19;
  uint uVar20;
  Il2CppObject *pIVar21;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  ReceiveTask_o *local_50;
  undefined8 local_48;
  
  if (DAT_1826c3b09 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d44c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b09 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_1805c57aa;
  if ((int)objs->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pIVar17 = objs->m_Items[0];
  pIVar21 = (Il2CppObject *)0x0;
  if (pIVar17 != (Il2CppObject *)0x0) {
    if (pIVar17->klass == (Il2CppClass *)string_TypeInfo) {
      pIVar21 = pIVar17;
    }
    if (pIVar21 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90();
    }
  }
  pUVar3 = (__this->fields).taskDetail;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  uVar20 = 1;
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_1805c57aa;
  if ((STR______26fba98 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(STR______26fba98,(((pars->obj).klass)->_1).element_class), lVar13 == 0)
     ) {
    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  if ((int)pars->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pars->m_Items[0] = STR______26fba98;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1805c57aa;
  pSVar14 = LanguageTools__GetLanguage(pLVar12,pars,(MethodInfo *)0x0);
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,1);
  if (plVar15 == (longlong *)0x0) goto LAB_1805c57aa;
  if (pIVar21 != (Il2CppObject *)0x0) {
    lVar13 = *(longlong *)(*plVar15 + 0x40);
    pIVar4 = pIVar21->klass;
    cVar10 = FUN_180110520(lVar13,pIVar4);
    if (cVar10 == '\0') {
      if (((pIVar4->_2).bitflags2 & 8) == 0) {
LAB_1805c579a:
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if (((((*(byte *)(lVar13 + 0x110) & 0x20) == 0) && (*(char *)(lVar13 + 0x2a) != '\x13')) &&
          (*(char *)(lVar13 + 0x2a) != '\x1e')) ||
         (((*(longlong *)(lVar13 + 0x70) == 0 ||
           (*(longlong *)(*(longlong *)(lVar13 + 0x70) + 0x28) == 0)) ||
          (lVar16 = FUN_180137c50(pIVar21), lVar16 == 0)))) {
        pIVar17 = (Il2CppObject *)0x0;
        if (lVar13 == DAT_1826be1d8) {
          pIVar17 = pIVar21;
        }
        if (pIVar17 == (Il2CppObject *)0x0) goto LAB_1805c579a;
      }
    }
  }
  if ((int)plVar15[3] == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  plVar15[4] = (longlong)pIVar21;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1805c57aa;
  if (DAT_1826c4db7 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e28c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db7 = '\x01';
  }
  if ((int)plVar15[3] == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar5 = (System_String_o *)plVar15[4];
  if (pSVar5 == (System_String_o *)0x0) {
LAB_1805c5659:
    pSVar18 = string_TypeInfo->static_fields->Empty;
  }
  else {
    pSVar18 = (System_String_o *)0x0;
    if (pSVar5->klass == string_TypeInfo) {
      pSVar18 = pSVar5;
    }
    if ((pSVar18 == (System_String_o *)0x0) || ((pSVar18->fields).m_stringLength == 0))
    goto LAB_1805c5659;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_1805c57aa;
    iVar11 = (pFVar6->fields).CurLanguage;
    if ((iVar11 != 1) && (iVar11 == 2)) {
      pSVar7 = (pLVar12->fields).LanguageConfigDic;
      if (pSVar7 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0)
      goto LAB_1805c57aa;
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar11 = (*(code *)*puVar8)(pSVar7,pSVar18,puVar8);
      if (-1 < iVar11) {
        pSVar7 = (pLVar12->fields).LanguageConfigDic;
        if ((pSVar7 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0) ||
           (lVar13 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                               (pSVar7,pSVar18,
                                Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_get_Item__
                               ), lVar13 == 0)) goto LAB_1805c57aa;
        pSVar5 = *(System_String_o **)(lVar13 + 0x18);
        if ((pSVar5 != (System_String_o *)0x0) && ((pSVar5->fields).m_stringLength != 0)) {
          pSVar18 = pSVar5;
        }
      }
    }
    if (0 < (int)plVar15[3] + -1) {
      lVar13 = FUN_18011e230(System_Collections_Generic_List<object>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (lVar13,Method_System_Collections_Generic_List<object>__ctor__);
      for (; (int)uVar20 < (int)*(uint *)(plVar15 + 3); uVar20 = uVar20 + 1) {
        if (*(uint *)(plVar15 + 3) <= uVar20) {
          uVar19 = FUN_180115770(uVar20);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        lVar16 = plVar15[(longlong)(int)uVar20 + 4];
        if (lVar13 == 0) goto LAB_1805c57aa;
        lVar9 = *(longlong *)(lVar13 + 0x10);
        if (lVar9 == 0) goto LAB_1805c57aa;
        if (*(int *)(lVar13 + 0x18) == *(int *)(lVar9 + 0x18)) {
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<object>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar8)(lVar13,*(int *)(lVar13 + 0x18) + 1,puVar8);
        }
        lVar9 = *(longlong *)(lVar13 + 0x10);
        uVar1 = *(uint *)(lVar13 + 0x18);
        *(uint *)(lVar13 + 0x18) = uVar1 + 1;
        if (lVar9 == 0) goto LAB_1805c57aa;
        if (*(uint *)(lVar9 + 0x18) <= uVar1) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        *(longlong *)(lVar9 + 0x20 + (longlong)(int)uVar1 * 8) = lVar16;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
      }
      if (lVar13 == 0) goto LAB_1805c57aa;
      uVar2 = *(undefined4 *)(lVar13 + 0x18);
      lVar16 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<object>_ToArray__ + 0x18) +
                  0xc0) + 8);
      if ((*(byte *)(lVar16 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar16);
      }
      uVar19 = FUN_18010dcc0(lVar16,uVar2);
      System_Array__Copy(*(undefined8 *)(lVar13 + 0x10),0,uVar19,0,*(undefined4 *)(lVar13 + 0x18),0)
      ;
      pSVar18 = (System_String_o *)System_String__Format(pSVar18,uVar19,0);
    }
  }
  uVar19 = System_String__Concat(pSVar14,STR___2710b88,pSVar18,0);
  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
              (pUVar3,uVar19,(pUVar3->klass->vtable)._75_set_text.method);
    if (DAT_1826c3ac1 == '\0') {
      local_98 = (longlong *)0x0;
      uStack_90 = 0;
      uStack_88 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d450 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d454 + DAT_1826bf490),&local_98)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3ac1 = '\x01';
    }
    local_74 = 0;
    local_48 = 0;
    local_50 = __this;
    lVar13 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar13 != 0) {
      if (((*(longlong *)(lVar13 + 0x40) != 0) &&
          (plVar15 = *(longlong **)(*(longlong *)(lVar13 + 0x40) + 0x18), plVar15 != (longlong *)0x0
          )) || (plVar15 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                plVar15 != (longlong *)0x0)) {
        (**(code **)(*plVar15 + 400))(plVar15,*(undefined8 *)(*plVar15 + 0x198));
      }
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      local_98._0_4_ = SUB84(plVar15,0);
      local_98._4_4_ = (undefined4)((ulonglong)plVar15 >> 0x20);
      local_70 = (undefined4)local_98;
      uStack_6c = local_98._4_4_;
      uStack_68 = 0;
      uStack_64 = 0;
      local_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      local_78 = 0xffffffff;
      local_98 = plVar15;
      FUN_181c9dd80(&local_98,&local_78,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ReceiveTask_<StartPanel>d__5>__
                   );
      return;
    }
  }
LAB_1805c57aa:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ReceiveTask$$StartPanel @ 1805c5820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceiveTask__StartPanel(ReceiveTask_o *__this,MethodInfo *method)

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
  ReceiveTask_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ac1 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d454 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac1 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1805c58db;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805c58db:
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
  FUN_181c9dd80(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ReceiveTask_<StartPanel>d__5>__
               );
  return;
}


