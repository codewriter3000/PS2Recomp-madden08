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

// Function: FUN_00718bc0
// Address: 0x718bc0 - 0x718bf0
void FUN_00718bc0_0x718bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00718bc0_0x718bc0");
#endif

    switch (ctx->pc) {
        case 0x718bd4u: goto label_718bd4;
        case 0x718bdcu: goto label_718bdc;
        default: break;
    }

    ctx->pc = 0x718bc0u;

    // 0x718bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x718bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x718bc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x718bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x718bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718bcc: 0xc1c61dc  jal         func_718770
    ctx->pc = 0x718BCCu;
    SET_GPR_U32(ctx, 31, 0x718BD4u);
    ctx->pc = 0x718770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718770u, 0x718BCCu, 0x718BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718BD4u;
label_718bd4:
    // 0x718bd4: 0xc1d3310  jal         func_74CC40
    ctx->pc = 0x718BD4u;
    SET_GPR_U32(ctx, 31, 0x718BDCu);
    ctx->pc = 0x718BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718BD4u;
    // 0x718bd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC40u, 0x718BD4u, 0x718BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718BDCu;
label_718bdc:
    // 0x718bdc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x718bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x718be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718be4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x718be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x718be8: 0x3e00008  jr          $ra
    ctx->pc = 0x718BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718BE8u;
        // 0x718bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718BF0u;
}
