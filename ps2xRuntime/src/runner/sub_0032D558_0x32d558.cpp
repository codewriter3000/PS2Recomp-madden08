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

// Function: sub_0032D558
// Address: 0x32d558 - 0x32d5b0
void sub_0032D558_0x32d558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D558_0x32d558");
#endif

    switch (ctx->pc) {
        case 0x32d580u: goto label_32d580;
        case 0x32d594u: goto label_32d594;
        default: break;
    }

    ctx->pc = 0x32d558u;

    // 0x32d558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32d558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32d55c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32d55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32d560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32d560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32d564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32d564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d56c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x32d56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32d570: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D570u;
    {
        const bool branch_taken_0x32d570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D570u;
        // 0x32d574: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d570) {
            ctx->pc = 0x32D580u;
            goto label_32d580;
        }
    }
    ctx->pc = 0x32D578u;
    // 0x32d578: 0xc0cb56c  jal         func_32D5B0
    ctx->pc = 0x32D578u;
    SET_GPR_U32(ctx, 31, 0x32D580u);
    ctx->pc = 0x32D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D5B0u, 0x32D578u, 0x32D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D580u;
label_32d580:
    // 0x32d580: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x32d580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x32d584: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32D584u;
    {
        const bool branch_taken_0x32d584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d584) {
            ctx->pc = 0x32D588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D584u;
            // 0x32d588: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D598u;
            goto label_32d598;
        }
    }
    ctx->pc = 0x32D58Cu;
    // 0x32d58c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x32D58Cu;
    SET_GPR_U32(ctx, 31, 0x32D594u);
    ctx->pc = 0x32D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D58Cu;
    // 0x32d590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x32D58Cu, 0x32D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D594u;
label_32d594:
    // 0x32d594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32d594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32d598:
    // 0x32d598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32d598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x32D5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D5A0u;
        // 0x32d5a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D5A8u;
    // 0x32d5a8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x32d5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x32d5ac: 0x0  nop
    ctx->pc = 0x32d5acu;
    // NOP
}
