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

// Function: sub_006E3FE8
// Address: 0x6e3fe8 - 0x6e4018
void sub_006E3FE8_0x6e3fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3FE8_0x6e3fe8");
#endif

    switch (ctx->pc) {
        case 0x6e4008u: goto label_6e4008;
        default: break;
    }

    ctx->pc = 0x6e3fe8u;

    // 0x6e3fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e3fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e3fec: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6e3fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3ff0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6e3ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3ff4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e3ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e3ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e3ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e3ffc: 0x2445dd68  addiu       $a1, $v0, -0x2298
    ctx->pc = 0x6e3ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958440));
    // 0x6e4000: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E4000u;
    SET_GPR_U32(ctx, 31, 0x6E4008u);
    ctx->pc = 0x6E4004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E4000u;
    // 0x6e4004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E4000u, 0x6E4008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E4008u;
label_6e4008:
    // 0x6e4008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e4008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e400c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E400Cu;
        // 0x6e4010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E400Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E4014u;
    // 0x6e4014: 0x0  nop
    ctx->pc = 0x6e4014u;
    // NOP
}
