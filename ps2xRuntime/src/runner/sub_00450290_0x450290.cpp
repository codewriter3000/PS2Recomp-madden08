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

// Function: sub_00450290
// Address: 0x450290 - 0x4502c0
void sub_00450290_0x450290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00450290_0x450290");
#endif

    switch (ctx->pc) {
        case 0x4502b0u: goto label_4502b0;
        default: break;
    }

    ctx->pc = 0x450290u;

    // 0x450290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x450290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x450294: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x450294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x450298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45029c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x45029cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4502a0: 0x244221e0  addiu       $v0, $v0, 0x21E0
    ctx->pc = 0x4502a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8672));
    // 0x4502a4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x4502a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x4502a8: 0xc1d210a  jal         func_748428
    ctx->pc = 0x4502A8u;
    SET_GPR_U32(ctx, 31, 0x4502B0u);
    ctx->pc = 0x4502ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4502A8u;
    // 0x4502ac: 0xaf80146c  sw          $zero, 0x146C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 5228), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748428u, 0x4502A8u, 0x4502B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4502B0u;
label_4502b0:
    // 0x4502b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4502b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4502b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4502B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4502B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4502B4u;
        // 0x4502b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4502B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4502BCu;
    // 0x4502bc: 0x0  nop
    ctx->pc = 0x4502bcu;
    // NOP
}
