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

// Function: FUN_00749318
// Address: 0x749318 - 0x749338
void FUN_00749318_0x749318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749318_0x749318");
#endif

    switch (ctx->pc) {
        case 0x74932cu: goto label_74932c;
        default: break;
    }

    ctx->pc = 0x749318u;

    // 0x749318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74931c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74931cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749324: 0xc1d24a0  jal         func_749280
    ctx->pc = 0x749324u;
    SET_GPR_U32(ctx, 31, 0x74932Cu);
    ctx->pc = 0x749328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749324u;
    // 0x749328: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749280u, 0x749324u, 0x74932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74932Cu;
label_74932c:
    // 0x74932c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74932cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749330: 0x3e00008  jr          $ra
    ctx->pc = 0x749330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749330u;
        // 0x749334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749338u;
}
