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

// Function: FUN_002502c8
// Address: 0x2502c8 - 0x2502f8
void FUN_002502c8_0x2502c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002502c8_0x2502c8");
#endif

    switch (ctx->pc) {
        case 0x2502e8u: goto label_2502e8;
        default: break;
    }

    ctx->pc = 0x2502c8u;

    // 0x2502c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2502c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2502cc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2502ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2502d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2502d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2502d4: 0x24a52aa0  addiu       $a1, $a1, 0x2AA0
    ctx->pc = 0x2502d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10912));
    // 0x2502d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2502d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2502dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2502dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2502e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2502E0u;
    SET_GPR_U32(ctx, 31, 0x2502E8u);
    ctx->pc = 0x2502E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2502E0u;
    // 0x2502e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2502E0u, 0x2502E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2502E8u;
label_2502e8:
    // 0x2502e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2502e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2502ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2502ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2502f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2502F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2502F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2502F0u;
        // 0x2502f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2502F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2502F8u;
}
