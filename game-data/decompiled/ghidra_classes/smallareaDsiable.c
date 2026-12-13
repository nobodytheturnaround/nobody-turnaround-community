// ==== smallareaDsiable$$Start @ 181782e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void smallareaDsiable__Start(smallareaDsiable_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  char cVar4;
  UnityEngine_GameObject_o *obj;
  System_Collections_Generic_List_string__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf456 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf456 = '\x01';
  }
  pSVar1 = (__this->fields).taskid;
  if ((pSVar1 != (System_String_o *)0x0) && ((pSVar1->fields).m_stringLength != 0)) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((__this->fields).isComplete == false) {
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0))
      goto LAB_181782f2b;
      pSVar5 = (pFVar3->fields).holdtasklist;
    }
    else {
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0))
      goto LAB_181782f2b;
      pSVar5 = (pFVar3->fields).completetasklist;
    }
    if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) {
LAB_181782f2b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = System_Collections_Generic_List<Node>__Contains();
    if (cVar4 != '\0') {
      obj = (UnityEngine_GameObject_o *)
            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this);
      Extension__SetVisable(obj,false,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


