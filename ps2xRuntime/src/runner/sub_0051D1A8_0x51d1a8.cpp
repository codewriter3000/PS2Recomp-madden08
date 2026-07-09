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

// Function: sub_0051D1A8
// Address: 0x51d1a8 - 0x51d1d0
void sub_0051D1A8_0x51d1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D1A8_0x51d1a8");
#endif

    switch (ctx->pc) {
        case 0x51d1c0u: goto label_51d1c0;
        default: break;
    }

    ctx->pc = 0x51d1a8u;

    // 0x51d1a8: 0x248200b4  addiu       $v0, $a0, 0xB4
    ctx->pc = 0x51d1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 180));
    // 0x51d1ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x51d1acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51d1b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x51d1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d1b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51d1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51d1b8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51D1B8u;
    SET_GPR_U32(ctx, 31, 0x51D1C0u);
    ctx->pc = 0x51D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D1B8u;
    // 0x51d1bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51D1B8u, 0x51D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D1C0u;
label_51d1c0:
    // 0x51d1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x51D1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D1C4u;
        // 0x51d1c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D1CCu;
    // 0x51d1cc: 0x0  nop
    ctx->pc = 0x51d1ccu;
    // NOP
}
