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

// Function: sub_004760E8
// Address: 0x4760e8 - 0x476110
void sub_004760E8_0x4760e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004760E8_0x4760e8");
#endif

    switch (ctx->pc) {
        case 0x476100u: goto label_476100;
        default: break;
    }

    ctx->pc = 0x4760e8u;

    // 0x4760e8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4760e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4760ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4760ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4760f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4760f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4760f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4760f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4760f8: 0xc11d766  jal         func_475D98
    ctx->pc = 0x4760F8u;
    SET_GPR_U32(ctx, 31, 0x476100u);
    ctx->pc = 0x4760FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4760F8u;
    // 0x4760fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475D98u, 0x4760F8u, 0x476100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476100u;
label_476100:
    // 0x476100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476104: 0x3e00008  jr          $ra
    ctx->pc = 0x476104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476104u;
        // 0x476108: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47610Cu;
    // 0x47610c: 0x0  nop
    ctx->pc = 0x47610cu;
    // NOP
}
