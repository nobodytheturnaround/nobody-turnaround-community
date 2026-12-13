// ==== TestAddAttribute$$Start @ 180812140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestAddAttribute__Start(TestAddAttribute_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c482c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c482c = '\x01';
  }
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Button>__);
  if ((lVar2 != 0) && (*(longlong *)(lVar2 + 0xf8) != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar2 + 0xf8),0);
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Button>__);
    if (lVar2 != 0) {
      lVar2 = *(longlong *)(lVar2 + 0xf8);
      lVar3 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar1 = Method_TestAddAttribute_<Start>b__1_0__;
      *(undefined8 *)(lVar3 + 0x10) = *Method_TestAddAttribute_<Start>b__1_0__;
      *(undefined8 **)(lVar3 + 0x28) = puVar1;
      *(TestAddAttribute_o **)(lVar3 + 0x20) = __this;
      if (lVar2 != 0) {
        UnityEngine_Events_UnityEvent__AddListener(lVar2,lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TestAddAttribute$$<Start>b__1_0 @ 180812230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestAddAttribute__<Start>b__1_0(TestAddAttribute_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4826 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4826 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_PlayerManager;
    iVar1 = (__this->fields).attribute;
    if (iVar1 == 3) {
      if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
        FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,3,0x32,(MethodInfo *)0x0);
        return;
      }
    }
    else if (iVar1 == 4) {
      if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
        FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,4,0x32,(MethodInfo *)0x0);
        return;
      }
    }
    else if (iVar1 == 5) {
      if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
        FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,5,0x32,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      if (iVar1 != 6) {
        return;
      }
      if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
        FrameWork_PlayerManager__ModifyPlayerAttribute(__this_00,6,0x32,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


