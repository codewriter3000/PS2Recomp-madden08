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

// Function: FUN_007678d0
// Address: 0x7678d0 - 0x76790c
void FUN_007678d0_0x7678d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007678d0_0x7678d0");
#endif

    switch (ctx->pc) {
        case 0x767900u: goto label_767900;
        default: break;
    }

    ctx->pc = 0x7678d0u;

    // 0x7678d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7678d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7678d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7678d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7678d8: 0x24842d8c  addiu       $a0, $a0, 0x2D8C
    ctx->pc = 0x7678d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11660));
    // 0x7678dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7678dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7678e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7678e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7678e4: 0x24a52d90  addiu       $a1, $a1, 0x2D90
    ctx->pc = 0x7678e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11664));
    // 0x7678e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7678e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7678ec: 0x24c62d94  addiu       $a2, $a2, 0x2D94
    ctx->pc = 0x7678ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11668));
    // 0x7678f0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7678f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7678f4: 0x24e72d98  addiu       $a3, $a3, 0x2D98
    ctx->pc = 0x7678f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11672));
    // 0x7678f8: 0xc1f0064  jal         func_7C0190
    ctx->pc = 0x7678F8u;
    SET_GPR_U32(ctx, 31, 0x767900u);
    ctx->pc = 0x7C0190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0190u, 0x7678F8u, 0x767900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767900u;
label_767900:
    // 0x767900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767904: 0x3e00008  jr          $ra
    ctx->pc = 0x767904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767904u;
        // 0x767908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76790Cu;
}
