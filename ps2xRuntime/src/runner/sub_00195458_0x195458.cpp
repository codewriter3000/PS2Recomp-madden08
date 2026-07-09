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

// Function: sub_00195458
// Address: 0x195458 - 0x195488
void sub_00195458_0x195458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195458_0x195458");
#endif

    switch (ctx->pc) {
        case 0x195478u: goto label_195478;
        default: break;
    }

    ctx->pc = 0x195458u;

    // 0x195458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x195458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19545c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x19545cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195460: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x195460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195464: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x195464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x195468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x195468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19546c: 0x244560c0  addiu       $a1, $v0, 0x60C0
    ctx->pc = 0x19546cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24768));
    // 0x195470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195470u;
    SET_GPR_U32(ctx, 31, 0x195478u);
    ctx->pc = 0x195474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195470u;
    // 0x195474: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195470u, 0x195478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195478u;
label_195478:
    // 0x195478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19547c: 0x3e00008  jr          $ra
    ctx->pc = 0x19547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19547Cu;
        // 0x195480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19547Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195484u;
    // 0x195484: 0x0  nop
    ctx->pc = 0x195484u;
    // NOP
}
