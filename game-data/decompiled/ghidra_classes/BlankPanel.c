// ==== BlankPanel$$HidePanel @ 1806ebac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlankPanel__HidePanel(BlankPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Transform_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4191 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcc90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcc94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4191 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if ((__this->fields).isclosetop == false) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).Canvas, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
    lVar4 = UnityEngine_Transform__Find(pUVar3,STR_TopUI_26db798,0);
    if (lVar4 != 0) {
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
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
                    /* WARNING: Could not recover jumptable at 0x0001806ebbe3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BlankPanel$$ShowPanel @ 1806ebc20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlankPanel__ShowPanel(BlankPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  char cVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  
  if (DAT_1826c41fd == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcc98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcc9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41fd = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_1806ebe30;
  if (objs->max_length != 0) {
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 == (Il2CppObject *)0x0) goto LAB_1806ebe30;
    if ((pIVar1->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar1);
    }
    (__this->fields).isclosetop = *(bool *)&pIVar1[1].klass;
  }
  if ((__this->fields).isclosetop != false) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 == (FrameWork_CameraManager_o *)0x0)) ||
       (pUVar4 = (pFVar3->fields).Canvas, pUVar4 == (UnityEngine_Transform_o *)0x0))
    goto LAB_1806ebe30;
    lVar8 = UnityEngine_Transform__Find(pUVar4,STR_TopUI_26db798,0);
    if (lVar8 == 0) goto LAB_1806ebe30;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar8 = (*DAT_1826cda70)(lVar8);
    if (lVar8 == 0) goto LAB_1806ebe30;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(lVar8,0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar2->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
     (pSVar6 = (pFVar5->fields).holdtasklist,
     pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) {
LAB_1806ebe30:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar7 = System_Collections_Generic_List<Node>__Contains
                    (pSVar6,STR_________2710de8,
                     Method_System_Collections_Generic_List<string>_Contains__);
  if (cVar7 != '\0') {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 == (FrameWork_CameraManager_o *)0x0))
    goto LAB_1806ebe30;
    FrameWork_CameraManager__GuideToBoard(pFVar3,(MethodInfo *)0x0);
  }
  return;
}


// ==== BlankPanel$$.ctor @ 1806ebe70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BlankPanel___ctor(BlankPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isclosetop = true;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


