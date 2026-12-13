// ==== testemotion$$ChangeDotPos @ 181786ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void testemotion__ChangeDotPos(testemotion_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_18;
  float local_10;
  
  pUVar1 = (__this->fields).dot;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      local_18._0_4_ = (pos->fields).x;
      local_18._4_4_ = (pos->fields).y;
      local_10 = (pos->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ca9c0 = pcVar2;
      }
      (*DAT_1826ca9c0)(lVar3,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


