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

// Function: FUN_00368258
// Address: 0x368258 - 0x3682a8
void FUN_00368258_0x368258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368258_0x368258");
#endif

    switch (ctx->pc) {
        case 0x36826cu: goto label_36826c;
        case 0x36827cu: goto label_36827c;
        case 0x368298u: goto label_368298;
        default: break;
    }

    ctx->pc = 0x368258u;

    // 0x368258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x368258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36825c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x368260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x368264: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x368264u;
    SET_GPR_U32(ctx, 31, 0x36826Cu);
    ctx->pc = 0x368268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368264u;
    // 0x368268: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x368264u, 0x36826Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36826Cu;
label_36826c:
    // 0x36826c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x36826Cu;
    {
        const bool branch_taken_0x36826c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x368270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36826Cu;
        // 0x368270: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36826c) {
            ctx->pc = 0x368298u;
            goto label_368298;
        }
    }
    ctx->pc = 0x368274u;
    // 0x368274: 0xc0fa768  jal         func_3E9DA0
    ctx->pc = 0x368274u;
    SET_GPR_U32(ctx, 31, 0x36827Cu);
    ctx->pc = 0x368278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368274u;
    // 0x368278: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9DA0u, 0x368274u, 0x36827Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36827Cu;
label_36827c:
    // 0x36827c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36827cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x368280: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x368280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368288: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x36828c: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x36828cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x368290: 0xc0d73b0  jal         func_35CEC0
    ctx->pc = 0x368290u;
    SET_GPR_U32(ctx, 31, 0x368298u);
    ctx->pc = 0x368294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368290u;
    // 0x368294: 0x8ce60010  lw          $a2, 0x10($a3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35CEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35CEC0u, 0x368290u, 0x368298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368298u;
label_368298:
    // 0x368298: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x368298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36829c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36829cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3682a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3682A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3682A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3682A0u;
        // 0x3682a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3682A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3682A8u;
}
