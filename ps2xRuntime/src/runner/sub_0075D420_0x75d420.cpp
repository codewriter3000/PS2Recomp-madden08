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

// Function: sub_0075D420
// Address: 0x75d420 - 0x75d468
void sub_0075D420_0x75d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D420_0x75d420");
#endif

    switch (ctx->pc) {
        case 0x75d44cu: goto label_75d44c;
        default: break;
    }

    ctx->pc = 0x75d420u;

    // 0x75d420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x75d420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75d424: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75d424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75d428: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75d428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75d42c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75d42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d434: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75d434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d438: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x75d438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x75d43c: 0x50510005  beql        $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x75D43Cu;
    {
        const bool branch_taken_0x75d43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x75d43c) {
            ctx->pc = 0x75D440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75D43Cu;
            // 0x75d440: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x75D454u;
            goto label_75d454;
        }
    }
    ctx->pc = 0x75D444u;
    // 0x75d444: 0xc1d74d0  jal         func_75D340
    ctx->pc = 0x75D444u;
    SET_GPR_U32(ctx, 31, 0x75D44Cu);
    ctx->pc = 0x75D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D340u, 0x75D444u, 0x75D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D44Cu;
label_75d44c:
    // 0x75d44c: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x75d44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x75d450: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75d450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_75d454:
    // 0x75d454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75d454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75d458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75d45c: 0x3e00008  jr          $ra
    ctx->pc = 0x75D45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D45Cu;
        // 0x75d460: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D464u;
    // 0x75d464: 0x0  nop
    ctx->pc = 0x75d464u;
    // NOP
}
