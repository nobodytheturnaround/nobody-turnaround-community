// ==== CameraFMSync$$OnEnable @ 180528610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CameraFMSync__OnEnable(CameraFMSync_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  FMColor_o *pFVar3;
  char cVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c374b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec20 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xec24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c374b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 == (FrameWork_CameraManager_o *)0x0)) {
LAB_1805287b6:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).FM;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pFVar3,0,0);
    if (cVar4 == '\0') {
      uVar5 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<FMColor>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Inequality(uVar5,0,0);
      if (cVar4 != '\0') {
        lVar6 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<FMColor>__);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 == (FrameWork_CameraManager_o *)0x0)
             ) || (pFVar3 = (pFVar2->fields).FM, pFVar3 == (FMColor_o *)0x0)) || (lVar6 == 0))
        goto LAB_1805287b6;
        *(int32_t *)(lVar6 + 0x3c) = (pFVar3->fields).LutMode;
      }
    }
  }
  return;
}


