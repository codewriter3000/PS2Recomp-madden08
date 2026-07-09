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

// Function: FUN_0068e3e0
// Address: 0x68e3e0 - 0x68e410
void FUN_0068e3e0_0x68e3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e3e0_0x68e3e0");
#endif

    switch (ctx->pc) {
        case 0x68e400u: goto label_68e400;
        default: break;
    }

    ctx->pc = 0x68e3e0u;

    // 0x68e3e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68e3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68e3e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x68e3e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e3e8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68e3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68e3ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68e3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68e3f0: 0x24a5d180  addiu       $a1, $a1, -0x2E80
    ctx->pc = 0x68e3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955392));
    // 0x68e3f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68e3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e3f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68E3F8u;
    SET_GPR_U32(ctx, 31, 0x68E400u);
    ctx->pc = 0x68E3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E3F8u;
    // 0x68e3fc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68E3F8u, 0x68E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E400u;
label_68e400:
    // 0x68e400: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x68e400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e404: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68e404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e408: 0x3e00008  jr          $ra
    ctx->pc = 0x68E408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E408u;
        // 0x68e40c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E410u;
}
