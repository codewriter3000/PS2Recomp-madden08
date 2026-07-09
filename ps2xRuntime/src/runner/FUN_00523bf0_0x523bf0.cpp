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

// Function: FUN_00523bf0
// Address: 0x523bf0 - 0x523c18
void FUN_00523bf0_0x523bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00523bf0_0x523bf0");
#endif

    switch (ctx->pc) {
        case 0x523c04u: goto label_523c04;
        default: break;
    }

    ctx->pc = 0x523bf0u;

    // 0x523bf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x523bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x523bf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x523bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x523bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523bfc: 0xc1490b2  jal         func_5242C8
    ctx->pc = 0x523BFCu;
    SET_GPR_U32(ctx, 31, 0x523C04u);
    ctx->pc = 0x523C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523BFCu;
    // 0x523c00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5242C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C8u, 0x523BFCu, 0x523C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523C04u;
label_523c04:
    // 0x523c04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x523c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523c0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x523c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523c10: 0x3e00008  jr          $ra
    ctx->pc = 0x523C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523C10u;
        // 0x523c14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523C18u;
}
