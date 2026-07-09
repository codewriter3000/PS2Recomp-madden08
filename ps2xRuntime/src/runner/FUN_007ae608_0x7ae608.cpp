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

// Function: FUN_007ae608
// Address: 0x7ae608 - 0x7ae678
void FUN_007ae608_0x7ae608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ae608_0x7ae608");
#endif

    switch (ctx->pc) {
        case 0x7ae610u: goto label_7ae610;
        case 0x7ae638u: goto label_7ae638;
        default: break;
    }

    ctx->pc = 0x7ae608u;

    // 0x7ae608: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7AE608u;
    {
        const bool branch_taken_0x7ae608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE608u;
        // 0x7ae60c: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae608) {
            ctx->pc = 0x7AE668u;
            goto label_7ae668;
        }
    }
    ctx->pc = 0x7AE610u;
label_7ae610:
    // 0x7ae610: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7ae610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ae614: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x7ae614u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7ae618: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7AE618u;
    {
        const bool branch_taken_0x7ae618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE618u;
        // 0x7ae61c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae618) {
            ctx->pc = 0x7AE660u;
            goto label_7ae660;
        }
    }
    ctx->pc = 0x7AE620u;
    // 0x7ae620: 0x81600  sll         $v0, $t0, 24
    ctx->pc = 0x7ae620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x7ae624: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7ae624u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ae628: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7AE628u;
    {
        const bool branch_taken_0x7ae628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7ae628) {
            ctx->pc = 0x7AE62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE628u;
            // 0x7ae62c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE664u;
            goto label_7ae664;
        }
    }
    ctx->pc = 0x7AE630u;
    // 0x7ae630: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x7ae630u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x7ae634: 0x0  nop
    ctx->pc = 0x7ae634u;
    // NOP
label_7ae638:
    // 0x7ae638: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE638u;
    {
        const bool branch_taken_0x7ae638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE638u;
        // 0x7ae63c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae638) {
            ctx->pc = 0x7AE648u;
            goto label_7ae648;
        }
    }
    ctx->pc = 0x7AE640u;
    // 0x7ae640: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE640u;
        // 0x7ae644: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE648u;
label_7ae648:
    // 0x7ae648: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x7ae648u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7ae64c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE64Cu;
    {
        const bool branch_taken_0x7ae64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE64Cu;
        // 0x7ae650: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae64c) {
            ctx->pc = 0x7AE660u;
            goto label_7ae660;
        }
    }
    ctx->pc = 0x7AE654u;
    // 0x7ae654: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x7ae654u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ae658: 0x5043fff7  beql        $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AE658u;
    {
        const bool branch_taken_0x7ae658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ae658) {
            ctx->pc = 0x7AE65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE658u;
            // 0x7ae65c: 0x80c20001  lb          $v0, 0x1($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae638;
        }
    }
    ctx->pc = 0x7AE660u;
label_7ae660:
    // 0x7ae660: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7ae660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7ae664:
    // 0x7ae664: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae664u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7ae668:
    // 0x7ae668: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7AE668u;
    {
        const bool branch_taken_0x7ae668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE668u;
        // 0x7ae66c: 0x90880000  lbu         $t0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae668) {
            ctx->pc = 0x7AE610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae610;
        }
    }
    ctx->pc = 0x7AE670u;
    // 0x7ae670: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE670u;
        // 0x7ae674: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE678u;
}
