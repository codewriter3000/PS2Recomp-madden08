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

// Function: FUN_0063a598
// Address: 0x63a598 - 0x63a690
void FUN_0063a598_0x63a598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a598_0x63a598");
#endif

    switch (ctx->pc) {
        case 0x63a5e0u: goto label_63a5e0;
        case 0x63a620u: goto label_63a620;
        case 0x63a660u: goto label_63a660;
        default: break;
    }

    ctx->pc = 0x63a598u;

    // 0x63a598: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a59c: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x63A59Cu;
    {
        const bool branch_taken_0x63a59c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A59Cu;
        // 0x63a5a0: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a59c) {
            ctx->pc = 0x63A610u;
            goto label_63a610;
        }
    }
    ctx->pc = 0x63A5A4u;
    // 0x63a5a4: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a5a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a5a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A5A8u;
    {
        const bool branch_taken_0x63a5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a5a8) {
            ctx->pc = 0x63A5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A5A8u;
            // 0x63a5ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A5C0u;
            goto label_63a5c0;
        }
    }
    ctx->pc = 0x63A5B0u;
    // 0x63a5b0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A5B0u;
    {
        const bool branch_taken_0x63a5b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A5B0u;
        // 0x63a5b4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a5b0) {
            ctx->pc = 0x63A5D0u;
            goto label_63a5d0;
        }
    }
    ctx->pc = 0x63A5B8u;
    // 0x63a5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x63A5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A5C0u;
label_63a5c0:
    // 0x63a5c0: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x63A5C0u;
    {
        const bool branch_taken_0x63a5c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A5C0u;
        // 0x63a5c4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a5c0) {
            ctx->pc = 0x63A650u;
            goto label_63a650;
        }
    }
    ctx->pc = 0x63A5C8u;
    // 0x63a5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x63A5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A5D0u;
label_63a5d0:
    // 0x63a5d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a5d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a5d4: 0x24499308  addiu       $t1, $v0, -0x6CF8
    ctx->pc = 0x63a5d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
    // 0x63a5d8: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a5d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a5dc: 0x0  nop
    ctx->pc = 0x63a5dcu;
    // NOP
label_63a5e0:
    // 0x63a5e0: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a5e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a5e4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a5e8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a5ec: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a5f0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a5f4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a5f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a5f8: 0x80a2000d  lb          $v0, 0xD($a1)
    ctx->pc = 0x63a5f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x63a5fc: 0x2cc40015  sltiu       $a0, $a2, 0x15
    ctx->pc = 0x63a5fcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x63a600: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A600u;
    {
        const bool branch_taken_0x63a600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A600u;
        // 0x63a604: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a600) {
            ctx->pc = 0x63A5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a5e0;
        }
    }
    ctx->pc = 0x63A608u;
    // 0x63a608: 0x3e00008  jr          $ra
    ctx->pc = 0x63A608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A610u;
label_63a610:
    // 0x63a610: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a614: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a618: 0x24499650  addiu       $t1, $v0, -0x69B0
    ctx->pc = 0x63a618u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
    // 0x63a61c: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a61cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_63a620:
    // 0x63a620: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a624: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a628: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a62c: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a630: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a634: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a634u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a638: 0x80a2000d  lb          $v0, 0xD($a1)
    ctx->pc = 0x63a638u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x63a63c: 0x2cc40011  sltiu       $a0, $a2, 0x11
    ctx->pc = 0x63a63cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x63a640: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A640u;
    {
        const bool branch_taken_0x63a640 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A640u;
        // 0x63a644: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a640) {
            ctx->pc = 0x63A620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a620;
        }
    }
    ctx->pc = 0x63A648u;
    // 0x63a648: 0x3e00008  jr          $ra
    ctx->pc = 0x63A648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A650u;
label_63a650:
    // 0x63a650: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a654: 0x244998f8  addiu       $t1, $v0, -0x6708
    ctx->pc = 0x63a654u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
    // 0x63a658: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a658u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a65c: 0x0  nop
    ctx->pc = 0x63a65cu;
    // NOP
label_63a660:
    // 0x63a660: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a664: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a668: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a66c: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a670: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a674: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a674u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a678: 0x80a2000d  lb          $v0, 0xD($a1)
    ctx->pc = 0x63a678u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x63a67c: 0x2cc4000a  sltiu       $a0, $a2, 0xA
    ctx->pc = 0x63a67cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x63a680: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A680u;
    {
        const bool branch_taken_0x63a680 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A680u;
        // 0x63a684: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a680) {
            ctx->pc = 0x63A660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a660;
        }
    }
    ctx->pc = 0x63A688u;
    // 0x63a688: 0x3e00008  jr          $ra
    ctx->pc = 0x63A688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A690u;
}
