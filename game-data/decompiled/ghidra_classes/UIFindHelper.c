// ==== UIFindHelper$$FindDeepChild<Toggle> @ 18079cf90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Toggle_o *
UIFindHelper__FindDeepChild<Toggle>
          (UnityEngine_GameObject_o *_target,System_String_o *_childName,MethodInfo_79CF90 *method)

{
  MethodInfo *pMVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4662 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4662 = '\x01';
  }
  if (_target != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(_target);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,_childName,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
      if (cVar2 == '\0') {
        return (UnityEngine_UI_Toggle_o *)0x0;
      }
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 != 0) {
          pMVar1 = method->rgctx_data->_0_UnityEngine_GameObject_GetComponent_T_;
                    /* WARNING: Could not recover jumptable at 0x00018079d0e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pUVar5 = (UnityEngine_UI_Toggle_o *)(*pMVar1->methodPointer)(lVar4,pMVar1);
          return pUVar5;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UIFindHelper$$FindDeepChild @ 1808d0130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
UIFindHelper__FindDeepChild
          (UnityEngine_GameObject_o *_target,System_String_o *_childName,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Transform_o *pUVar3;
  undefined8 uVar4;
  
  if (_target != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar1;
    }
    lVar2 = (*DAT_1826cbf40)(_target);
    if (lVar2 != 0) {
      pUVar3 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar2,_childName,0);
      return pUVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


