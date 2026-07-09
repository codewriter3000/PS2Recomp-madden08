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

// Function: sub_00596908
// Address: 0x596908 - 0x596950
void sub_00596908_0x596908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596908_0x596908");
#endif

    switch (ctx->pc) {
        case 0x596930u: goto label_596930;
        case 0x596938u: goto label_596938;
        default: break;
    }

    ctx->pc = 0x596908u;

    // 0x596908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x596908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59690c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59690cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x596910: 0x8f909734  lw          $s0, -0x68CC($gp)
    ctx->pc = 0x596910u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940468)));
    // 0x596914: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x596914u;
    {
        const bool branch_taken_0x596914 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x596918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596914u;
        // 0x596918: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596914) {
            ctx->pc = 0x596938u;
            goto label_596938;
        }
    }
    ctx->pc = 0x59691Cu;
    // 0x59691c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x59691cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x596920: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x596920u;
    {
        const bool branch_taken_0x596920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x596920) {
            ctx->pc = 0x596930u;
            goto label_596930;
        }
    }
    ctx->pc = 0x596928u;
    // 0x596928: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x596928u;
    SET_GPR_U32(ctx, 31, 0x596930u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x596928u, 0x596930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596930u;
label_596930:
    // 0x596930: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x596930u;
    SET_GPR_U32(ctx, 31, 0x596938u);
    ctx->pc = 0x596934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596930u;
    // 0x596934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x596930u, 0x596938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596938u;
label_596938:
    // 0x596938: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x596938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59693c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59693cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596940: 0xaf809734  sw          $zero, -0x68CC($gp)
    ctx->pc = 0x596940u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940468), GPR_U32(ctx, 0));
    // 0x596944: 0x3e00008  jr          $ra
    ctx->pc = 0x596944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596944u;
        // 0x596948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59694Cu;
    // 0x59694c: 0x0  nop
    ctx->pc = 0x59694cu;
    // NOP
}
