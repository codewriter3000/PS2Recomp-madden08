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

// Function: sub_001ED620
// Address: 0x1ed620 - 0x1ed698
void sub_001ED620_0x1ed620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED620_0x1ed620");
#endif

    switch (ctx->pc) {
        case 0x1ed640u: goto label_1ed640;
        case 0x1ed650u: goto label_1ed650;
        case 0x1ed658u: goto label_1ed658;
        case 0x1ed664u: goto label_1ed664;
        default: break;
    }

    ctx->pc = 0x1ed620u;

    // 0x1ed620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ed620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ed624: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ed624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ed628: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ed628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ed62c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ed62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed630: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1ed630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1ed634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ed634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ed638: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1ED638u;
    SET_GPR_U32(ctx, 31, 0x1ED640u);
    ctx->pc = 0x1ED63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED638u;
    // 0x1ed63c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1ED638u, 0x1ED640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED640u;
label_1ed640:
    // 0x1ed640: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ed640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed644: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1ed644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1ed648: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1ED648u;
    {
        const bool branch_taken_0x1ed648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED648u;
        // 0x1ed64c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed648) {
            ctx->pc = 0x1ED67Cu;
            goto label_1ed67c;
        }
    }
    ctx->pc = 0x1ED650u;
label_1ed650:
    // 0x1ed650: 0xc194700  jal         func_651C00
    ctx->pc = 0x1ED650u;
    SET_GPR_U32(ctx, 31, 0x1ED658u);
    ctx->pc = 0x1ED654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED650u;
    // 0x1ed654: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1ED650u, 0x1ED658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED658u;
label_1ed658:
    // 0x1ed658: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ed658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ed65c: 0xc07b554  jal         func_1ED550
    ctx->pc = 0x1ED65Cu;
    SET_GPR_U32(ctx, 31, 0x1ED664u);
    ctx->pc = 0x1ED660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED65Cu;
    // 0x1ed660: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED550u, 0x1ED65Cu, 0x1ED664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED664u;
label_1ed664:
    // 0x1ed664: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed668: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1ed668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1ed66c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED66Cu;
    {
        const bool branch_taken_0x1ed66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED66Cu;
        // 0x1ed670: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed66c) {
            ctx->pc = 0x1ED67Cu;
            goto label_1ed67c;
        }
    }
    ctx->pc = 0x1ED674u;
    // 0x1ed674: 0x1200fff6  beqz        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1ED674u;
    {
        const bool branch_taken_0x1ed674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed674) {
            ctx->pc = 0x1ED650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ed650;
        }
    }
    ctx->pc = 0x1ED67Cu;
label_1ed67c:
    // 0x1ed67c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ed67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed680: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ed680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed684: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1ed684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ed688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed68c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED68Cu;
        // 0x1ed690: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED694u;
    // 0x1ed694: 0x0  nop
    ctx->pc = 0x1ed694u;
    // NOP
}
