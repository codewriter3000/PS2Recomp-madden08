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

// Function: sub_001C13D0
// Address: 0x1c13d0 - 0x1c1400
void sub_001C13D0_0x1c13d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C13D0_0x1c13d0");
#endif

    switch (ctx->pc) {
        case 0x1c13f0u: goto label_1c13f0;
        default: break;
    }

    ctx->pc = 0x1c13d0u;

    // 0x1c13d0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1c13d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c13d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c13d8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1c13d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13dc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c13dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c13e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c13e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c13e4: 0x24a50578  addiu       $a1, $a1, 0x578
    ctx->pc = 0x1c13e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1400));
    // 0x1c13e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C13E8u;
    SET_GPR_U32(ctx, 31, 0x1C13F0u);
    ctx->pc = 0x1C13ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13E8u;
    // 0x1c13ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C13E8u, 0x1C13F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13F0u;
label_1c13f0:
    // 0x1c13f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c13f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c13f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C13F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C13F4u;
        // 0x1c13f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C13F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C13FCu;
    // 0x1c13fc: 0x0  nop
    ctx->pc = 0x1c13fcu;
    // NOP
}
