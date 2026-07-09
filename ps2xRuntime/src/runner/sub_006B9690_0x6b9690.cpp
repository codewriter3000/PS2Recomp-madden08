#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_006B9690
// Address: 0x6b9690 - 0x6b9888
void sub_006B9690_0x6b9690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B9690_0x6b9690");
#endif

    switch (ctx->pc) {
        case 0x6b9710u: goto label_6b9710;
        case 0x6b9768u: goto label_6b9768;
        case 0x6b9784u: goto label_6b9784;
        case 0x6b97d0u: goto label_6b97d0;
        case 0x6b984cu: goto label_6b984c;
        case 0x6b9864u: goto label_6b9864;
        default: break;
    }

    ctx->pc = 0x6b9690u;

    // 0x6b9690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b9690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b9694: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6b9694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9698: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b9698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b969c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6b969cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6b96a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b96a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b96a4: 0x24b121b0  addiu       $s1, $a1, 0x21B0
    ctx->pc = 0x6b96a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 8624));
    // 0x6b96a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b96a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b96ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b96acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b96b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b96b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b96b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b96b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b96b8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x6b96b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6b96bc: 0x14430069  bne         $v0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x6B96BCu;
    {
        const bool branch_taken_0x6b96bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B96C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B96BCu;
        // 0x6b96c0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b96bc) {
            ctx->pc = 0x6B9864u;
            goto label_6b9864;
        }
    }
    ctx->pc = 0x6B96C4u;
    // 0x6b96c4: 0x8ca4001c  lw          $a0, 0x1C($a1)
    ctx->pc = 0x6b96c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x6b96c8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x6b96c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6b96cc: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x6b96ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6b96d0: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x6b96d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6b96d4: 0x904200a4  lbu         $v0, 0xA4($v0)
    ctx->pc = 0x6b96d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x6b96d8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x6b96d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b96dc: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x6b96dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6b96e0: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x6B96E0u;
    {
        const bool branch_taken_0x6b96e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B96E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B96E0u;
        // 0x6b96e4: 0x24070043  addiu       $a3, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b96e0) {
            ctx->pc = 0x6B9854u;
            goto label_6b9854;
        }
    }
    ctx->pc = 0x6B96E8u;
    // 0x6b96e8: 0xa0b33778  sb          $s3, 0x3778($a1)
    ctx->pc = 0x6b96e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 14200), (uint8_t)GPR_U32(ctx, 19));
    // 0x6b96ec: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6b96ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b96f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b96f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b96f4: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6b96f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b96f8: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x6b96f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x6b96fc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x6b96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6b9700: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x6b9700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b9704: 0x244237a0  addiu       $v0, $v0, 0x37A0
    ctx->pc = 0x6b9704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14240));
    // 0x6b9708: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B9708u;
    {
        const bool branch_taken_0x6b9708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9708u;
        // 0x6b970c: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9708) {
            ctx->pc = 0x6B971Cu;
            goto label_6b971c;
        }
    }
    ctx->pc = 0x6B9710u;
label_6b9710:
    // 0x6b9710: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6B9710u;
    {
        const bool branch_taken_0x6b9710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9710u;
        // 0x6b9714: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9710) {
            ctx->pc = 0x6B9754u;
            goto label_6b9754;
        }
    }
    ctx->pc = 0x6B9718u;
    // 0x6b9718: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6b9718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6b971c:
    // 0x6b971c: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x6b971cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b9720: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B9720u;
    {
        const bool branch_taken_0x6b9720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9720u;
        // 0x6b9724: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9720) {
            ctx->pc = 0x6B9754u;
            goto label_6b9754;
        }
    }
    ctx->pc = 0x6B9728u;
    // 0x6b9728: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x6b9728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b972c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6b972cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b9730: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6b9730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b9734: 0x50670004  beql        $v1, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B9734u;
    {
        const bool branch_taken_0x6b9734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x6b9734) {
            ctx->pc = 0x6B9738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B9734u;
            // 0x6b9738: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B9748u;
            goto label_6b9748;
        }
    }
    ctx->pc = 0x6B973Cu;
    // 0x6b973c: 0x1466fff4  bne         $v1, $a2, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B973Cu;
    {
        const bool branch_taken_0x6b973c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x6B9740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B973Cu;
        // 0x6b9740: 0x30420080  andi        $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b973c) {
            ctx->pc = 0x6B9710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9710;
        }
    }
    ctx->pc = 0x6B9744u;
    // 0x6b9744: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6b9744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6b9748:
    // 0x6b9748: 0x90920000  lbu         $s2, 0x0($a0)
    ctx->pc = 0x6b9748u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b974c: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x6b974cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6b9750: 0xa0623974  sb          $v0, 0x3974($v1)
    ctx->pc = 0x6b9750u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14708), (uint8_t)GPR_U32(ctx, 2));
label_6b9754:
    // 0x6b9754: 0x12400043  beqz        $s2, . + 4 + (0x43 << 2)
    ctx->pc = 0x6B9754u;
    {
        const bool branch_taken_0x6b9754 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9754u;
        // 0x6b9758: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9754) {
            ctx->pc = 0x6B9864u;
            goto label_6b9864;
        }
    }
    ctx->pc = 0x6B975Cu;
    // 0x6b975c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b975cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9760: 0xc1ae56c  jal         func_6B95B0
    ctx->pc = 0x6B9760u;
    SET_GPR_U32(ctx, 31, 0x6B9768u);
    ctx->pc = 0x6B9764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9760u;
    // 0x6b9764: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B95B0u, 0x6B9760u, 0x6B9768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9768u;
label_6b9768:
    // 0x6b9768: 0x922200a4  lbu         $v0, 0xA4($s1)
    ctx->pc = 0x6b9768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 164)));
    // 0x6b976c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B976Cu;
    {
        const bool branch_taken_0x6b976c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B976Cu;
        // 0x6b9770: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b976c) {
            ctx->pc = 0x6B9780u;
            goto label_6b9780;
        }
    }
    ctx->pc = 0x6B9774u;
    // 0x6b9774: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6b9774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9778: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6B9778u;
    {
        const bool branch_taken_0x6b9778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9778u;
        // 0x6b977c: 0x245037a0  addiu       $s0, $v0, 0x37A0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9778) {
            ctx->pc = 0x6B97BCu;
            goto label_6b97bc;
        }
    }
    ctx->pc = 0x6B9780u;
label_6b9780:
    // 0x6b9780: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x6b9780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6b9784:
    // 0x6b9784: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6b9784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b9788: 0x2ca3000b  sltiu       $v1, $a1, 0xB
    ctx->pc = 0x6b9788u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b978c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6B978Cu;
    {
        const bool branch_taken_0x6b978c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B978Cu;
        // 0x6b9790: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b978c) {
            ctx->pc = 0x6B97BCu;
            goto label_6b97bc;
        }
    }
    ctx->pc = 0x6B9794u;
    // 0x6b9794: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x6b9794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6b9798: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x6b9798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6b979c: 0x904300a4  lbu         $v1, 0xA4($v0)
    ctx->pc = 0x6b979cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x6b97a0: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6B97A0u;
    {
        const bool branch_taken_0x6b97a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B97A0u;
        // 0x6b97a4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b97a0) {
            ctx->pc = 0x6B9784u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b9784;
        }
    }
    ctx->pc = 0x6B97A8u;
    // 0x6b97a8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6b97a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b97ac: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6b97acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b97b0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x6b97b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b97b4: 0x244237a0  addiu       $v0, $v0, 0x37A0
    ctx->pc = 0x6b97b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14240));
    // 0x6b97b8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x6b97b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6b97bc:
    // 0x6b97bc: 0x12000029  beqz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6B97BCu;
    {
        const bool branch_taken_0x6b97bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B97C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B97BCu;
        // 0x6b97c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b97bc) {
            ctx->pc = 0x6B9864u;
            goto label_6b9864;
        }
    }
    ctx->pc = 0x6B97C4u;
    // 0x6b97c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b97c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b97c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B97C8u;
    SET_GPR_U32(ctx, 31, 0x6B97D0u);
    ctx->pc = 0x6B97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B97C8u;
    // 0x6b97cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B97C8u, 0x6B97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B97D0u;
label_6b97d0:
    // 0x6b97d0: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x6b97d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x6b97d4: 0x1243000b  beq         $s2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6B97D4u;
    {
        const bool branch_taken_0x6b97d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x6B97D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B97D4u;
        // 0x6b97d8: 0x2403001a  addiu       $v1, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b97d4) {
            ctx->pc = 0x6B9804u;
            goto label_6b9804;
        }
    }
    ctx->pc = 0x6B97DCu;
    // 0x6b97dc: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x6b97dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x6b97e0: 0x16420012  bne         $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6B97E0u;
    {
        const bool branch_taken_0x6b97e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B97E0u;
        // 0x6b97e4: 0x24030019  addiu       $v1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b97e0) {
            ctx->pc = 0x6B982Cu;
            goto label_6b982c;
        }
    }
    ctx->pc = 0x6B97E8u;
    // 0x6b97e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6b97e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b97ec: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b97ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b97f0: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6b97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b97f4: 0x9043001c  lbu         $v1, 0x1C($v0)
    ctx->pc = 0x6b97f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6b97f8: 0xa2040002  sb          $a0, 0x2($s0)
    ctx->pc = 0x6b97f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b97fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6B97FCu;
    {
        const bool branch_taken_0x6b97fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B97FCu;
        // 0x6b9800: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b97fc) {
            ctx->pc = 0x6B982Cu;
            goto label_6b982c;
        }
    }
    ctx->pc = 0x6B9804u;
label_6b9804:
    // 0x6b9804: 0x32640001  andi        $a0, $s3, 0x1
    ctx->pc = 0x6b9804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x6b9808: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b9808u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b980c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6b980cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9810: 0x9043001c  lbu         $v1, 0x1C($v0)
    ctx->pc = 0x6b9810u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6b9814: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x6b9814u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b9818: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x6b9818u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b981c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6B981Cu;
    {
        const bool branch_taken_0x6b981c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B981Cu;
        // 0x6b9820: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b981c) {
            ctx->pc = 0x6B9828u;
            goto label_6b9828;
        }
    }
    ctx->pc = 0x6B9824u;
    // 0x6b9824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b9824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b9828:
    // 0x6b9828: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x6b9828u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_6b982c:
    // 0x6b982c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6b982cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6b9830: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6b9830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6b9834: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x6b9834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b9838: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6b9838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6b983c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6b983cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6b9840: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x6b9840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x6b9844: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6B9844u;
    SET_GPR_U32(ctx, 31, 0x6B984Cu);
    ctx->pc = 0x6B9848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9844u;
    // 0x6b9848: 0x3c0600c0  lui         $a2, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6B9844u, 0x6B984Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B984Cu;
label_6b984c:
    // 0x6b984c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B984Cu;
    {
        const bool branch_taken_0x6b984c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B984Cu;
        // 0x6b9850: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b984c) {
            ctx->pc = 0x6B9868u;
            goto label_6b9868;
        }
    }
    ctx->pc = 0x6B9854u;
label_6b9854:
    // 0x6b9854: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B9854u;
    {
        const bool branch_taken_0x6b9854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9854u;
        // 0x6b9858: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9854) {
            ctx->pc = 0x6B9868u;
            goto label_6b9868;
        }
    }
    ctx->pc = 0x6B985Cu;
    // 0x6b985c: 0xc1ae56c  jal         func_6B95B0
    ctx->pc = 0x6B985Cu;
    SET_GPR_U32(ctx, 31, 0x6B9864u);
    ctx->pc = 0x6B95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B95B0u, 0x6B985Cu, 0x6B9864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9864u;
label_6b9864:
    // 0x6b9864: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6b9864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6b9868:
    // 0x6b9868: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b9868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b986c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b986cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b9870: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b9870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b9874: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b9874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b9878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b9878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b987c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B987Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B9880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B987Cu;
        // 0x6b9880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B987Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B9884u;
    // 0x6b9884: 0x0  nop
    ctx->pc = 0x6b9884u;
    // NOP
}
