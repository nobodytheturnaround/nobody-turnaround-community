// ==== BikeNode$$Awake @ 1806e4d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BikeNode__Awake(BikeNode_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4210 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc320 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4210 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Button_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Button>__);
  (__this->fields).btn = pUVar1;
  return;
}


// ==== BikeNode$$OnEnable @ 1806e4d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BikeNode__OnEnable(BikeNode_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_String_o *pSVar4;
  bool bVar5;
  char cVar6;
  longlong *plVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  uint16_t *puVar11;
  int iVar12;
  uint16_t *puVar13;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c418a == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc328 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc32c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c418a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).completetasklist,
     pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806e50d5;
  cVar6 = System_Collections_Generic_List<Node>__Contains
                    (pSVar3,(__this->fields).OpenTaskId,
                     Method_System_Collections_Generic_List<string>_Contains__);
  if (cVar6 != '\0') {
    plVar7 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar7 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
      lVar8 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Button>__);
      if (lVar8 != 0) {
        UnityEngine_UI_Selectable__set_interactable(lVar8,1,0);
        lVar8 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
        if (lVar8 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdea0 = pcVar9;
          }
          (*DAT_1826cdea0)(lVar8,0);
          lVar8 = UnityEngine_Component__GetComponent<Renderer>
                            (__this,Method_UnityEngine_Component_GetComponent<Image>__);
          if (lVar8 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cdea0 = pcVar9;
            }
                    /* WARNING: Could not recover jumptable at 0x0001806e50bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826cdea0)(lVar8,1);
            return;
          }
        }
      }
    }
    goto LAB_1806e50d5;
  }
  plVar7 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar7 == (longlong *)0x0) goto LAB_1806e50d5;
  local_28 = CONCAT44(_UNK_1823671d4,_DAT_1823671d0);
  uStack_20 = CONCAT44(_UNK_1823671dc,_UNK_1823671d8);
  (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Button>__);
  if (lVar8 == 0) goto LAB_1806e50d5;
  UnityEngine_UI_Selectable__set_interactable(lVar8,0,0);
  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
  if (lVar8 == 0) goto LAB_1806e50d5;
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdea0 = pcVar9;
  }
  (*DAT_1826cdea0)(lVar8,1);
  pSVar4 = (__this->fields).OpenTaskId;
  if (pSVar4 == STR______26d9a48) {
LAB_1806e4f9f:
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar8 != 0) {
      UnityEngine_Behaviour__set_enabled(lVar8,0,0);
      return;
    }
  }
  else {
    if (((pSVar4 != (System_String_o *)0x0) && (STR______26d9a48 != (System_String_o *)0x0)) &&
       (iVar12 = (pSVar4->fields).m_stringLength,
       iVar12 == (STR______26d9a48->fields).m_stringLength)) {
      puVar11 = &(pSVar4->fields).m_firstChar;
      puVar13 = &(STR______26d9a48->fields).m_firstChar;
      for (; 0xb < iVar12; iVar12 = iVar12 + -0xc) {
        if (((*(longlong *)puVar11 != *(longlong *)puVar13) ||
            (*(longlong *)(puVar11 + 4) != *(longlong *)(puVar13 + 4))) ||
           (*(longlong *)(puVar11 + 8) != *(longlong *)(puVar13 + 8))) {
          bVar5 = false;
          goto LAB_1806e4f68;
        }
        puVar11 = puVar11 + 0xc;
        puVar13 = puVar13 + 0xc;
      }
      if (0 < iVar12) {
        lVar8 = (longlong)puVar13 - (longlong)puVar11;
        do {
          if (*(int *)puVar11 != *(int *)((longlong)puVar11 + lVar8)) break;
          puVar11 = puVar11 + 2;
          iVar12 = iVar12 + -2;
        } while (0 < iVar12);
      }
      bVar5 = iVar12 < 1;
LAB_1806e4f68:
      if (bVar5) goto LAB_1806e4f9f;
    }
    lVar8 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar8 != 0) {
      UnityEngine_Behaviour__set_enabled(lVar8,1,0);
      return;
    }
  }
LAB_1806e50d5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BikeNode$$Start @ 1806e5110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BikeNode__Start(BikeNode_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4214 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc330 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4214 = '\x01';
  }
  pUVar1 = (__this->fields).btn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).btn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_BikeNode_<Start>b__6_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_BikeNode_<Start>b__6_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(BikeNode_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BikeNode$$.ctor @ 1806e51f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BikeNode___ctor(BikeNode_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc338 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xc33c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ba = '\x01';
  }
  (__this->fields).OpenTaskId = STR__270fd88;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BikeNode$$<Start>b__6_0 @ 1806e5270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BikeNode__<Start>b__6_0(BikeNode_o *__this,MethodInfo *method)

{
  bikeSharingPanel_o *__this_00;
  UnityEngine_Vector3_Fields local_18 [2];
  
  __this_00 = (__this->fields).panel;
  if (__this_00 == (bikeSharingPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18[0].x = (__this->fields).targetPos.fields.x;
  local_18[0].y = (__this->fields).targetPos.fields.y;
  local_18[0].z = (__this->fields).targetPos.fields.z;
  bikeSharingPanel__ProcessVec(__this_00,(UnityEngine_Vector3_o *)local_18,(MethodInfo *)0x0);
  return;
}


