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

// Function: FUN_0063a690
// Address: 0x63a690 - 0x63a788
void FUN_0063a690_0x63a690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a690_0x63a690");
#endif

    switch (ctx->pc) {
        case 0x63a6d8u: goto label_63a6d8;
        case 0x63a718u: goto label_63a718;
        case 0x63a758u: goto label_63a758;
        default: break;
    }

    ctx->pc = 0x63a690u;

    // 0x63a690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a694: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x63A694u;
    {
        const bool branch_taken_0x63a694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A694u;
        // 0x63a698: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a694) {
            ctx->pc = 0x63A708u;
            goto label_63a708;
        }
    }
    ctx->pc = 0x63A69Cu;
    // 0x63a69c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a69cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a6a0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A6A0u;
    {
        const bool branch_taken_0x63a6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a6a0) {
            ctx->pc = 0x63A6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A6A0u;
            // 0x63a6a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A6B8u;
            goto label_63a6b8;
        }
    }
    ctx->pc = 0x63A6A8u;
    // 0x63a6a8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A6A8u;
    {
        const bool branch_taken_0x63a6a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A6A8u;
        // 0x63a6ac: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a6a8) {
            ctx->pc = 0x63A6C8u;
            goto label_63a6c8;
        }
    }
    ctx->pc = 0x63A6B0u;
    // 0x63a6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A6B8u;
label_63a6b8:
    // 0x63a6b8: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x63A6B8u;
    {
        const bool branch_taken_0x63a6b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A6B8u;
        // 0x63a6bc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a6b8) {
            ctx->pc = 0x63A748u;
            goto label_63a748;
        }
    }
    ctx->pc = 0x63A6C0u;
    // 0x63a6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A6C8u;
label_63a6c8:
    // 0x63a6c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a6cc: 0x24499308  addiu       $t1, $v0, -0x6CF8
    ctx->pc = 0x63a6ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
    // 0x63a6d0: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a6d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a6d4: 0x0  nop
    ctx->pc = 0x63a6d4u;
    // NOP
label_63a6d8:
    // 0x63a6d8: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a6d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a6dc: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a6e0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a6e4: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a6e8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a6ec: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a6ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a6f0: 0x80a2000e  lb          $v0, 0xE($a1)
    ctx->pc = 0x63a6f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x63a6f4: 0x2cc40015  sltiu       $a0, $a2, 0x15
    ctx->pc = 0x63a6f4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x63a6f8: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A6F8u;
    {
        const bool branch_taken_0x63a6f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A6F8u;
        // 0x63a6fc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a6f8) {
            ctx->pc = 0x63A6D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a6d8;
        }
    }
    ctx->pc = 0x63A700u;
    // 0x63a700: 0x3e00008  jr          $ra
    ctx->pc = 0x63A700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A708u;
label_63a708:
    // 0x63a708: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a70c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a70cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a710: 0x24499650  addiu       $t1, $v0, -0x69B0
    ctx->pc = 0x63a710u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
    // 0x63a714: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_63a718:
    // 0x63a718: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a718u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a71c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a720: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a724: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a728: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a72c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a72cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a730: 0x80a2000e  lb          $v0, 0xE($a1)
    ctx->pc = 0x63a730u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x63a734: 0x2cc40011  sltiu       $a0, $a2, 0x11
    ctx->pc = 0x63a734u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x63a738: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A738u;
    {
        const bool branch_taken_0x63a738 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A738u;
        // 0x63a73c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a738) {
            ctx->pc = 0x63A718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a718;
        }
    }
    ctx->pc = 0x63A740u;
    // 0x63a740: 0x3e00008  jr          $ra
    ctx->pc = 0x63A740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A748u;
label_63a748:
    // 0x63a748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a74c: 0x244998f8  addiu       $t1, $v0, -0x6708
    ctx->pc = 0x63a74cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
    // 0x63a750: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a754: 0x0  nop
    ctx->pc = 0x63a754u;
    // NOP
label_63a758:
    // 0x63a758: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a75c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a75cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a760: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a764: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a768: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a76c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a76cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a770: 0x80a2000e  lb          $v0, 0xE($a1)
    ctx->pc = 0x63a770u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x63a774: 0x2cc4000a  sltiu       $a0, $a2, 0xA
    ctx->pc = 0x63a774u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x63a778: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A778u;
    {
        const bool branch_taken_0x63a778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A778u;
        // 0x63a77c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a778) {
            ctx->pc = 0x63A758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a758;
        }
    }
    ctx->pc = 0x63A780u;
    // 0x63a780: 0x3e00008  jr          $ra
    ctx->pc = 0x63A780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A788u;
}
