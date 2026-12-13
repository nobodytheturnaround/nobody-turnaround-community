// ==== GuideController$$Awake @ 1807b2f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuideController__Awake(GuideController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46c6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26ddc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46c6 = '\x01';
  }
  GuideController_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== GuideController$$UpdateList @ 1807b2fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuideController__UpdateList(GuideController_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  Guide_array *pGVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c46d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x26de4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46d4 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar2 = Method_UnityEngine_Object_FindObjectsOfType<Guide>__;
  if (DAT_1826d0762 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x373d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x373dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d0762 = '\x01';
  }
  uVar3 = **(undefined8 **)(lVar2 + 0x30);
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = System_Type__GetTypeFromHandle(uVar3,0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (DAT_1826ce800 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Object::FindObjectsOfType(System.Type)");
    if (pcVar4 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Object::FindObjectsOfType(System.Type)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce800 = pcVar4;
  }
  uVar3 = (*DAT_1826ce800)(uVar3);
  puVar1 = *(undefined8 **)(*(longlong *)(lVar2 + 0x30) + 8);
  pGVar5 = (Guide_array *)(*(code *)*puVar1)(uVar3,puVar1);
  (__this->fields).guides = pGVar5;
  return;
}


// ==== GuideController$$Show @ 1807b3170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuideController__Show(GuideController_o *__this,int32_t type,MethodInfo *method)

{
  uint uVar1;
  Guide_array *pGVar2;
  Guide_o *__this_00;
  undefined8 uVar3;
  uint uVar4;
  
  GuideController__UpdateList(__this,(MethodInfo *)0x0);
  pGVar2 = (__this->fields).guides;
  uVar4 = 0;
  if (pGVar2 != (Guide_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pGVar2->max_length;
      if ((int)uVar1 <= (int)uVar4) {
        return;
      }
      if (uVar1 <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      __this_00 = pGVar2->m_Items[(int)uVar4];
      if (__this_00 == (Guide_o *)0x0) break;
      if (type == (__this_00->fields).type) {
        Guide__Show(__this_00,(MethodInfo *)0x0);
      }
      uVar4 = uVar4 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GuideController$$IsShowing @ 1807b31f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GuideController__IsShowing(GuideController_o *__this,int32_t type,MethodInfo *method)

{
  uint uVar1;
  Guide_array *pGVar2;
  Guide_o *pGVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  uint uVar7;
  
  pGVar2 = (__this->fields).guides;
  if (pGVar2 != (Guide_array *)0x0) {
    uVar1 = (uint)pGVar2->max_length;
    for (uVar7 = 0; (int)uVar7 < (int)uVar1; uVar7 = uVar7 + 1) {
      if (uVar1 <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pGVar3 = pGVar2->m_Items[(int)uVar7];
      if (pGVar3 == (Guide_o *)0x0) {
LAB_1807b3244:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (type == (pGVar3->fields).type) {
        pUVar4 = (pGVar3->fields).content;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          uVar5 = UnityEngine_GameObject__get_activeSelf(pUVar4,0);
          return (bool)uVar5;
        }
        goto LAB_1807b3244;
      }
    }
  }
  return false;
}


// ==== GuideController$$Done @ 1807b3260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuideController__Done(GuideController_o *__this,int32_t type,MethodInfo *method)

{
  uint uVar1;
  Guide_array *pGVar2;
  Guide_o *__this_00;
  undefined8 uVar3;
  uint uVar4;
  
  GuideController__UpdateList(__this,(MethodInfo *)0x0);
  pGVar2 = (__this->fields).guides;
  uVar4 = 0;
  if (pGVar2 != (Guide_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pGVar2->max_length;
      if ((int)uVar1 <= (int)uVar4) {
        return;
      }
      if (uVar1 <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      __this_00 = pGVar2->m_Items[(int)uVar4];
      if (__this_00 == (Guide_o *)0x0) break;
      if (type == (__this_00->fields).type) {
        Guide__Done(__this_00,(MethodInfo *)0x0);
      }
      uVar4 = uVar4 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


