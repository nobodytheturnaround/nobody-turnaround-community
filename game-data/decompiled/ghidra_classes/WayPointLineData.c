// ==== WayPointLineData$$FromStreeLine @ 1802daa40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WayPointLineData_o *
WayPointLineData__FromStreeLine
          (WayPointLine_o *street,System_Collections_Generic_Dictionary_int__List_PathNode___o *dic,
          MethodInfo *method)

{
  undefined8 *puVar1;
  int32_t iVar2;
  WayPointLineData_o *pWVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b48 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x577e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b48 = '\x01';
  }
  pWVar3 = (WayPointLineData_o *)FUN_18011e230(WayPointLineData_TypeInfo);
  if ((street != (WayPointLine_o *)0x0) && (pWVar3 != (WayPointLineData_o *)0x0)) {
    iVar2 = (street->fields).LineIndex;
    (pWVar3->fields).LineIndex = iVar2;
    if (dic != (System_Collections_Generic_Dictionary_int__List_PathNode___o *)0x0) {
      lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (dic,iVar2,
                         Method_System_Collections_Generic_Dictionary<int,_List<PathNode>>_get_Item__
                        );
      if (lVar4 != 0) {
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<PathNode>_IndexOf__ + 0x18) + 0xc0) +
                  0x108);
        iVar2 = (*(code *)*puVar1)(*(undefined8 *)(lVar4 + 0x10),(street->fields).start,0,
                                   *(undefined4 *)(lVar4 + 0x18),puVar1);
        (pWVar3->fields).start = iVar2;
        lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (dic,(pWVar3->fields).LineIndex,
                           Method_System_Collections_Generic_Dictionary<int,_List<PathNode>>_get_Item__
                          );
        if (lVar4 != 0) {
          puVar1 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<PathNode>_IndexOf__ + 0x18) + 0xc0)
                    + 0x108);
          iVar2 = (*(code *)*puVar1)(*(undefined8 *)(lVar4 + 0x10),(street->fields).end,0,
                                     *(undefined4 *)(lVar4 + 0x18),puVar1);
          (pWVar3->fields).end = iVar2;
          return pWVar3;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


