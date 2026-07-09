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

// Function: sub_0076FFE8
// Address: 0x76ffe8 - 0x770010
void sub_0076FFE8_0x76ffe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076FFE8_0x76ffe8");
#endif

    switch (ctx->pc) {
        case 0x770000u: goto label_770000;
        default: break;
    }

    ctx->pc = 0x76ffe8u;

    // 0x76ffe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x76ffe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x76ffec: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x76ffecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x76fff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76fff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76fff4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76fff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fff8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x76FFF8u;
    SET_GPR_U32(ctx, 31, 0x770000u);
    ctx->pc = 0x76FFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FFF8u;
    // 0x76fffc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x76FFF8u, 0x770000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770000u;
label_770000:
    // 0x770000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770004: 0x3e00008  jr          $ra
    ctx->pc = 0x770004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x770008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770004u;
        // 0x770008: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77000Cu;
    // 0x77000c: 0x0  nop
    ctx->pc = 0x77000cu;
    // NOP
}
