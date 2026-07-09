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

// Function: sub_00598818
// Address: 0x598818 - 0x598878
void sub_00598818_0x598818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00598818_0x598818");
#endif

    switch (ctx->pc) {
        case 0x598838u: goto label_598838;
        case 0x59884cu: goto label_59884c;
        default: break;
    }

    ctx->pc = 0x598818u;

    // 0x598818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x598818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59881c: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x59881cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x598820: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x598820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x598824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x598824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x598828: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x598828u;
    {
        const bool branch_taken_0x598828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598828u;
        // 0x59882c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598828) {
            ctx->pc = 0x59885Cu;
            goto label_59885c;
        }
    }
    ctx->pc = 0x598830u;
    // 0x598830: 0x8f839744  lw          $v1, -0x68BC($gp)
    ctx->pc = 0x598830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x598834: 0x0  nop
    ctx->pc = 0x598834u;
    // NOP
label_598838:
    // 0x598838: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x598838u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x59883c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x59883cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x598840: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x598840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x598844: 0xc165fae  jal         func_597EB8
    ctx->pc = 0x598844u;
    SET_GPR_U32(ctx, 31, 0x59884Cu);
    ctx->pc = 0x598848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598844u;
    // 0x598848: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x597EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x597EB8u, 0x598844u, 0x59884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59884Cu;
label_59884c:
    // 0x59884c: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x59884cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x598850: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x598850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x598854: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x598854u;
    {
        const bool branch_taken_0x598854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x598858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598854u;
        // 0x598858: 0x8f839744  lw          $v1, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598854) {
            ctx->pc = 0x598838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_598838;
        }
    }
    ctx->pc = 0x59885Cu;
label_59885c:
    // 0x59885c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59885cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x598860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x598860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x598864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x598864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x598868: 0x3e00008  jr          $ra
    ctx->pc = 0x598868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598868u;
        // 0x59886c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x598868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x598870u;
    // 0x598870: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x598870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x598874: 0x0  nop
    ctx->pc = 0x598874u;
    // NOP
}
